#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
#include <algorithm>
using namespace std;

void sumaMatrices() {
     int filas, columnas;
     cout << "ingrese un numero de filas";
     cin >> filas;
     cout << "ingrese un numero de columnas";
     cin >> columnas;
     
     
     int A[40][40], B[40][40], S[40][40];
     
     cout << "Llenando matriz A:\n";
     for(int i=0; i<filas; i++) {
     	for(int j=0; j<columnas;j++) {
     		cout << "A[" << i << "][" << j << "] = ";
            cin >> A[i][j];
		 }
	 }

cout << "Llenando matriz B:\n";
    for(int i=0; i<filas; i++) {
        for(int j=0; j<columnas; j++) {
            cout << "B[" << i << "][" << j << "] = ";
            cin >> B[i][j];
        }
    }
    
    for(int i=0; i<filas; i++) {
        for(int j=0; j<columnas; j++) {
            S[i][j] = A[i][j] + B[i][j];
        }
    }

    cout << "La suma es:\n";
    for(int i=0; i<filas; i++) {
        for(int j=0; j<columnas; j++) {
            cout << S[i][j] << " ";
        }
        cout << endl;
		}
}

void transpuesta () {
	int filas, columnas;
	cout << "ingrese las filas";
	cin >> filas;
	cout <<"ingrese las columnas";
	cin >> columnas;
	
	int M[50][50], T[50][50];
	
    cout << "\nLlenando matriz:\n";
    for(int i=0; i<filas; i++) {
        for(int j=0; j<columnas; j++) {
            cout << "M[" << i << "][" << j << "] = ";
            cin >> M[i][j];
        }
    }

    // Transpuesta
    for(int i=0; i<filas; i++) {
        for(int j=0; j<columnas; j++) {
            T[j][i] = M[i][j];
        }
    }

    cout << "Matriz transpuesta:\n";
    for(int i=0; i<columnas; i++) {
        for(int j=0; j<filas; j++) {
            cout << T[i][j] << " ";
        }
        cout << endl;
    }		
}

void contarpalabras() {  
    cin.ignore();
    string frase;
    cout << "Escribe una frase";
    getline(cin, frase);
    
    int palabras = 1;
    for(int i=0; i<frase.size(); i++) {
    	if(frase[i] == ' ') {
            palabras++;
	}
}
    cout << "la frase tiene" << palabras << "palabras.\n";
    
}

void ordenarletras() {
	cin.ignore();
	string texto;
	cout << "escribe una palabra o frace";
	getline(cin, texto);
	
    sort(texto.begin(), texto.end());
    cout << "Texto ordenado: " << texto << endl;
}

void verificarPalindromo() {
    cin.ignore();
    string texto;
    cout << "Escribe una palabra: ";
    getline(cin, texto);

    string limpio = "";
    for(char c : texto) {
        if(c != ' ') {
            limpio += tolower(c);
        }
    }

    string invertido = limpio;
    reverse(invertido.begin(), invertido.end());

    if(limpio == invertido) {
        cout << "Es un palindromo.\n";
    } else {
        cout << "No es un palindromo.\n";
    }
}


int main() {
   int opcion;
    
   do{
   	  cout << "\n- MENU --\n";
   	  cout << "1. Suma de matrices\n";
        cout << "2. Transpuesta de matriz\n";
        cout << "3. Contar palabras en cadena\n";
        cout << "4. Ordenar letras\n";
        cout << "5. Verificar palindromo\n";
        cout << "6. Salir\n";
        cout << "Elige una opcion: ";
        cin >> opcion;
    
	switch(opcion){
		case 1: sumaMatrices(); break;
		case 2: transpuesta(); break;
		case 3: contarpalabras(); break;
		case 4: ordenarletras(); break;
		case 5: verificarPalindromo(); break;
		case 6: cout << "cerrando...\n"; break;
        default: cout << "Opcion no valida.\n";
  	} 
	
   } while(opcion != 9);
   
   return 0;
   
}
