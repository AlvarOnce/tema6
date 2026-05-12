#include <iostream>

class Gerrero {
public:
	void pelea() const {
		std::cout << "peleo como un guerrero" << std::endl;
	}
};

class Mago : private Gerrero {
public:
	void peleaMagoGuerrero() const {
		pelea(); // peleo como un guerrero, gracias a la herencia privada
	}
};

void main() {
	Mago miMago;
	miMago.peleaMagoGuerrero(); // peleo como un guerrero
	// miMago.pelea(); // ¡ERROR! no se puede acceder a pelea() desde fuera de la clase Mago debido a la herencia privada
}