#include "CppUnitTest.h"
#include <cmath>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

// Просто оголошення твоєї функції.
// НІЧОГО не підключаємо, pch не треба.
double my_atan(double x, double eps);

namespace UnitTest91
{
    TEST_CLASS(UnitTest91)
    {
    public:

        TEST_METHOD(TestMyAtan)
        {
            double x = 1.0;
            double eps = 1e-6;

            double actual = my_atan(x, eps);
            double expected = atan(x);

            Assert::AreEqual(expected, actual, 1e-6, L"my_atan працює неправильно");
        }
    };
}
