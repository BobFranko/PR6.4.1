#include "pch.h"
#include "CppUnitTest.h"
#include "C:\Students\PR6.4.1\PR6.4.1\PR6.4.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest64
{
    TEST_CLASS(UnitTest64)
    {
    public:
        TEST_METHOD(TestLab64)
        {
            double a[] = { -3.0, 5.0, -1.0, 2.0, -2.0 };
            Assert::AreEqual(3, CountNegative(a, 5));
            Assert::AreEqual(4.0, SumAbsAfterMinAbs(a, 5), 1e-6);
            SquareAndSortNegatives(a, 5);
            Assert::AreEqual(1.0, a[0], 1e-6);
            Assert::AreEqual(5.0, a[1], 1e-6);
            Assert::AreEqual(4.0, a[2], 1e-6);
            Assert::AreEqual(2.0, a[3], 1e-6);
            Assert::AreEqual(9.0, a[4], 1e-6);
        }
    };
}
