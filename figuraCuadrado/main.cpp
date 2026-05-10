#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Figura {
public: 
	virtual void dibuja() const { cout << "Dibujando una figura" << endl; }
	void centrar() const { dibuja(); }
};

class Cuadrado : public Figura {
public:
	void dibuja() const override { cout << "Dibujando un cuadrado" << endl; }
};

class Triangulo : public Figura {
public:
	void dibuja() const override { cout << "Dibujando un triangulo" << endl; }
};

class Circulo : public Figura {
public:
	void dibuja() const override { cout << "Dibujando un circulo" << endl; }
};

void gestorFiguras(const Figura& f) {
	f.dibuja();
}

// test unitarios

void main() {
	Figura f;
	Cuadrado c;
	Triangulo t;
	gestorFiguras(f); // Dibujando una figura genérica
	gestorFiguras(c); // Dibujando un cuadrado
	gestorFiguras(t); // Dibujando un triangulo

	cout << "\n";

	t.centrar();
}