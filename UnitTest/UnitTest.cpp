#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>
#include <string>
#include <cstdio>
#include "../lab11_1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest
{
	TEST_CLASS(UnitTest11_1)
	{
	public:

		TEST_METHOD(TestCountCommaDash_FoundOccurrences)
		{
			string filename = "test_lab11_1.txt";

			ofstream fout(filename);
			if (!fout) Assert::Fail(L"Could not create test file");

			fout << "Case one,- match." << endl;
			fout << "Case two: comma, space - dash." << endl;
			fout << "Case three,- match again." << endl;
			fout << "Reverse case: -," << endl;
			fout << "End,-" << endl;

			fout.close();

			int expectedCount = 3;

			int actualCount = CountCommaDash(filename);

			Assert::AreEqual(expectedCount, actualCount, L"Wrong number of comma-dash pairs found.");

			remove(filename.c_str());
		}
	};
}