#pragma once
#include<iostream>
using namespace std;


template <class T>
int linearSearhc(int size, T* ar, T val) {



	for (int i = 0; i < size; i++) {
		if (ar[i] == val) {
			return i;
		}
	}
	return -1;;

}

template<class T>
void prntIndex(int idex, T key) {

	if (idex != -1) {

		cout << "The value found at index " << idex << " and the value is " << key << endl;
	}
	else
		cout << "The value " << key << "  not found at any index " << endl;
}

int main() {


	int size = 10;
	int* ar = new int[size];
	for (int i = 0; i < size; i++) {
		ar[i] = i + 1;
	}
	int key;
	cout << "Enter the value to search for: ";
	cin >> key;
	int index = linearSearhc(size, ar, key);
	prntIndex(index, key);

	delete[] ar;

	return 0;

}