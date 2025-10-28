#include "pch.h"
#include "CppUnitTest.h"
#include <cstdlib>  // Для генерації випадкових чисел
#include <ctime>    // Для ініціалізації генератора випадкових чисел
#include "../Lab6.2_it/lab6.2_it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{

    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestSwapMinMax_ArrayWithMultipleElements)
        {
            int arr[] = { 5, 3, 7, 1, 9 };
            const int n = 5;

            const int expectedMinIdx = 3; // значення 1
            const int expectedMaxIdx = 4; // значення 9

            swapMinMax(arr, n);

            // Після обміну: на місці мінімуму має стояти максимум, і навпаки
            Assert::AreEqual(9, arr[expectedMinIdx]); // індекс 3 тепер 9
            Assert::AreEqual(1, arr[expectedMaxIdx]); // індекс 4 тепер 1

            // решта елементів незмінні
            Assert::AreEqual(5, arr[0]);
            Assert::AreEqual(3, arr[1]);
            Assert::AreEqual(7, arr[2]);
        }


        TEST_METHOD(TestSwapMinMax_ArrayWithEqualElements)
        {
            // Тест 2: Масив з однаковими елементами
            int arr2[] = { 3, 3, 3, 3, 3 };
            int n2 = 5;
            swapMinMax(arr2, n2);

            // Перевіряємо, чи змінились елементи (в даному випадку не повинні змінитися)
            Assert::AreEqual(arr2[0], 3);  // Елементи не змінюються
            Assert::AreEqual(arr2[4], 3);  // Елементи не змінюються
        }

        TEST_METHOD(TestSwapMinMax_ArrayWithOneElement)
        {
            // Тест 3: Масив з одним елементом
            int arr3[] = { 10 };
            int n3 = 1;
            swapMinMax(arr3, n3);

            // Перевіряємо, чи нічого не змінилося
            Assert::AreEqual(arr3[0], 10);  // Масив з одним елементом залишається незмінним
        }
    };
}
