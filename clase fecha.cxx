//Israel Córdova Espinosa Tele 1ro
#include <iostream>
#include <string>
using namespace std;

class Fecha{
	private:
int dia, mes, year;
	public:
bool bisiesto(int a){
if ((a%4==0 && a%100!=0)||(a%400==0)){
	return 1;
		}else{
			return 0;
				}	
}
int cantD (int m, int a){
switch (m){
	case 1: case 3: case 5: case 7: case 8: case 10: case 12:
	return 31;
	case 4: case 6: case 9: case 11:
	return 30;
	case 2:
	if (bisiesto(a)){
	return 29;	
	}else{
	return 28;	
	}
	
}

}
bool valida(int d, int m, int a){
if ((d>=1 && d<=cantD(m, a)&&(m>=1 && m<=12)&&(a>=1))){
	return 1;
}else{
return 0;
}
}
Fecha(int d, int m, int a){
if (valida(d, m, a)){
	dia=d;
	mes=m;
	year=a;
}else{
cout<<"ERROR: Fecha invalida"<<endl;	
}
}




void Mostrar(){
	cout<<dia<<"/"<<mes<<"/"<<year;
}

void Avanzar(){
dia=dia+1;
if(dia>cantD(mes, year)){
	dia=1;
	mes=mes+1;
	if (mes>12){
		mes=1;
		year=year+1;
		}
		}	
}
int comparar(Fecha a){
if(year>a.year){
	return 1;
}else{
if(year==a.year){
	if(mes>a.mes){
		return 1;
	}else{
		if(mes==a.mes){
			if(dia>a.dia){
				return 1;
			}else{
				if(dia==a.dia){
					return 0;
				}else{
					return -1;
				}
			}
		}
		if(mes<a.mes){
			return -1;
		}
	}
}
if (year<a.year){
	return -1;
}
}
}

string Comp(Fecha a){
switch (comparar(a)){
	case 1: return " posterior ";
	case 0: return " igual ";
	case -1: return " anterior ";
		}	
}



};
int main()
{
Fecha f0(29, 2, 1997);
Fecha f1(24, 8, 2008);
Fecha f2(11, 6, 1978);
Fecha f3(14, 12, 1997);
Fecha f4(24, 8, 2008);
cout<<""<<endl;
f1.Mostrar();
cout<<" es"<< f1.Comp(f2)<<"a ";
f2.Mostrar();
cout<<""<<endl;
f1.Mostrar();
cout<<" es"<< f1.Comp(f3)<<"a ";
f3.Mostrar();
cout<<""<<endl;
f1.Mostrar();
cout<<" es"<< f1.Comp(f4)<<"a ";
f4.Mostrar();
cout<<""<<endl;
f2.Mostrar();
cout<<" es"<< f2.Comp(f3)<<"a ";
f3.Mostrar();
cout<<""<<endl;

	
		
			
				
					
						
							
								
return 0;										
}
