#pragma once
#include<iostream>
#include"clsMyQueue.h"

template<class T>
class clsMyStuck : public clsMyQueue<T>
{

public:

	void push(T value)
	{
		clsMyQueue<T>::_MyList.InsertAtBeginning(value);
	}



	T Top()
	{
		return clsMyQueue<T>::Item(0);
	}

	T Bottom()
	{
		return clsMyQueue<T>::back();
	}

};