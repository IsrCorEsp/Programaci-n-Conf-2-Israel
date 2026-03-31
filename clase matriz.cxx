//Israel Córdova Espinosa Tele 1ro

#include <iostream>
#include <vector>
#include <iomanip>
#include <cmath>
using namespace std;

class Matriz{
	
private:
	int filas;
	int columnas;
	int** datos;
	
public:
	
	Matriz(int f=0, int c=0){
		filas=f;
		columnas=c;
				if(f>0 && c>0){
			datos=new int*[filas];
			for(int i=0;i<filas;i++){
			datos[i]=new int[columnas];
			for(int j=0;j<columnas;j++){
				datos[i][j]=0;
			}
		
				}
			}else{
			datos=nullptr;
		}

		}
	~Matriz(){
		if(datos!=nullptr){
		for(int i=0;i<filas;i++){
		delete[] datos[i];
	}
		delete[] datos;
	}
	}
	Matriz(const Matriz &aux){
		filas=aux.filas;
		columnas=aux.columnas;
	if(filas>0 && columnas>0){
		datos=new int*[filas];
			for(int i=0;i<filas;i++){
		datos[i]=new int[columnas];
		for(int j=0;j<columnas;j++){
					datos[i][j]=aux.datos[i][j];
				}
			}
			
		}else{
			datos=nullptr;
		}
		
	}
	void setValor(int i, int j, int valor){
if(i>=0 && i<filas && j>=0 && j<columnas){
			datos[i][j]=valor;
		}
	}
	int getValor(int i, int j){
	if(i>=0 && i<filas && j>=0 && j<columnas){
			return datos[i][j];
		}
		
		return 0;
	}
	Matriz transponer(){
		Matriz resultult(columnas, filas);
		for(int i=0;i<filas;i++){
			for(int j=0;j<columnas;j++){
				resultult.datos[j][i]=datos[i][j];
			}
		}
		return resultult;
	}
	Matriz operator+(Matriz aux){
		Matriz resultult(filas, columnas);
		if(filas==aux.filas && columnas==aux.columnas){
	for(int i=0;i<filas;i++){
		for(int j=0;j<columnas;j++){
	resultult.datos[i][j]=datos[i][j]+aux.datos[i][j];
				}
			}
			
		}else{
			cout<<"ERROR: No se pueden sumar matrices de diferentes tamanos"<<endl;
		}
		return resultult;
	}

	Matriz operator-(Matriz aux){
		Matriz resultult(filas, columnas);
		if(filas==aux.filas && columnas==aux.columnas){
	for(int i=0;i<filas;i++){
			for(int j=0;j<columnas;j++){
	resultult.datos[i][j]=datos[i][j]-aux.datos[i][j];
				}
			}
		}else{
			cout<<"ERROR: No se pueden resulttar matrices de diferentes tamanos"<<endl;
		}
		return resultult;
	}
Matriz operator*(Matriz aux){
		Matriz resultult(filas, aux.columnas);
	if(columnas==aux.filas){
		for(int i=0;i<filas;i++){
			for(int j=0;j<aux.columnas;j++){
					resultult.datos[i][j]=0;
					for(int k=0;k<columnas;k++){
						resultult.datos[i][j]=resultult.datos[i][j]+datos[i][k]*aux.datos[k][j];
					}
				}
				
			}
		}else{
			
			cout<<"ERROR: Dimensiones incompatibles para multiplicar"<<endl;
		}
		return resultult;
		
	}
friend ostream& operator<<(ostream& os, Matriz &aux){
		for(int i=0;i<aux.filas;i++){
			for(int j=0;j<aux.columnas;j++){
				os<<setw(5)<<aux.datos[i][j];
			}
			os<<endl;
		}
				return os;
				
}
};

int main(){
	
Matriz m1(2, 3);
m1.setValor(0, 0, 1);
m1.setValor(0, 1, 2);
m1.setValor(0, 2, 3);
m1.setValor(1, 0, 4);
m1.setValor(1, 1, 5);
m1.setValor(1, 2, 6);

Matriz m2(2, 3);
m2.setValor(0, 0, 1);
m2.setValor(0, 1, 1);
m2.setValor(0, 2, 1);
m2.setValor(1, 0, 1);
m2.setValor(1, 1, 1);
m2.setValor(1, 2, 1);

cout<<"Matriz 1:"<<endl<<m1;
cout<<"Matriz 2:"<<endl<<m2;
Matriz m3=m1+m2;
cout<<"Suma (m1 + m2):"<<endl<<m3;

Matriz m4=m1.transponer();
cout<<"Transpuesta de m1:"<<endl<<m4;

Matriz m5(3, 2);
m5.setValor(0, 0, 1); 
m5.setValor(0, 1, 2);
m5.setValor(1, 0, 3); 
m5.setValor(1, 1, 4);
m5.setValor(2, 0, 5); 
m5.setValor(2, 1, 6);
	
cout<<"Multiplicacion (m1 * m5):"<<endl;
Matriz m6=m1*m5;
cout<<m6;

cout<<"Copia de m1:"<<endl;
Matriz m7=m1;
cout<<m7;
	
return 0;							
}




