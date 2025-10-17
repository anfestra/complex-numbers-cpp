#include "Complex.h"
#include <cstdlib>  
#include <string>

//----- IMPLEMENTACION DE LA CLASE COMPLEX

Complex& Complex::operator=(const Complex& z) {
    if (this != &z) {
        x = z.x;
        y = z.y;
    }
    return *this;
}

Complex& Complex::operator+=(const Complex& z){
    x+=z.x;
    y+=z.y;
    return *this;
}

Complex& Complex::operator-=(const Complex& z){
    x-=z.x;
    y-=z.y;
    return *this;
}

//----- IMPLEMENTACIÓN FUNCIONES AMIGAS
std::istream& operator>>(std::istream& in, Complex& z) {
    double xx, yy;
    if (in >> xx >> yy) {
        // Consumir espacios y una 'i' opcional que quedó pegada a la parte imaginaria
        in >> std::ws;                 // come espacios
        if (in.peek() == 'i' || in.peek() == 'I')
            in.get();                  // consume la 'i'

        z.setComp(xx, yy);
    } else {
        in.clear();                    // limpia failbit
        std::string token;
        in >> token;                   // lee "a+bi", "-3i", "4", etc.
        const char* p = token.c_str();
        char* end;
        double xcart = std::strtod(p, &end);
        double ycart = 0.0;
        if (*end == '+' || *end == '-') {
            ycart = std::strtod(end, &end);
            if (*end == 'i' || *end == 'I') ++end;  // opcional: consumir 'i'
        } else if (*end == 'i' || *end == 'I') {
            // caso como "3i" o "-2i"
            ycart = xcart; 
            xcart = 0.0;
        }
        z.setComp(xcart, ycart);
    }
    return in;
}
