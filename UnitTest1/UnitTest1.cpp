#include "pch.h"
#include "CppUnitTest.h"
#include "../lab12_1/lab12_1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestStructureLogic)
		{
			Node* p = new Node;
			p->data = 1;

			p->next1 = new Node;
			p->next1->data = 2;

			p->next2 = new Node;
			p->next2->data = 4;

			p->next1->next2 = new Node;
			p->next1->next2->data = 3;

			p->next1->next1 = p;
			p->next1->next2->next1 = p->next1;

			p->next1->next2->next2 = nullptr;

			p->next2->next1 = p->next1->next2;
			p->next2->next2 = nullptr;

			// перевірки
			Assert::AreEqual(1, p->data);
			Assert::AreEqual(2, p->next1->data);
			Assert::AreEqual(4, p->next2->data);
			Assert::AreEqual(3, p->next1->next2->data);

			Assert::IsTrue(p->next1->next1 == p);
			Assert::IsTrue(p->next1->next2->next1 == p->next1);
			Assert::IsTrue(p->next1->next2->next2 == nullptr);
			Assert::IsTrue(p->next2->next2 == nullptr);

			// очищення пам’яті
			delete p->next1->next2;
			delete p->next2;
			delete p->next1;
			delete p;

			Assert::IsTrue(true); 
		}
	};
}
