

#include "pch.h"
#define _CRT_SECURE_NO_WARNINGS 
#include "CppUnitTest.h"


#include "../lab8.1.char/lab8.1.char.cpp"	


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			char str[100] = "xnxoy";
			Assert::AreEqual(1, Count(str));
			char* dest = Change(str);
			Assert::IsTrue(strcmp("x**y", str) == 0);
			delete[] dest;
		}

		TEST_METHOD(TestMethod2)
		{
			char str[100] = "nnnooo";
			Assert::AreEqual(2, Count(str));
			char* dest = Change(str);
			Assert::IsTrue(strcmp("n**oo", str) == 0);
			delete[] dest;
		}

		TEST_METHOD(TestMethod3)
		{
			char str[100] = "abc";
			Assert::AreEqual(0, Count(str));
			char* dest = Change(str);
			Assert::IsTrue(strcmp("abc", str) == 0);
			delete[] dest;
		}
	};
}