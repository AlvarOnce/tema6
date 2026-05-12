// diseñe una clase test para poder comprobar el funcionamiento
// correcto de las tareas secundarias de la clase Ejemplo
#include <iostream>

class Ejemplo {
public:
	void tareaPrincipal() {
		tareaSecundariaA();
		tareaSecundariaB();
	}
protected:
	void tareaSecundariaA() {
		std::cout << "realizando tarea secundaria A" << std::endl;
	}
	void tareaSecundariaB() {
		std::cout << "realizando tarea secundaria B" << std::endl;
	}
};

class TestEjemplo : public Ejemplo {
public:

	// usando funciones
	void testTareasSecundarias() {
		std::cout << "Iniciando test de tareas secundarias..." << std::endl;
		tareaSecundariaA();
		tareaSecundariaB();
		std::cout << "Test de tareas secundarias completado." << std::endl;
	}

	//usando using
	using Ejemplo::tareaSecundariaA; // hace visible el método tareaSecundariaA() de Ejemplo
	using Ejemplo::tareaSecundariaB; // hace visible el método tareaSecundariaB() de Ejemplo
};

int main() {

	TestEjemplo test;

	// usando funciones
	test.testTareasSecundarias();

	// usando using
	test.tareaSecundariaA();
	test.tareaSecundariaB();

	return 0;
}