#pragma once
#include <iostream>
using namespace std;

template <class T>
class clsDynamicArray
{
	int _Size = 0;
	T* _TempArray = NULL;

public:

	T* OriginalArray = NULL;

	clsDynamicArray(int NumberOfElements = 0)
	{
		if (NumberOfElements < 0)
			NumberOfElements = 0;

		_Size = NumberOfElements;

		OriginalArray = new T[_Size];
	}

	bool IsEmpty()
	{
		return (_Size == 0) ? true : false;
	}

	bool SetItem(short Index, T Value)
	{
		if (Index < 0 || Index >= _Size)
			return false;

		OriginalArray[Index] = Value;
		return true;
	}

	T GetItem(short Item)
	{
		if (Item < 0 || Item >= _Size)
			return T();

		return OriginalArray[Item];
	}

	short Find(T Value)
	{
		for (short i = 0; i < _Size; i++)
		{
			if (OriginalArray[i] == Value)
				return i;
		}

		return -1;
	}

	bool DeleteItemByValue(T Value)
	{
		short Item = Find(Value);

		if (Item == -1)
			return false;

		DeleteItem(Item);
		return true;
	}

	bool InsertAt(short Item, T Value)
	{
		if (Item < 0 || Item > _Size)
			return false;

		_Size++;
		_TempArray = new T[_Size];

		for (short i = 0; i < Item; i++)
		{
			_TempArray[i] = OriginalArray[i];
		}

		_TempArray[Item] = Value;

		for (short i = Item; i < _Size - 1; i++)
		{
			_TempArray[i + 1] = OriginalArray[i];
		}

		delete[] OriginalArray;
		OriginalArray = _TempArray;
		return true;
	}

	void InsertAtFirst(T Value)
	{
		InsertAt(0, Value);

		/*_Size++;

		_TempArray = new T[_Size];

		_TempArray[0] = Value;

		for (short i = 1; i < _Size; i++)
		{
			_TempArray[i] = OriginalArray[i - 1];
		}

		delete[] OriginalArray;
		OriginalArray = _TempArray;*/
	}

	bool InsertBefore(short Item, T Value)
	{
		if (Item < 0 || Item >= _Size)
			return false;

		if (Item == 0)
		{
			InsertAtFirst(Value);
			return true;
		}

		return InsertAt(Item - 1, Value);

		/*if (Item < 0 || Item >= _Size)
			return false;

		if (Item == 0)
		{
			InsertAtFirst(Value);
			return true;
		}

		_Size++;
		_TempArray = new T[_Size];

		for (short i = 0; i < Item - 1; i++)
		{
			_TempArray[i] = OriginalArray[i];
		}

		_TempArray[Item - 1] = Value;

		for (short i = Item - 1; i < _Size; i++)
		{
			_TempArray[i + 1] = OriginalArray[i];
		}

		delete[] OriginalArray;
		OriginalArray = _TempArray;
		return true;*/
	}

	bool InsertAfter(short Item, T Value)
	{
		if (Item < 0 || Item >= _Size)
			return false;

		return InsertAt(Item + 1, Value);

		/*if (Item < 0 || Item >= _Size)
			return false;

		_Size++;
		_TempArray = new T[_Size];

		for (short i = 0; i <= Item; i++)
		{
			_TempArray[i] = OriginalArray[i];
		}

		_TempArray[Item + 1] = Value;

		for (short i = Item + 1; i < _Size; i++)
		{
			_TempArray[i + 1] = OriginalArray[i];
		}

		delete[] OriginalArray;
		OriginalArray = _TempArray;
		return true;*/
	}

	void InsertLast(T Value)
	{
		InsertAt(_Size, Value);
	}

	void DeleteItem(short Item)
	{
		if (Item < 0 || Item >= _Size)
			return;

		_Size--;

		_TempArray = new T[_Size];

		for (short i = 0; i < Item; i++)
		{
			_TempArray[i] = OriginalArray[i];
		}

		for (short i = Item + 1; i < _Size + 1; i++)
		{
			_TempArray[i - 1] = OriginalArray[i];
		}

		delete[] OriginalArray;
		OriginalArray = _TempArray;
	}

	void DeleteFirstItem()
	{
		DeleteItem(0);
	}

	void DeleteLastItem()
	{
		DeleteItem(_Size - 1);
	}

	void Reverse()
	{
		short Counter = _Size - 1;

		_TempArray = new T[_Size];

		for (short i = 0; i < _Size; i++)
		{
			_TempArray[i] = OriginalArray[Counter];
			Counter--;
		}

		delete[] OriginalArray;
		OriginalArray = _TempArray;
	}

	void Clear()
	{
		delete[] OriginalArray;
		OriginalArray = NULL;
		_Size = 0;
	}

	void Resize(int NewSize)
	{
		if (NewSize < 0)
			NewSize = 0;

		int OldSize = _Size;

		_TempArray = new T[NewSize];

		for (int i = 0; i < OldSize && i < NewSize; i++)
		{
			_TempArray[i] = OriginalArray[i];
		}

		delete[] OriginalArray;
		OriginalArray = _TempArray;
		_Size = NewSize;
	}

	bool PrintList()
	{
		if (_Size == 0)
			return false;

		for (short i = 0; i < _Size; i++)
			cout << OriginalArray[i] << " ";

		return true;
	}

	int Size()
	{
		return _Size;
	}

	~clsDynamicArray()
	{
		delete[] OriginalArray;
	}
};