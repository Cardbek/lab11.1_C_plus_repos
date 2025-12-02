#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>
#include <cstdio>
#include "../lab11.1_C++/functions.h"
#include "../lab11.1_C++/functions.cpp"
#include "../lab11.1_C++/main.cpp"



using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		void CreateTestFile(const char* filename, const char* content)
		{
			ofstream file(filename);
			file << content;
			file.close();
		}

		// Тест 1: Перевірка наявності "SQ"
		TEST_METHOD(TestContainsSQ)
		{
			const char* fname = "test_sq.txt";
			CreateTestFile(fname, "Random text with SQ inside.");

			bool result = FileContainsPairSQorQS(fname);

			Assert::IsTrue(result, L"Має повернути true, бо є 'SQ'");

			remove(fname);
		}

		// Тест 2: Перевірка наявності "QS"
		TEST_METHOD(TestContainsQS)
		{
			const char* fname = "test_qs.txt";
			CreateTestFile(fname, "Another text QS here.");

			bool result = FileContainsPairSQorQS(fname);

			Assert::IsTrue(result, L"Має повернути true, бо є 'QS'");

			remove(fname);
		}

		// Тест 3: Перевірка, коли букв немає поруч (S...Q)
		TEST_METHOD(TestSeparatedChars)
		{
			const char* fname = "test_sep.txt";
			CreateTestFile(fname, "S Q some text Q   S");

			bool result = FileContainsPairSQorQS(fname);

			Assert::IsFalse(result, L"Має повернути false, бо букви розділені пробілами");

			remove(fname);
		}

		// Тест 4: Перевірка "чистого" файлу без цих букв
		TEST_METHOD(TestNoTargetChars)
		{
			const char* fname = "test_clean.txt";
			CreateTestFile(fname, "Just some normal text.");

			bool result = FileContainsPairSQorQS(fname);

			Assert::IsFalse(result, L"Має повернути false, бо 'SQ'/'QS' відсутні");

			remove(fname);
		}

		// Тест 5: Перевірка порожнього файлу
		TEST_METHOD(TestEmptyFile)
		{
			const char* fname = "test_empty.txt";
			CreateTestFile(fname, "");

			bool result = FileContainsPairSQorQS(fname);

			Assert::IsFalse(result, L"Має повернути false для порожнього файлу");

			remove(fname);
		}
	};
}