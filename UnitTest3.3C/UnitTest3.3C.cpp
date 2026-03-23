#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_3.3C/Money.h"
#include "../Lab_3.3C/Money.cpp"
#include "../Lab_3.3C/Object.h"
#include "../Lab_3.3C/Object.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest33С
{
	TEST_CLASS(UnitTest33С)
	{
	public:

		TEST_METHOD(TestAddition)
		{
			Money m1(10, 50);
			Money m2(5, 70);
			Money res = m1 + m2;

			Assert::AreEqual((long)16, res.GetHryv());
			Assert::AreEqual((int)20, (int)res.GetKop());
		}

		TEST_METHOD(TestObjectCounter)
		{
			int initialCount = Object::getCount();

			{
				Money testObj;
				Assert::AreEqual(initialCount + 1, Object::getCount());
			}

			Assert::AreEqual(initialCount, Object::getCount());
		}

		TEST_METHOD(TestIncrement)
		{
			Money m(1, 99);
			++m;

			Assert::AreEqual((long)2, m.GetHryv());
			Assert::AreEqual((int)0, (int)m.GetKop());
		}

		TEST_METHOD(TestValidation)
		{
			Money m;
			bool result = m.Init(5, 150);

			Assert::IsFalse(result);
		}
	};
}
