//Israel Córdova Espinosa Tele 1ro
#include <iostream>
#include <string>
using namespace std;

class Reloj{
	private:
	int hora, minuto, segundo;
	
	public:
//Constructor
	Reloj (int h, int m, int s){
	if ((h>=0 && h<=23)&&(m>=0 && m<=59)&&(s>=0 && s<=59)){
		hora=h;
		segundo=s;
		minuto=m;
		cout<<"Reloj creado correctamente"<<endl;
	}else{
		cout<<"ERROR: Parametros del reloj incorrectos"<<endl;
	}
	}
//Metodo
void avanzarSegundo() {
		segundo=segundo+1;
		if (segundo==60) {
			segundo=0;
			minuto=minuto+1;
		}
		if (minuto==60){
			minuto=0;
			hora=hora+1;
		}
		if (hora==24){
			hora=0;
		}
	cout<<"Hora aumentada en 1 segundo"<<endl;
}
			
void mostrar (){
cout<<"Hora:"<<endl;	cout<<hora<<":"<<minuto<<":"<<segundo<<endl;
	}		




};
int main(){
Reloj reloj1 (28, -8, 90);
cout<<""<<endl;
Reloj reloj2 (23, 59, 59);
cout<<""<<endl;
reloj2.mostrar();
cout<<""<<endl;
reloj2.avanzarSegundo();
cout<<""<<endl;
reloj2.mostrar();

return 0;	
}

