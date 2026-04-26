#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_13_2_2/macros_13_2_2.h"
#include "../Lab_13_2_2/Lab_13_2_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab1322
{
	TEST_CLASS(UnitTestLab1322)
	{
	public:
		
		TEST_METHOD(TestCheckTriangle_ValidData)
		{
			// Перевірка правильного трикутника
			bool isValid = CHECK_TRIANGLE(90, 45, 45);
			Assert::IsTrue(isValid);
		}

		TEST_METHOD(TestCheckTriangle_InvalidSum)
		{
			// Сума кутів більше 180
			bool isValid = CHECK_TRIANGLE(100, 50, 50);
			Assert::IsFalse(isValid);
		}

		TEST_METHOD(TestCheckTriangle_ZeroAngle)
		{
			// Трикутник не може мати нульовий кут
			bool isValid = CHECK_TRIANGLE(180, 0, 0);
			Assert::IsFalse(isValid);
		}

		TEST_METHOD(TestSumCos_MaxLimit)
		{
			// Перевірка суми косинусів для рівностороннього трикутника
			double expected = 1.5;
			double actual = SUM_COS(60, 60, 60);

			Assert::AreEqual(expected, actual, 0.00001);
		}
	};
}