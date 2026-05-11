#include <iostream>
#include <vector>

class guerrero { // clase abstracta pura porque solo tiene métodos virtuales puros
	// si tuviera un método virtual con implementación, sería mixta
public:
	/*virtual void lucha() const {
		std::cout << "lucha como guerrero" << std::endl;
	}*/

	virtual void lucha() const = 0; // método puro, hace que la clase sea abstracta
};

class mago : public guerrero {
public:
	void lucha() const override {
		std::cout << "lucha como mago" << std::endl;
	}
};

class magoLuchador : public mago {
private:
	void lucha() const override {
		std::cout << "lucha como mago luchador" << std::endl;
	}
};

//gestor de peleas para toda la jerarquía
void gestor_peleas (const guerrero& g) {
	g.lucha();
}

void main() {
	// guerrero g; // No se puede instanciar una clase abstracta
	mago m;
	magoLuchador ml;
	// gestor_peleas(g); // No se puede pasar un objeto de una clase abstracta
	gestor_peleas(m); // lucha como mago

	// ¿Puede luchar el magoLuchador como lo que es ?
	// ml.lucha(); // lucha como mago luchador no puede 
	// porque el método lucha() de magoLuchador es privado

	// ¿Y desde el gestor de peleas
	gestor_peleas(ml); // lucha como mago luchador

	// Si quito el virtual o pongo el método lucha() de guerrero
	// como privado, el gestor de peleas no podrá llamar a ningún método lucha()

	//dynamic cast no entra en el examen.

	std::vector<guerrero*> l;
	//l.push_back(new guerrero);
	l.push_back(new mago);
	l.push_back(new magoLuchador);

	for (auto pElem : l) {
		delete pElem;
	}

	// para nuestro juego rancho hay que hacer destructor virtual en la clase animal
	// para que se llame al destructor correcto al eliminar un puntero a un animal que apunta a gallina o cabra.

	// la clase animal puede ser una clase "interfaz" con métodos virtuales puros, es decir, sin implementación, para que las clases gallina y cabra tengan que implementar esos métodos.
	// en la interfaz preveo lo que puede necesitar hacer un animal y luego cada clase concreta implementa esos métodos de la forma que corresponda a su especie.
}