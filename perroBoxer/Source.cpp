#include <iostream>
using namespace std;

class perro
{
protected:
float alzada_= 60.0f; //en centímetros
public:
	//... ladra()
	void muerde() const
	{
	 cout << "muerdo como perro" << endl;
  }
};
class boxer : public perro
{
public:
	using perro::muerde; // hace visible el método muerde() de perro

	// oculta todos los métodos "muerde" de perro, aunque tenga distinta firma
	void muerde(int fuerza) const
	{
		cout << "muerdo como boxer" << endl;
	}
};
////////////////////////////
int main()
{
	perro miperro; // alzada_ = 60.0f
	boxer miboxer; // alzada_ =	?
	miperro.muerde(); // muerde como perro que es
	miboxer.muerde(10); // muerde con fuerza como boxer que es
	miboxer.muerde(); // muerde como perro que es. gracias al "using" en la clase boxer
	miboxer.perro::muerde(); // muerde como perro que es. redundante al haber usado "using" en la clase boxer
}