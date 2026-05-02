
#include "CppUnitTest.h"
#include "../OOP_6.5/Deque.hpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestOOP65
{
	TEST_CLASS(UnitTestOOP65)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			size_t capacity = 3;
			Deque<int> testDeque(capacity);
			int expectedValue = 99;

			
			testDeque.push_back(expectedValue);
			int actualValue = testDeque.pop_back();

			
			Assert::AreEqual(expectedValue, actualValue);
		}
	};
}
