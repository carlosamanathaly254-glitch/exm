/*
Nombre del estudiante: Nathaly Zelibeth Carlosama Churta
Curso: Bootcamp Programación Cero a POO
Clase: 10 - Examen 1 (C++)
Fecha: 18/03/2026
Tema: Sistema de registro y análisis de notas de estudiantes
Entrada:
- Cantidad de estudiantes
- Nombres de estudiantes
- Nota de cada estudiante
Proceso:
- Validar datos ingresados
- Almacenar información en arreglos
- Calcular promedio general
- Buscar una nota mayor y una nota menor
- Mostrar reporte de aprobados y reprobados
- Permitir consultar un estudiante por nombre
Salida:
- Listado de estudiantes y notas
- Promedio general
- Nota mayor y nota menor
- Cantidad de aprobados y reprobados
- Resultado de búsqueda por nombre

=========== MENU ===========
1. Registrar estudiantes y notas
2. Mostrar listado completo
3. Mostrar promedio general
4. Mostrar nota mayor y nota menor
5. Mostrar aprobados y reprobados
6. Buscar estudiante por nombre
7. Salir
Seleccione una opcion:
*/
#include <iostream>
using namespace std;
int estu;
string nombre[20];
    int notas[20];
void opcion1(){
    
    cout<<"Ingrese el numero de estudiantes a registrar: ";
    cin>>estu;
    if(estu>0 && estu<21){
        for(int i=0;i<estu;i++){
        cout<<"Ingrese su nombre: ";
        cin>>nombre[i];
        if(cin.fail()){
            cout<<"Ingrese el nombre";}
        }
    }else{
        cout<<"Ingrese un numero del 1 al 20";
        return;
    }
    for(int i=0;i<estu;i++){
        cout<<"Ingrese la nota del estudiante "<<i+1<<": ";
        cin>>notas[i];
        if(notas[i]>0 && notas[i]<=20){
           cout<<"Continue"<<endl; 
        }else{
            cout<<"ERROR";
            return;
        }
    }

}

void opcion2(){
    if(estu == 0){
        cout<<"No hay estudiantes registrados"<<endl;
        return;
    }

    for(int i=0;i<estu;i++){
        cout<<i+1<<". "<<nombre[i]<<" - "<<notas[i]<<endl;
    }

}

void opcion3(){
    
    if(estu == 0){
        cout<<"No hay estudiantes registrados"<<endl;
        return;
    }

    float suma = 0;

    for(int i=0;i<estu;i++){
        suma += notas[i];
    }
}
void mayorMenor(){

    if(estu == 0){
        cout<<"No hay estudiantes registrados"<<endl;
        return;
    }

    float mayor = notas[0];
    float menor = notas[0];
    int posMayor = 0;
    int posMenor = 0;

    for(int i=1;i<estu;i++){

        if(notas[i] > mayor){
            mayor = notas[i];
            posMayor = i;
        }

        if(notas[i] < menor){
            menor = notas[i];
            posMenor = i;
        }
    }

    cout<<"Nota mayor: "<<nombre[posMayor]<<" - "<<mayor<<endl;
    cout<<"Nota menor: "<<nombre[posMenor]<<" - "<<menor<<endl;
}

void aprobados(){

    if(estu == 0){
        cout<<"No hay estudiantes registrados"<<endl;
        return;
    }

    int apro = 0;
    int repro = 0;

    for(int i=0;i<estu;i++){

        if(notas[i] >= 14){
            apro++;
        }else{
            repro++;
        }
    }

    cout<<"Aprobados: "<<apro<<endl;
    cout<<"Reprobados: "<<repro<<endl;
}
int main(){
    int opcion;
    do{
cout<<"===========MENU=============="<<endl;
cout<<"1. Registrar estudiantes y notas"<<endl;
cout<<"2. Mostrar listado completo"<<endl;
cout<<"3. Mostrar promedio general"<<endl;
cout<<"4. Mostrar nota mayor y nota menor"<<endl;
cout<<"5. Mostrar aprobados y reprobados"<<endl;
cout<<"6. Buscar estudiante por nombre"<<endl;
cout<<"7. Salir"<<endl;
cout<<"Seleccione una opcion: ";
cin>>opcion;

string nombre[20];
if(opcion==1){
    opcion1();
}else if(opcion==2){
    opcion2();
}else if(opcion==3){
    opcion3();
}else if(opcion==4){
    mayorMenor();
}else if(opcion==5){
    aprobados();
}
    }while(opcion>0 && opcion<8);
}