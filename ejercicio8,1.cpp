#include <iostream>
#include <cmath>
int main(){
    float p;//es el principal (la cantidad inicial invertida)
    float r;//es la tasa de interés anual (en decimal)
    float n;//es el número de veces que se aplica el interés al año
    float t;//es el número de años
    float a;//monto final

    std::cout<<"ingrese la cantidad inicial invertida: ";
    std::cin>>p;
    std::cout<<"ingrese la tasa de interés anual (en decimal): ";
    std::cin>>r;
    std::cout<<"ingrese el número de veces que se aplica el interés al año: ";
    std::cin>>n;
    std::cout<<"ingrese el número de años: ";
    std::cin>>t;
    a=p*pow((1+r/n),n*t);
    std::cout<<"el monto final es: "<<a<<std::endl;
    return 0;
}