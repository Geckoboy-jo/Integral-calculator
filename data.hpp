#include "top.hpp"

class Item
{
private:
    double sign;
    double coefficient;
    double exponent;
public:
    Item(){sign = coefficient = exponent = 0;}
    ~Item(){}
    //getters and setters
    double getSign() { return sign; }
    double getCoefficient() { return coefficient; }
    double getExponent() { return exponent; }

    void setSign(double s) { sign = s; }
    void setCoefficient(double c) { coefficient = c; }
    void setExponent(double e) { exponent = e; }  
};