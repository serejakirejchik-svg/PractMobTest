#include "pch.h"
#include "CppUnitTest.h"
#include "..\PractMobTest\calculation.hpp"
#include <stdexcept>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace PractMobTestTests
{
    TEST_CLASS(CalculationTests)
    {
        TEST_METHOD(Add_NegativeNumbers) {
            Assert::AreEqual(-6.0, ::Add(-2.0, -4.0), 0.001);
        }

        TEST_METHOD(Umn_Zero_Boundary) {
            Assert::AreEqual(0.0, ::Umn(5.0, 0.0), 0.001);
        }
    public:
        TEST_METHOD(Add_Positive) {
            Assert::AreEqual(6.0, ::Add(2.0, 4.0), 0.001);
        }

        TEST_METHOD(Min_Positive) {
            Assert::AreEqual(1.0, ::Min(5.0, 4.0), 0.001);
        }

        TEST_METHOD(Umn_Positive) {
            Assert::AreEqual(12.0, ::Umn(3.0, 4.0), 0.001);
        }

        TEST_METHOD(Del_Positive) {
            Assert::AreEqual(2.5, ::Del(5.0, 2.0), 0.001);
        }

        TEST_METHOD(Del_ByZero_Throws) {
            Assert::ExpectException<std::invalid_argument>([] { ::Del(5.0, 0.0); });
        }
    };
}