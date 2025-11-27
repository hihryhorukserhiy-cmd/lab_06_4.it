#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_06.4.it/lab_06.4.it.cpp"	

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:

		
		TEST_METHOD(TestCountRange)
		{
			const int n = 5;
			
			double arr[n] = { 1.5, 5.0, 10.0, -3.0, 4.0 };


			int result = count_range(arr, n, 0.0, 6.0);

			Assert::AreEqual(3, result);
		}

	
	};
}