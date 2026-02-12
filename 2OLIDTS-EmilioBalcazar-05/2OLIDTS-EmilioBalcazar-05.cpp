#include<iostream>
#include <vector>
using namespace std;
void pop_arreglo_aves(vector<string> aves) {
	aves.pop_back();
	cout << "Los vectores del vector despues del pop:\n";
	for (int i = 0; i < aves.size(); i++)
	{
		cout << aves[i] << " ";
	}
	cout << "\n";


	/*
	vector <string> aves = {"Loro gris", "Paloma diamante", "Coctel"};
	cout << "Los valores del vector antes de insertar:\n";
	cout << "\n";
	
	aves.push_back("Guacamayo");
	aves.push_back("Periquitos");
	aves.push_back("Cacatua");

	aves.push_back("Canario");
	aves.push_back("Periquito");
	aves.push_back("Cacatua");
	for (int = 0; i < aves.size(); i++) {
		cout << aves[i] << " ";
	}
}	*/	
}