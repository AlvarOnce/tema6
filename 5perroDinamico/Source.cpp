#include <iostream>

class perro { // clase abstracta
public:
	virtual void muerde() const = 0; // metodo virtual puro
	virtual ~perro() {}
};

class boxer : public perro { // clase no abstracta
public:
	void muerde() const override { 
		std::cout << "muerdo como un boxer" << std::endl;
	}
};

int main() {
	//perro p; // ¡INCORRECTO! 
	perro* ptr = new boxer;
	ptr-> muerde(); // muerde como un boxer
	// vinculo dinamico
	delete ptr;
}