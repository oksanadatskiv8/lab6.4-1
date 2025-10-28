#include "pch.h"
#include "CppUnitTest.h"
#include <vector>
#include <limits>
#include <iostream>
#include "../lab6.4/lab6.4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;


namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestFindMin)
        {
            vector<double> arr = { -3, 2, 5, 0, 4 };
            int minElem = findMin(arr);
            Assert::AreEqual(minElem, -3, L"Мінімальний елемент повинен бути -3");
        }

        TEST_METHOD(TestSumBetweenPositive)
        {
            vector<double> arr = { -3, 2, 5, 0, 4 };
            int sum = sumBetweenPositive(arr);
            Assert::AreEqual(sum, 5, L"Сума між першим і останнім додатнім елементом повинна бути 5");
        }

        TEST_METHOD(TestRearrangeArray)
        {
            vector<double> arr = { -3, 2, 5, 0, 4 };
            rearrangeArray(arr);
            vector<double> expected = { 0, -3, 2, 5, 4 };
            for (size_t i = 0; i < arr.size(); i++) {
                Assert::AreEqual(arr[i], expected[i], L"Масив не був змінений правильно");
            }
        }

        TEST_METHOD(TestEmptyArray)
        {
            vector<double> arr = {};
            double minElem = findMin(arr);
            Assert::AreEqual(minElem, numeric_limits<double>::infinity(), L"Мінімальний елемент порожнього масиву має бути нескінченністю");
        }
    };
}