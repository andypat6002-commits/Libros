#include "Libro.h"

Libro::Libro() {
	titulo = "";
	autor = "";
	isbn = "";
	disponible = true;
	usuarioPrestamo = "";
}

Libro::Libro(string ntitulo, string nautor, string nisbn) {
	titulo = ntitulo;
	autor = nautor;
	isbn = nisbn;
	disponible = true;
	usuarioPrestamo = "";
}

Libro::~Libro() {

}

void Libro::setTitulo(string ntitulo) {
	titulo = ntitulo;
}

string Libro::getTitulo() {
	return titulo;
}

void Libro::setAutor(string nautor) {
	autor = nautor;
}

string Libro::getAutor() {
	return autor;
}

void Libro::setIsbn(string nisbn) {
	isbn = nisbn;
}

string Libro::getIsbn() {
	return isbn;
}

void Libro::setDisponible(bool ndisponible) {
	disponible = ndisponible;
}

bool Libro::getDisponible() {
	return disponible;
}

void Libro::prestar(string usuario) {

	if (disponible == true) {

		disponible = false;
		usuarioPrestamo = usuario;

		cout << "Libro prestado correctamente" << endl;
	}
	else {
		cout << "Libro no disponible" << endl;
	}
}

void Libro::devolver() {

	disponible = true;
	usuarioPrestamo = "";

	cout << "Libro devuelto correctamente" << endl;
}

void Libro::mostrarLibro() {

	cout << "Titulo: " << titulo << endl;
	cout << "Autor: " << autor << endl;
	cout << "ISBN: " << isbn << endl;

	if (disponible == true) {
		cout << "Disponible" << endl;
	}
	else {
		cout << "Prestado a: " << usuarioPrestamo << endl;
	}
}