//Israel Córdova Espinosa Tele 1ro
#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class Punto{
private:
double x, y;
public:

Punto(double a=0, double b=0){
	x=a;
	y=b;
}
double getx(){
	return x;
}
double gety(){
	return y;
}
void Mostrar(){
	cout<<"("<<x<<","<<y<<")";
}
};
class Circulo{
	private:
Punto centro;
double radio;

public:

Circulo (Punto c, double r){
	if (r>0){
centro=c;
radio=r;
	}else{
		cout<<"ERROR: El radio debe ser positivo"<<endl;
	}
}
double Area(){
return radio*radio*3.14;	
}
double Perim(){
	return 2*radio*3.14;
}
string Pertenece(Punto a){
	double dx=centro.getx()-a.getx();
	double dy=centro.gety()-a.gety();
	double d=sqrt(dy*dy+dx*dx);
	if (radio==d){
		return " pertenece a la circunferencia";
	}else{
		if (radio<d){
		return " no pertenece al circulo";
		}
		if (radio>d){
		return " es interior del circulo";	
		}
	}
}

};
int main()
{
Punto centro(0,0);
Punto p1(7, 8);
Punto p2(2, 9);	
Punto p3(10,0);
Circulo circulo(centro, 10);		
cout<<"Area: "<<circulo.Area()<<"u²"<<endl;
cout<<"Perimetro: "<<circulo.Perim()<<"u"<<endl;

cout<<"El punto ";						
p1.Mostrar();	
cout<<circulo.Pertenece(p1)<<endl;
	
cout<<"El punto ";						
p2.Mostrar();	
cout<<circulo.Pertenece(p2)<<endl;

cout<<"El punto ";						
p3.Mostrar();	
cout<<circulo.Pertenece(p3)<<endl;		
							
													
return 0;						
}