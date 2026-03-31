//Israel Córdova Espinosa Tele 1ro
#include <iostream>
#include <string>
using namespace std;

class Rectangulo{
	private:
	double base, altura;
	public:
//Constructor	
	Rectangulo (double a, double b){
		if(b<=0){
			cout<<"ERROR: La base debe ser positiva"<<endl;
		}
		if(a<=0){
			cout<<"ERROR: La altura debe ser positiva"<<endl;
		}
		if (a>0 && b>0){
			altura=a;
			base=b;
		cout<<"Se ha creado un rectangulo"<<endl;
		}
	}
//Getters
double getBase(){
return base;
}
double getAltura(){
	return altura;
}
//Setters
void setBase (int nuevaBase){
	if (nuevaBase > 0){
		base=nuevaBase;
		cout<<"La base ahora es de "<<base<<"u"<<endl;
	}else{
		cout<<"ERROR: La base de un rectangulo debe ser positiva"<<endl;
	}
}
void setAltura (int nuevaAltura){
	if (nuevaAltura > 0){
		altura=nuevaAltura;
		cout<<"La altura ahora es de "<<altura<<"u"<<endl;
	}else{
		cout<<"ERROR: La altura de un rectangulo debe ser positiva"<<endl;
	}
}
//Metodos
double calcArea () const{
	return altura*base;
	}
double calcPerim () const{
	return (2*altura+2*base);
	}
void info() {
	cout<<"Informacion del rectangulo:"<<endl;
	cout<<"Base: "<<getBase()<<"u"<<endl;
	cout<<"Altura: "<<getAltura()<<"u"<<endl;	cout<<"Su area es: "<<calcArea()<<"u²"<<endl;
	cout<<"Su perimetro es: "<<calcPerim()<<"u"<<endl;
}
};
int main(){
	
Rectangulo rect1 (10, 15);
rect1.info();
	
cout<<""<<endl;
		
rect1.setBase(0);
rect1.setAltura(-5);								
return 0;				
}