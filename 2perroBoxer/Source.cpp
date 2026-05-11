#include <iostream>
using namespace std;

class Perro {

protected:
	float alzada_ = 60.0f; //en centímetros

public:
	Perro() = default;
	Perro(float alzada) : alzada_(alzada) {}
	virtual ~Perro() = default; // destructor virtual para permitir la destrucción adecuada de objetos derivados

	void muerde() const	{
		cout << "muerdo como perro" << endl;
	}
	friend std::ostream& operator<<(std::ostream& os, const Perro& p) {
		p.print(os); // llama al método print() de la clase correspondiente (Perro o Boxer)
		return os;
	}

	virtual std::ostream& print(std::ostream& os) const {
		os << "alzada: " << alzada_;
		return os;
	}
};

class Boxer : public Perro {

public:
	Boxer() = default;
	Boxer(float alzada) : Perro(alzada) {} // constructor que inicializa alzada_ a través del constructor de Perro
	~Boxer() = default;

	using Perro::muerde; // hace visible el método muerde() de perro

	// oculta todos los métodos "muerde" de perro, aunque tenga distinta firma
	void muerde(int fuerza) const
	{
		cout << "muerdo como boxer" << endl;
	}

	//obrecargue el operador inserción(<< ) de manera apropiada para la herencia
	//boxerperro, aprovechando el enlace dinámico.
	std::ostream& print(std::ostream& os) const override {
		os << "boxer con alzada: " << alzada_;
		return os;
	}
};

int main()
{
	Perro miperro; // alzada_ = 60.0f
	Boxer miboxer; // alzada_ =	?
	miperro.muerde(); // muerde como perro que es
	miboxer.muerde(10); // muerde con fuerza como boxer que es
	miboxer.muerde(); // muerde como perro que es. gracias al "using" en la clase boxer
	miboxer.Perro::muerde(); // muerde como perro que es. redundante al haber usado "using" en la clase boxer

	miperro.print(cout) << endl; // Perro
	miboxer.print(cout) << endl; // Boxer

	cout << miperro << endl; // Perro
	cout << miboxer << endl; // Boxer

	Perro perro1(50.0f);
	Boxer boxer1(55.0f);

	cout << perro1 << endl; // Perro con alzada: 50.0
	cout << boxer1 << endl; // Boxer con alzada: 55.0
}