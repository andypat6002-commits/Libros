#include "Usuario.h"

Usuario::Usuario() {
	id = 0;
	nombre = "";
}

Usuario::Usuario(int nid, string nnombre) {
	id = nid;
	nombre = nnombre;
}

Usuario::~Usuario() {

}

void Usuario::setId(int nid) {
	id = nid;
}

int Usuario::getId() {
	return id;
}

void Usuario::setNombre(string nnombre) {
	nombre = nnombre;
}

string Usuario::getNombre() {
	return nombre;
}

void Usuario::mostrarInfo() {

	cout << "ID: " << id << endl;
	cout << "Nombre: " << nombre << endl;
}