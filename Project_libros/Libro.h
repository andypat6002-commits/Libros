#pragma once
#include<iostream>
#include<string>

using namespace std;

class Libro {
private:
	string titulo;
	string autor;
	string isbn;
	bool disponible;
	string usuarioPrestamo;

public:
	Libro();
	Libro(string ntitulo, string nautor, string nisbn);
	~Libro();

	void setTitulo(string ntitulo);
	string getTitulo();

	void setAutor(string nautor);
	string getAutor();

	void setIsbn(string nisbn);
	string getIsbn();

	void setDisponible(bool ndisponible);
	bool getDisponible();

	void prestar(string usuario);
	void devolver();

	void mostrarLibro();
};