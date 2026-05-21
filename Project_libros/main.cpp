#include<iostream>
#include "Usuario.h"
#include "Libro.h"

using namespace std;

int main() {

	int id;
	string nombre;

	string titulo;
	string autor;
	string isbn;

	cout << "=== REGISTRAR USUARIO ===" << endl;

	cout << "Ingrese ID: ";
	cin >> id;

	cin.ignore();

	cout << "Ingrese nombre: ";
	getline(cin, nombre);

	Usuario u1(id, nombre);

	cout << endl;

	cout << "=== REGISTRAR LIBRO ===" << endl;

	cout << "Ingrese titulo: ";
	getline(cin, titulo);

	cout << "Ingrese autor: ";
	getline(cin, autor);

	cout << "Ingrese ISBN: ";
	getline(cin, isbn);

	Libro l1(titulo, autor, isbn);

	cout << endl;

	cout << "=== INFORMACION DEL USUARIO ===" << endl;

	u1.mostrarInfo();

	cout << endl;

	cout << "=== INFORMACION DEL LIBRO ===" << endl;

	l1.mostrarLibro();

	cout << endl;

	cout << "=== PRESTAR LIBRO ===" << endl;

	l1.prestar(u1.getNombre());

	cout << endl;

	l1.mostrarLibro();

	cout << endl;

	cout << "=== DEVOLVER LIBRO ===" << endl;

	l1.devolver();

	cout << endl;

	l1.mostrarLibro();

	return 0;
}