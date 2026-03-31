//Israel Córdova Espinosa Tele 1ro
#include <iostream>
#include <string>
#include <cmath>
using namespace std;


class Fraccion{
    private:
    int num, den;
	public:
	
Fraccion (int n, int d){
	if (d != 0){
	if(n==0){
		num=0;
		den=1;
	}else{
	if(n<0 && d<0){
	num=n*-1;
	den=d*-1;
	}else{
		if(n>0 && d<0){
			num=n*-1;
			den=d*-1;
		}else{
	num=n;
	den=d;
	}
	}
	}
	
	
	if (n!=0 && d!=0){	
	int a=abs(n);
	if (abs(d)>a){
		a=abs(d);
	}
	int b=abs(d)+abs(n)-a;
	while (b!=0){
		int aux=b;
		b=a%b;
		a=aux;
	}
num=num/a;
den=den/a;
}	
cout<<"Fraccion: "<<num<<"/"<<den<<endl;
}else{
cout<<"ERROR: El denominador debe ser distinto de 0"<<endl;
}
	


}
void sumar(Fraccion n2){
int Den=den*n2.den;	
int Num=num*(Den/den)+n2.num*(Den/n2.den);
int a=abs(Num);
	if (abs(Den)>a){
		a=abs(Den);
	}
	int b=abs(Den)+abs(Num)-a;
	while (b!=0){
		int aux=b;
		b=a%b;
		a=aux;
	}
	Num=Num/a;
	Den=Den/a;
cout<<"Suma: "<<Num<<"/"<<Den<<endl;	
}

void resta(Fraccion n2){
int Den=den*n2.den;	
int Num=num*(Den/den)-n2.num*(Den/n2.den);
int a=abs(Num);
	if (abs(Den)>a){
		a=abs(Den);
	}
	int b=abs(Den)+abs(Num)-a;
	while (b!=0){
		int aux=b;
		b=a%b;
		a=aux;
	}
	Num=Num/a;
	Den=Den/a;
cout<<"Resta: "<<Num<<"/"<<Den<<endl;	
}

void multi(Fraccion n2){
int Den=den*n2.den;	
int Num=num*n2.num;
int a=abs(Num);
	if (abs(Den)>a){
		a=abs(Den);
	}
	int b=abs(Den)+abs(Num)-a;
	while (b!=0){
		int aux=b;
		b=a%b;
		a=aux;
	}
	Num=Num/a;
	Den=Den/a;
cout<<"Producto: "<<Num<<"/"<<Den<<endl;	
}

void dividir(Fraccion n2){
int Den=den*n2.num;	
int Num=num*n2.den;
int a=abs(Num);
	if (abs(Den)>a){
		a=abs(Den);
	}
	int b=abs(Den)+abs(Num)-a;
	while (b!=0){
		int aux=b;
		b=a%b;
		a=aux;
	}
	Num=Num/a;
	Den=Den/a;
cout<<"Division: "<<Num<<"/"<<Den<<endl;	
}

void vReal(){
	double a=num;
	double b=den;
	double vr=a/b;
cout<<"Valor real: "<<num<<"/"<<den<<"="<<vr<<endl;

}

};
int main()
{
Fraccion f0(4, 0);
Fraccion f1(16, 3);
Fraccion f2(11, 3);

f1.sumar(f2);
f1.resta(f2);
f1.multi(f2);	
f1.dividir(f2);		
f1.vReal();			
f2.vReal();				
					
return 0;							
}