/**
 * @file fibonacci_functions.cpp
 * @brief Ejemplo de cálculo de términos de Fibonacci mediante funciones.
 * @author Pablo San Segundo, course Informática Industrial, ETSIDI, UPM
 * @date 10/05/2026
 *
 * @details
 * Este programa muestra dos implementaciones diferentes para
 * calcular términos de la sucesión de Fibonacci:
 *
 * - Implementación recursiva.
 * - Implementación iterativa.
 *
 * El objetivo es ilustrar distintas estrategias algorítmicas
 * para resolver un mismo problema.
 *
 * @note
 * La implementación recursiva presenta una complejidad temporal
 * exponencial debido a la repetición de subproblemas.
 *
 * @warning
 * La implementación recursiva resulta ineficiente para valores
 * grandes de `n`.
 */

#include<iostream>

using std::cout;
using std::endl;

class Ifibo {
public:
	virtual int fibo(int n) const = 0; // método puro, hace que la clase sea abstracta
};

class Algoritmo {

	public:
		Algoritmo(const Ifibo* pIf) : pIf_(pIf) {}

		int fibo(int n) const { return pIf_->fibo(n); }

	private:
		const Ifibo* pIf_;
};

/**
 * @brief Calcula iterativamente el término n-ésimo de Fibonacci.
 *
 * @param n Índice del término solicitado.
 * @return Valor del término n-ésimo de Fibonacci.
 *
 * @details
 * La función genera iterativamente la sucesión manteniendo
 * únicamente los dos últimos términos calculados.
 *
 * @note
 * Esta implementación tiene complejidad temporal lineal
 * y complejidad espacial constante.
 */
class FiboA : public Ifibo {
public:
	int fibo(int n) const override {
		if (n <= 1) return n;
		return fibo(n - 1) + fibo(n - 2);
	}
};

/**
 * @brief Calcula recursivamente el término n-ésimo de Fibonacci.
 *
 * @param n Índice del término solicitado.
 * @return Valor del término n-ésimo de Fibonacci.
 *
 * @details
 * Implementa directamente la definición matemática recursiva:
 *
 * - F(0) = 0
 * - F(1) = 1
 * - F(n) = F(n-1) + F(n-2)
 *
 * @note
 * Esta implementación tiene complejidad exponencial.
 */
class FiboB : public Ifibo {
public:
	int fibo(int n) const override {
		int a = 0;
		int b = 1;

		while (n-- > 0) {			// n = 1 entra en el bucle	
			int next = a + b;
			a = b;
			b = next;
		}

		return a;
	}
};

/**
 * @brief test unitario para las funciones de Fibonacci.
 */

void main() {

	Ifibo* pIf = new FiboA; // algoritmo A

	Algoritmo alg(pIf); // se pasa el interfaz

	auto sol = alg.fibo(10); // computa los 10 primeros números de la sucesión
	// de Fibonacci usando el algoritmo fiboA (enlace dinámico).

	cout << sol << endl; // 55

	delete pIf;
}