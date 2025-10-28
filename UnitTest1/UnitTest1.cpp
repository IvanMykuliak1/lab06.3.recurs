#include "pch.h"
#include "CppUnitTest.h"
#include "../PR06.3.recurs/PR06.3.recurs.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int array[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
			int expected[10] = { 2, 1, 4, 3, 6, 5, 8, 7, 10, 9 };

			swapAdjacentElements(0, array, 10);

			for (int i = 0; i < 10; ++i)
			{
				Assert::AreEqual(expected[i], array[i]);
			}
		}
	};
}
