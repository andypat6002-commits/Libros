#pragma once
#include<iostream>
#include<string>

using namespace std;

class Usuario {
private:
	int id;
	string nombre;

public:
	Usuario();
	Usuario(int nid, string nnombre);
	~Usuario();

	void setId(int nid);
	int getId();

	void setNombre(string nnombre);
	string getNombre();

	void mostrarInfo();
};