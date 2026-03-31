//Israel Córdova Espinosa Tele 1ro
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Contacto{
	private:
	string name, num, email;
	public:
Contacto (string n, string t, string e){
name=n;
num=t;
email=e;	
}

 string getName(){ 
 return name; 
 }
    string getNum(){
    	 return num; 
    	 }
    string getEmail(){ 
    return email; 
    }
    
void mostrar(){
    cout<<"Nombre: "<<name<<endl;
    cout<<"Telefono: "<<num<<endl;
    cout<<"Email: "<<email<< endl;
}

};

class Agenda{
	private:
vector <Contacto> contactos;

public:

void agregar(string name, string num, string email){
	int aux=0;
	for (int i=0; i<contactos.size();i++){
		if (contactos[i].getName()==name){
			aux=1;
		}
	}
	if (aux==0){
contactos.push_back(Contacto(name, num, email));
cout<<"Contacto agregado"<<endl;
}else{
	cout<<"Contacto existente"<<endl;
	}	
}

void eliminar(string name){
	int aux=-1;
	for (int i=0; i<contactos.size();i++){
		if (contactos[i].getName()==name){
			aux=i;
		}
	}
  if (aux!=-1){
  	contactos.erase(contactos.begin()+aux);
  	cout<<"Contacto eliminado"<<endl;
  }else{
  	cout<<"No encontrado"<<endl;
  } 
	}
	
void buscar(string name){
	int aux=-1;
	for (int i=0; i<contactos.size();i++){
		if (contactos[i].getName()==name){
			aux=i;
		}
	}
  if (aux!=-1){
  	cout<<"Contacto encontrado"<<endl;
  contactos[aux].mostrar();	
  	
 	}else{
 		
 	cout<<"No encontrado"<<endl;
 	}
 	}	
void mostrarTodo(){
	if (contactos.empty()){
		cout<<"Lista vacia"<<endl;
	}else{
	cout<<"Lista de contactos"<<endl;
	for (int i=0;i<contactos.size();i++){
	contactos[i].mostrar();	
	}
	}	
				
}
	
	
};
int main()
{
Agenda agenda;
int option;
string name, num, email;
do{
	 cout<<"Menu"<<endl;
	 cout<<"1. Agregar contacto"<<endl;
     cout<<"2. Eliminar contacto"<<endl;
     cout<<"3. Buscar contacto"<<endl;
     cout<<"4. Mostrar todos"<<endl;
     cout<<"5. Salir"<<endl;
		cin>>option;
 switch (option){
 	case 1:
 	cout<<"Nombre: "<<endl;
                cin>>name;
                cout<<"Telefono: "<<endl;
                cin>>num;
                cout<<"Email: "<<endl;
                cin>>email;
                agenda.agregar(name, num, email);
                break;
 	 case 2:
                cout<<"Ingrese el nombre: "<<endl;
                cin>>name;
                agenda.eliminar(name);
                break;

       case 3:
                cout<<"Ingrese el nombre "<<endl;
                cin>>name;
                agenda.buscar(name);
                break;

       case 4:
                agenda.mostrarTodo();
                break;

       case 5:
                cout<<"Cerrando el programa"<<endl;
                break;

       default:
                cout<<"ERROR: Opcion invalida"<<endl;
 	 }
}while (option !=5);				
return 0;	
}
