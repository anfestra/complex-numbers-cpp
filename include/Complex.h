#ifndef COMPLEX_H
#define COMPLEX_H

#include <iostream>
#include <cmath>




//SECCION DE DECLARACIÓN
class Complex
{
    private:
        double x;
        double y;
    public:
        //-----FUNCIÓN CONSTRUCTORA
        Complex(double xx=0, double yy=0): x(xx), y(yy) {}

        
        template <typename T>
        Complex(T valor) : x(static_cast<double>(valor)), y(0.0) {};
        
        //-----COMPLEJO CONJUGADO
        Complex conjugate() const{
            return Complex(x,-y);
        }
        
        //función para mostrar la norma
        double normsq() const{
            return x*x+y*y;
        }

        //función para mostrar la longitud
        double norm() const{
            return std::sqrt(x*x+y*y);
        }

        //-----OPERADORES DE ASIGNACIÓN
        Complex& operator=(const Complex&); //definido en el .cpp
        Complex& operator+=(const Complex&); //definido en el .cpp
        Complex& operator-=(const Complex&); //definido en el .cpp

        //-----SOBRECARGAS PLANTILLA PARA += Y -=
        template <typename T>
        Complex& operator+=(T valor){
            x+=static_cast<double>(valor);
            return *this;
        }

        template <typename T>
        Complex& operator-=(T valor){
            x-=static_cast<double>(valor);
            return *this;
        }

        //-----ARITMETICA BASICA +-*/
        Complex operator+(const Complex& z) const{
            return Complex(x+z.x,y+z.y);
        }

        Complex operator-(const Complex& z) const{
            return Complex(x-z.x,y-z.y);
        }

        Complex operator*(const Complex& z) const{
            return Complex(x*z.x-y*z.y,x*z.y+y*z.x);
        }

        Complex operator/(const Complex& z) const{
            double temp=z.x*z.x+z.y*z.y;
            return Complex((x*z.x+y*z.y)/temp,(-x*z.y+y*z.x)/temp);
        }

        //-----OPERACIONES DE COMPARACION == Y !=
        bool operator==(const Complex& z) const{
            return std::abs(x-z.x)<=1e-6 && std::abs(y-z.y)<=1e-6;
        }

        bool operator!=(const Complex& z) const{
            return !(*this ==z);
        }

        //-----GETTERS Y SETTERS
        double getReal() const{ return x; } 
        double getImag() const{ return y; }

        //setters
        void setReal(double xx){ x=xx; } 
        void setImag(double yy){ y=yy; }
        void setComp(double xx,double yy){ x=xx; y=yy;}

        //FUNCIONES AMIGAS
        //sobrecarga de cout
        friend inline std::ostream& operator<<(std::ostream& out, const Complex& z){
            out <<"(" <<z.x <<(z.y>=0 ? "+" : "-") <<std::abs(z.y) <<"i)";
            return out;
        }
        //sobrecarga de cin
        friend std::istream& operator>>(std::istream& in, Complex& z);
};


#endif

//-----CONSTRUCTOR PLANTILLA PARA CONVERSIÓN DESDE TIPOS NUMÉRICOS

template <typename T>
Complex operator+(T valor, const Complex& z){
    return Complex(valor)+z;
}

template <typename T>
Complex operator-(T valor, const Complex& z){
    return Complex(valor)-z;
}

template <typename T>
Complex operator*(T valor, const Complex& z){
    return Complex(valor)*z;
}

template <typename T>
Complex operator/(T valor, const Complex& z){
    return Complex(valor)/z;
}

template <typename T>
bool operator==(T valor, const Complex& z){
    return Complex(valor)==z;
}

template <typename T>
bool operator!=(T valor, const Complex& z){
    return !(Complex(valor)==z);
}





