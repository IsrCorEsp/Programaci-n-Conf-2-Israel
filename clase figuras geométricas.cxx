//Israel Córdova Espinosa Tele 1ro
#include <iostream>
#include <vector>
#include <string>
#include <cmath>
using namespace std;

class Figura {
	public:
	virtual double area()=0;
	virtual double perim()=0;
	virtual ~Figura(){
		}
};
class Rectangulo: public Figura{
private:
double base, altura;
public:
Rectangulo (double b, double h){
	if (b>0 && h>0){
base=b;
altura=h;
}else{
	cout<<"ERROR: Las dimensiones de un rectangulo deben ser positivas"<<endl;
	}	
}
double area(){
	return base*altura;
}
double perim(){
	return 2*(base + altura);
}
};
class Circulo: public Figura{
	private:
	double radio;
	public:
	Circulo(double r){
		if (r>0){
			radio=r;
		}else{
		cout<<"ERROR: El radio del circulo debe ser positivo"<<endl;
		}
	}
	double area(){
		return 3.14*radio*radio;
		}
	double perim(){
		return 3.14*2*radio;
		}	
	};
class Triangulo: public Figura{
	private:
	double lado1, lado2, lado3;
	public:
	Triangulo(double a, double b, double c){
		if(a>0&&b>0&&c>0){
			lado1=a;
			lado2=b;
			lado3=c;
		}else{
		cout<<"ERROR: Las dimensiones del triangulo deben ser positivas"<<endl;	
		}
	}
double perim(){
	return lado1+lado2+lado3;
	}
double area(){
	double s=(lado1+lado2+lado3)/2;
	return sqrt(s*(s-lado1)*(s-lado2)*(s-lado3));
		}	
};
int main()
{
vector <Figura*> figuras;

figuras.push_back(new Rectangulo(5, 3));
figuras.push_back(new Circulo(4));	
figuras.push_back(new Triangulo(3,4,5));		
			
double total=0;				
for(int i=0;i<figuras.size();i++){
		total=total+figuras[i]->area();			
		}	
	cout<<"Area total: "<<total<<endl;
													
for (int i=0;i<figuras.size();i++){
		delete figuras[i];
		}	
							
								
return 0;										
}

