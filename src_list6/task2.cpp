#include <iostream>
#include <cmath>
#include <print>

double trapez(double (*f)(double), double a, double b, int N) //double (*f)(double) to przekazanie funkcji do funkcji, wynik f to double oraz przyjmuje typ double, * to wskaźnik, nie musi tam być
{
    double h = (b - a) / N; //h to zmienna oznaczająca co jaką odległość liczymy działanie (dokładność, w matlab -> linspace(a,b,h))

    double sum = f(a) + f(b); //we wzorze w środku nawiasu pierwszy i ostatni wyraz nie są mnożone przez 2 więc odrazu dodajemy do sumy

    for (int k = 1; k < N; k++) 
        sum += f(a + k * h); // -> f(<granica dolna>+1*<dokładność>), f(<granica dolna>+2*<dokładność>), ...

    return (b - a)/ 2 * N * sum; //pomnożenie przez pierwszy wyraz iloczynu
}

double f1(double x){ return x; }
double f2(double x){ return std::pow(x,2); }
double f3(double x){ return std::pow(x,3); }
double f4(double x){ return std::pow( std::sin(x) , 2 ); }

int main()
{   
    //f1
    std::println("{}",trapez(f1,0.0,1.0,100));

    //f2
    std::println("{}",trapez(f2,0.0,1.0,100));

    //f3
    std::println("{}",trapez(f3,0.0,1.0,100));

    //f4
    std::println("{}", 1/M_PI * trapez(f4,0.0, M_PI,100));
}