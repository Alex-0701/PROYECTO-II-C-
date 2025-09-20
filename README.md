Manual de Usuario – Proyecto II (C++)
=====================================

Descripción
-----------

Este programa es un proyecto académico desarrollado en C++ que permite al usuario trabajar con **matrices y cadenas de texto**. Ofrece varias operaciones, como suma de matrices, transpuesta, conteo de palabras, ordenar letras, verificar palíndromos, entre otras. El programa funciona mediante un **menú interactivo en la consola**.

Requisitos del sistema
----------------------

*   **Sistema operativo**: Windows, Linux o macOS.
    
*   **Compilador de C++** (se recomienda g++, Code::Blocks o Dev-C++).
    
*   **Conocimientos básicos** de manejo de consola.
    

Instalación
-----------

1.  Descarga o copia el archivo proyecto.cpp.
    
2.  Abre tu compilador de C++ (Code::Blocks, Dev-C++, Visual Studio Code, etc.).
    
3.  Bashg++ proyecto.cpp -o proyecto
    
4.  Bash./proyecto
    

Menú Principal
--------------

Al iniciar, el programa mostrará el siguiente menú:

`   --- MENU ---  1. Suma de matrices  2. Transpuesta de matriz  3. Multiplicacion de matrices  4. Buscar un numero en matriz  5. Contar palabras en cadena  6. Ordenar letras  7. Detectar subcadena  8. Verificar palindromo  9. Salir  Elige una opcion:   `

Funcionalidades
---------------

### 1 Suma de matrices

*   Pide el tamaño de las matrices (filas y columnas).
    
*   Solicita los valores de dos matrices **A** y **B**.
    
*   Muestra una matriz **S** con la suma elemento por elemento.
    
*   A = \[1 2\] B = \[3 4\] \[5 6\] \[7 8\]S = \[4 6\] \[12 14\]
    

### 2 Transpuesta de una matriz

*   Pide las dimensiones de la matriz.
    
*   Solicita los valores de la matriz.
    
*   Muestra la transpuesta (cambia filas por columnas).
    
*   M = \[1 2 3\] T = \[1 4\] \[4 5 6\] \[2 5\] \[3 6\]
    

### 3 Multiplicación de matrices

*   Pide las dimensiones de las matrices.
    
*   Verifica si son **compatibles** (A: n x m, B: m x p).
    
*   Genera la matriz resultado de tamaño n x p.
    

### 4 Buscar un número en una matriz

*   Pide el tamaño y los valores de una matriz.
    
*   Solicita un número a buscar.
    
*   Indica si el número **aparece o no** dentro de la matriz.
    

### 5 Contar palabras en una cadena

*   Pide una frase.
    
*   Cuenta cuántas palabras contiene (separadas por espacios).
    
*   **Ejemplo**:
    
    *   **Frase**: "Hola mundo desde C++"
        
    *   **Salida**: 4 palabras
        

### 6 Ordenar letras de una cadena

*   Pide una palabra o frase.
    
*   Ordena todos los caracteres **alfabéticamente**.
    
*   **Ejemplo**:
    
    *   **Entrada**: "hola"
        
    *   **Salida**: "ahlo"
        

### 7 Detectar subcadena

*   Pide una frase y una subcadena.
    
*   Indica si la subcadena aparece **dentro de la frase**.
    
*   **Ejemplo**:
    
    *   **Frase**: "Hola mundo"
        
    *   **Subcadena**: "mundo"
        
    *   **Resultado**: Subcadena encontrada
        

### 8 Verificar palíndromo

*   Pide una palabra o frase.
    
*   **Ignora espacios y mayúsculas**.
    
*   Verifica si se lee igual **al derecho y al revés**.
    
*   **Ejemplo**:
    
    *   **Entrada**: "Anita lava el baño"
        
    *   **Salida**: Es un palíndromo
        

### 9 Salir

*   Termina la ejecución del programa.
# PROYECTO-II-
