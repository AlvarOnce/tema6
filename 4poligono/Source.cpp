
class InterfazPoligono {
public:
	InterfazPoligono() = default;
	virtual ~InterfazPoligono() = default;

	virtual float area() const = 0; // método puro, hace que la clase sea abstracta
};

class Cuadrado : public InterfazPoligono {
	private:
		float lado_;
public:
	Cuadrado(float lado) : lado_(lado) {}
	
	float area() const override {
		return lado_ * lado_;
	}
};

