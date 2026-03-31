//Israel Córdova Espinosa Tele 1ro
#include <iostream>
using namespace std;


class Cadena{
	private:
	
	char* datos;
	int longitud;
	public:
	
	Cadena(char* texto=""){
		if(texto==nullptr){
			datos=new char[1];
			datos[0]='\0';
			longitud=0;
		}else{
			longitud=0;
			while(texto[longitud]!='\0'){
			longitud++;
			}
			datos=new char[longitud+1];
			for(int i=0;i<=longitud;i++){
			datos[i]=texto[i];
			}
		}
		
	}
	
  Cadena(const Cadena &aux){
		longitud=aux.longitud;
		datos=new char[longitud+1];
		for(int i=0;i<=longitud;i++){
		datos[i]=aux.datos[i];
		
		}
	}
	~Cadena(){
	delete[] datos;
	}
	
	Cadena &operator=(const Cadena &aux){
		if(this!=&aux){
			delete[] datos;
			longitud=aux.longitud;
			datos=new char[longitud+1];
			for(int i=0;i<=longitud;i++){
				datos[i]=aux.datos[i];
			}
		}
		return *this;
	}

	Cadena operator+(const Cadena &aux){
		Cadena result;
		result.longitud=longitud+aux.longitud;
		result.datos=new char[result.longitud+1];
		for(int i=0;i<longitud;i++){
			result.datos[i]=datos[i];
		}
		for(int i=0;i<=aux.longitud;i++){
			result.datos[longitud+i]=aux.datos[i];
		}
		return result;
	}
	bool operator==(const Cadena &aux){
		if(longitud!=aux.longitud){
			return false;
		}
		for(int i=0;i<longitud;i++){
			if(datos[i]!=aux.datos[i]){
				return false;
			}
	}
		return true;
	}

	char &operator[](int indice){
		if(indice>=0 && indice<longitud){
			return datos[indice];
		}
		static char error='\0';
		return error;
}
	int longitudCadena(){
		return longitud;
	}
	void mayusculas(){
		for(int i=0;i<longitud;i++){
			if(datos[i]>='a' && datos[i]<='z'){
				datos[i]=datos[i]-32;
			}
		}
    	}
  	Cadena subcadena(int inicio, int fin){
	    if(inicio<0 || inicio>=longitud || fin<inicio   ||  fin>=longitud){
        cout << "ERROR: Indices de la subcadena invalidos" << endl;
        return Cadena("");
    }
    
    int cant=fin-inicio+1;      
    char* aux=new char[cant+1];  
  	  for(int i=0;i<cant;i++){
        aux[i]=datos[inicio+i];       
  		   }
    
    aux[cant]='\0';                
    
    Cadena result(aux);
    delete[] aux;
    return result;
}

 	friend ostream& operator<<(ostream &os, const Cadena &c){
 		for (int i=0;i<c.longitud;i++){
		os<<c.datos[i];
 		}
		return os;
	}


	};
int main(){
Cadena c1("Israel");
Cadena c2(" Cordova");
	
cout<<"c1: "<<c1<<endl;
cout<<"c2: "<<c2<<endl;
cout<<"Longitud de c1: "<<c1.longitudCadena()<<endl;
	
Cadena c3=c1+c2;
cout<<"Concatenacion: "<<c3<<endl;
	
if(c1==Cadena("Israel")){
		cout<<"c1 es igual a 'Israel'"<<endl;
	}
	
c1.mayusculas();
cout<<"c1 en mayusculas: "<<c1<<endl;
	
Cadena c4=c3.subcadena(0, 3);
cout<<"Subcadena de posicion 0 a 3: "<<c4<<endl;
	
c3[0]='A';
cout<<"c3 modificada: "<<c3<<endl;
	
return 0;							
}
