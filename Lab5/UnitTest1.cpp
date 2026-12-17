#include "pch.h"
#include "CppUnitTest.h"
#include "../HomeTask1/HomeTask1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		// --- Тесты  ---
		TEST_METHOD(Test_R_Positive)      
		{
			Assert::AreEqual(4.0f, CalculateR(2.0f, 100.0f), 0.0001f);
		}

		TEST_METHOD(Test_R_NegativeX)     // отрицательный x
		{
			Assert::AreEqual(-3.0f, CalculateR(-3.0f, 10.0f), 0.0001f);
		}

		TEST_METHOD(Test_R_ZeroX)         // граница x = 0
		{
			Assert::AreEqual(0.0f, CalculateR(0.0f, 5.0f), 0.0001f);
		}

		TEST_METHOD(Test_R_YEqualsOne)    // граница y = 1, lg(1) = 0
		{
			Assert::AreEqual(0.0f, CalculateR(7.0f, 1.0f), 0.0001f);
		}

		TEST_METHOD(Test_R_YLessThanOne)  // 0 < y < 1, логарифм отрицательный
		{
			Assert::AreEqual(-2.0f, CalculateR(2.0f, 0.1f), 0.0001f);
		}

		TEST_METHOD(Test_R_ZeroY)         // некорректно: y = 0
		{
			Assert::ExpectException<std::invalid_argument>([] {
				CalculateR(1.0f, 0.0f);
				});
		}

		TEST_METHOD(Test_R_NegativeY)     // некорректно: y < 0
		{
			Assert::ExpectException<std::invalid_argument>([] {
				CalculateR(1.0f, -5.0f);
				});
		}

		// --- Тесты S = sec(x) * cbrt(y) ---
		TEST_METHOD(Test_S_ZeroX)         // sec(0) = 1
		{
			Assert::AreEqual(2.0f, CalculateS(0.0f, 8.0f), 0.0001f);
		}

		TEST_METHOD(Test_S_NegativeCos)   // cos(x) < 0
		{
			Assert::AreEqual(-2.0f, CalculateS(3.14159265f, 8.0f), 0.0001f);
		}

		TEST_METHOD(Test_S_NearPiHalf)    // рядом с границей, но ещё можно считать
		{
			Assert::AreEqual(28.2737f, CalculateS(1.5f, 8.0f), 0.001f);
		}

		TEST_METHOD(Test_S_ZeroY)         // корень из нуля
		{
			Assert::AreEqual(0.0f, CalculateS(1.0f, 0.0f), 0.0001f);
		}

		TEST_METHOD(Test_S_NegativeY)     // кубический корень из отрицательного
		{
			Assert::AreEqual(-2.0f, CalculateS(0.0f, -8.0f), 0.0001f);
		}

		TEST_METHOD(Test_S_PiHalf)        // некорректно: x = pi/2
		{
			Assert::ExpectException<std::invalid_argument>([] {
				CalculateS(1.57079633f, 8.0f);
				});
		}

		TEST_METHOD(Test_S_MinusPiHalf)   // некорректно: x = -pi/2
		{
			Assert::ExpectException<std::invalid_argument>([] {
				CalculateS(-1.57079633f, 8.0f);
				});
		}

		// --- Тесты C = max(R, S) ---
		TEST_METHOD(Test_C_RGreater)
		{
			float R = CalculateR(2.0f, 1000.0f);   
			float S = CalculateS(2.0f, 1000.0f);   
			Assert::AreEqual(R, CalculateC(R, S));
		}

		TEST_METHOD(Test_C_SGreater)
		{
			float R = CalculateR(0.0f, 8.0f);      
			float S = CalculateS(0.0f, 8.0f);      
			Assert::AreEqual(S, CalculateC(R, S));
		}

		TEST_METHOD(Test_C_Equal)
		{
			Assert::AreEqual(2.5f, CalculateC(2.5f, 2.5f));
		}
	};
}
