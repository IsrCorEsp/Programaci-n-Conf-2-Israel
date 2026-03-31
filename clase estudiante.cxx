//Israel Córdova Espinosa Tele 1ro
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Estudiante{
	private:
string name, ID;
vector<double> notas;
public:

Estudiante (string n, string id){
	name=n;
	ID=id;
	cout<<"Se ha creado el estudiante "<<name<<endl;
	
}

void agregarNota (){
	double a;
	cin>>a;
	if (a>=0 && a<=100){
	notas.push_back(a);
	cout<<"Nota añadida"<<endl;
	}else{
		cout<<"ERROR: Nota invalida"<<endl;
	}
}
void promedio(){
	double prom=0;
	if (notas.size()==0){
	cout<<"No hay notas agregadas"<<endl;
	}else{
	for (int i=0; i<notas.size();i++){
		prom=prom+notas[i];
	}
	cout<< "El promedio es: "<<prom/notas.size()<<endl;
	
   
}


}
};
int main()
{
Estudiante est1 ("Luis Miguel Gonzalez", "07080987429");

for (int i=0; i<5; i++){
	cout<<"Agregue una nota"<<endl;
	est1.agregarNota();
}
cout<<""<<endl;
est1.promedio();

	
		
			
				
return 0;	
}
