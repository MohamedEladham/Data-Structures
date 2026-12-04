#pragma once
#include <iostream>
#include "clsDynamicArray.h"
using namespace std;

template <class T>
class clsMyStackArr
{
	clsDynamicArray<T> _MyList;

public:

	void push(T Value)
	{
		_MyList.InsertAtFirst(Value);
	}

	T front()
	{
		return _MyList.GetItem(0);
	}

	T back()
	{
		return _MyList.GetItem(Size() - 1);
	}

	void pop()
	{
		_MyList.DeleteFirstItem();
	}

	int Size()
	{
		return _MyList.Size();
	}

	T GetItem(short Item)
	{
		return _MyList.GetItem(Item);
	}

	void Reverse()
	{
		_MyList.Reverse();
	}

	void InsertAfter(short Item, T Value)
	{
		_MyList.InsertAfter(Item, Value);
	}

	void InsertAtFront(T Value)
	{
		_MyList.InsertAtFirst(Value);
	}

	void InsertAtBack(T Value)
	{
		_MyList.InsertLast(Value);
	}

	bool UpdateItem(short Item, T Value)
	{
		return _MyList.SetItem(Item, Value);
	}

	void Print()
	{
		_MyList.PrintList();
	}

	void Clear()
	{
		_MyList.Clear();
	}
};