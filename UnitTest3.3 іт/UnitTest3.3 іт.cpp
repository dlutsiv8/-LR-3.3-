#include "pch.h"
#include "CppUnitTest.h"
#include "../ПКР LR-3.3/ПКР LR-3.3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLinkedList
{
    TEST_CLASS(UnitTestLinkedList)
    {
    public:

        TEST_METHOD(TestSwapPairs)
        {
            // Створюємо порожній список
            Node* head = nullptr;

            // Додаємо елементи: 1, 2, 3, 4
            appendNode(head, 1);
            appendNode(head, 2);
            appendNode(head, 3);
            appendNode(head, 4);

            // Виконуємо попарний обмін
            swapPairs(head);

            // Перевіряємо результат: має бути 2 1 4 3
            Assert::AreEqual(2, head->data);
            Assert::AreEqual(1, head->next->data);
            Assert::AreEqual(4, head->next->next->data);
            Assert::AreEqual(3, head->next->next->next->data);
        }
    };
}