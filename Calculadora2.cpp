/*
 * Calculadora2.cpp
 *
 *  Date: 17/05/2026
 *  Author: Ada Cortez
 */

 #include<iostream>
 #include<string>
 #include<vector>

 using namespace std;

 //ENUM para para el switch de Main(): Control de flujo
enum MenuPrincipal {
    SUMA = 1,
    RESTA,
    MULTIPLICACION,
    DIVISION,
    SALIR
};

//Función para imprimir vectores de cálculo
void imprimirVector(const vector<double>& valores) {
    cout << "[";
    for (int i = 0; i < valores.size(); i++) { //itera sobre el vector
        cout << valores[i];
        if (i < valores.size() - 1) {
            cout << ", ";
        }
    }
    cout << "]";
}

//Función de validación de entrada: Double 
double leerDoubleValido() {
    double valor;

    while(true) {
        cin >> valor;

        if(cin.fail()) { //Indica qué hacer en caso de input no válido
            cin.clear();    // limpia el estado de error
            cin.ignore(10000, '\n');    // limpia el buffer por seguridad
            cout << "Entrada inválida. Intente de nuevo:\n";
        } else {
            return valor; // válido → regresa el valor
        }
    }
}

//Función de validación de entrada: int
int leerIntValido() {
    int valor;

    while(true) {
        cin >> valor;

        if(cin.fail()) { //Indica qué hacer en caso de input no válido
            cin.clear();                 // limpia el estado de error
            cin.ignore(10000, '\n');     // limpia el buffer
            cout << "Entrada inválida. Intente de nuevo:\n";
        } else {
            cin.ignore(10000, '\n');     // limpia el buffer por seguridad
            return valor;                // valor válido
        }
    }
}

//Función para selección de variables 
vector<double> obtenerVariables () {
    int variablesN;
    cout << "Cuántas variables tiene su expresión?\n";
    cout << "Ejemplo: 2+5 tiene 2 variables.\n"; //Ejemplo para UX

        variablesN = leerIntValido(); //Validación para robustez

        while (variablesN <= 0) {
            cout << "Debe ingresar al menos 1 valor. Intente de nuevo:\n";
            variablesN = leerIntValido();
        }

    vector<double> valores;
    for (int i = 0; i < variablesN; i++) { //itera sobre el vector
    double num;
    cout << "Valor " << i + 1 << ": ";
    num = leerDoubleValido();
    valores.push_back(num);
    }
    return valores;
}

//Funciones de cálculo

void sumar () {  //Para suma
    vector<double> valores = obtenerVariables();

    double resultado = 0;

    for (double v : valores) {
        resultado += v;
    }

    cout << "La suma de ";
    imprimirVector(valores);
    cout << " es " << resultado << endl;
}

void restar () {  //Para resta
    vector<double> valores = obtenerVariables();

    double resultado = valores[0];

    for (int i = 1; i < valores.size(); i++) {
        resultado -= valores[i];
    }

    cout << "La resta de ";
    imprimirVector(valores);
    cout << " es " << resultado << endl;
}

void multiplicar () {  //Para multiplicación
    vector<double> valores = obtenerVariables();

    double resultado = 1;

    for (double v : valores) {
        resultado *= v;
    }

    cout << "La multiplicación de ";
    imprimirVector(valores);
    cout << " es " << resultado << endl;
}

void dividir () {  //Para división
    vector<double> valores = obtenerVariables();

    double resultado = valores[0];

    for (int i = 1; i < valores.size(); i++) {
        if (valores[i] == 0) {
            cout << "Error: división entre cero.\n";
            return;
        }
        resultado /= valores[i];
    }

    cout << "La división de ";
    imprimirVector(valores);
    cout << " es " << resultado << endl;
}

void salir () {  //Para salir del programa
    cout << "Gracias por usar la calculadora.\n";
}

 int main () { //Función principal; control del flujo
    int seleccion;
    do { 
    cout <<"\n¡Bienvenida a la calculadora express!\n"; //Bienvenida
    cout <<"Seleccione su tipo de cálculo.\n";
    cout << "1: Suma\n"; 
    cout << "2: Resta\n";
    cout << "3: Multiplicación\n";
    cout << "4: División\n";
    cout << "5: Salir\n";
    seleccion = leerIntValido();

    switch(seleccion) { // Switch para manejar opciones de cálculo
        case SUMA:
            sumar();
            break;
        case RESTA:
            restar();
            break;
        case MULTIPLICACION:
            multiplicar();
            break;
        case DIVISION:
            dividir();
            break;
        case SALIR:
            salir();
            break;
        default:
            cout << "Opción inválida.\n";
    } 
    } while (seleccion != SALIR);

    return 0; //Fin
 }