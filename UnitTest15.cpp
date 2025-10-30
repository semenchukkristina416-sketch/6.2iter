#include "pch.h"
#include "CppUnitTest.h"
#include "../6.2iter/6.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest14
{
	TEST_CLASS(UnitTest14)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			int a[] = { 2, 4, 6, 8 };
			int n = 4;
			int result = SumEven(a, n);
			Assert::AreEqual(20, result);
		}
		TEST_METHOD(TestMethod2)
		{
			int a[] = { 1, 2, 3, 4, 5, 6 };
			int n = 6;
			int result = SumEven(a, n);
			Assert::AreEqual(12, result);
		}
	};
}

		
