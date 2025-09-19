#include <iostream>

int main(){
    int a;
    int b;
    int mcd=1;
    std::cout<<"ingrese el primer numero: ";
    std::cin>>a;
    std::cout<<"ingrese el segundo numero: ";
    std::cin>>b;
    int menor;
    if (a < b) {
    menor = a;
    } else {
    menor = b;
    }
     for (int i = 1; i <= menor; i++) {
        if (a % i == 0 && b % i == 0) {
            mcd = i;
        }
    }

    std::cout << "El MCD de " << a << " y " << b << " es: " << mcd << std::endl;

    return 0;
   
}