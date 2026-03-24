#include <iostream>
#include <string>
using namespace std;

struct Node
{
	int value;
	Node* next;			// следующий элемент
};

class Queue
{
public:
	Queue() : front(nullptr), rear(nullptr), count(0) {};
	~Queue()
	{
		cout << endl;
		while (front != nullptr)
		{
			/*Node* temp = front;
			int delete_value = temp->value;
			front = front->next;
			delete temp;*/		// всё 
			//pop();			// это
			clear();			// очищение стэка
		}
		cout << "Отработал деструктор йоу!" << endl;
	};

	bool isEmpty() const
	{
		if (front == nullptr)
			cout << "Стэка нет!" << endl;
		return front == nullptr;
	}
	void push(int newValue)
	{
		Node* newNode = new Node(newValue);
		if (isEmpty())
		{
			front = newNode;
			rear = newNode;
		}
		else
		{
			rear->next = newNode;
			rear = newNode;
		}
		count++;
		cout << "Добавлен элемент: " << newValue << endl;
	}
	void pop()
	{
		if (isEmpty())
		{
			cout << "Нельзя удалить элемент!" << endl;
			return;
		}
		Node* temp = front;
		int delete_value = temp->value;
		front = front->next;
		delete temp;
		if (front == nullptr)
		{
			rear = nullptr;
		}
		count--;
		cout << "Удаление элемента: " << delete_value << endl;
	}
	void print()
	{
		if (isEmpty())
		{
			cout << "Очередь пуста!" << endl;
			return;
		}
		cout << "От начала к концу" << endl;
		Node* temp = front;
		while (temp != nullptr)
		{
			cout << temp->value << endl;
			if (temp->next != nullptr)
				cout << " <- ";

			temp = temp->next;
		}
		cout << "Колличество элементов: " << count << endl;
		cout << "Начало: " << front->value << endl;
		cout << "Конец: " << rear->value << endl;
	}
	void clear()
	{
		if (isEmpty())
		{
			cout << "Нельзя удалить элемент!" << endl;
			return;
		}
		while (!isEmpty())
		{
			pop();
		}
		cout << "Очередь очищена!" << endl;
	}
	bool find(int p_value) const
	{
		Node* current = front;
		int position = 0;
		while (current != nullptr)
		{
			if (current->value == p_value)
			{
				cout << "Элемент: " << p_value << " найден на позиции: " << position << " от вершины." << endl;
				return true;
			}
			current = current->next;
			position++;
		}
		cout << "Элемент: " << p_value << " не найден...сорян))" << endl;
		return false;
	}
	bool peek() const
	{
		if (front == nullptr)
		{
			cout << "Стэка нет!" << endl;
			return -1;
		}
		return front->value;
	}

private:
	Node* front;			// начало стэка, чтоб было понятно
	Node* rear;				// задний узел в стэке
	int count;
};


int main()
{
	setlocale(LC_ALL, "ru");

	Queue test;
	test.isEmpty();
	test.push(1);
	test.push(2);
	test.push(3);
	test.push(4);
	cout << endl;
	test.find(1);
	cout << endl;
	test.clear();
	cout << "Выводим и извлекаем и делаем чё хотим: " << test.peek() << endl;
	cout << endl;
	test.print();
	test.pop();
	test.print();
	cout << endl;
	//test.clear();
	//test.print();

	return 0;
}
