#include <iostream>

class Perro { // clase abstracta
public:
	virtual void muerde() const = 0; // metodo virtual puro
	virtual ~Perro() {}
};

class Boxer : public Perro { // clase no abstracta
public:
	void muerde() const override { 
		std::cout << "muerdo como un boxer" << std::endl;
	}
};

int main() {
	//Perro p; // ¡INCORRECTO! 
	Perro* ptr = new Boxer;
	ptr-> muerde(); // muerde como un boxer (vinculo dinamico)
	delete ptr;
}