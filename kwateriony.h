#include <iostream>
#include <cmath>

template <typename T>
class Quaterion
    {   
    T a,b,c,d;    
    public:

    // a +bi +cj +dk tak jak w wikipedii

     Quaterion(): a(0),b(0),c(0),d(0) {} //konstruktor domyslny
     Quaterion(T a1): a(a1), b(0),c(0),d(0) {} // tylko czesc rzeczywista ma byc


     Quaterion(T a1, T b1, T c1, T d1): a(a1), b(b1), c(c1), d(d1) // wartosci przypisuje
     {}


     T real() const //bez const byl blad
        {
            return a;
        }

     T imag_b() const
        {
            return b;
        }


     T imag_c() const

        {
            return c;
        }


     T imag_d() const 

        {
            return d;
        }


     Quaterion operator+(const Quaterion<T>& right) const
    {
        return Quaterion<T>(
        a +right.a,
        b +right.b,
        c +right.c,
        d +right.d
        );
    }


     Quaterion operator-(const Quaterion<T>& right) const

    {
        return Quaterion<T>(
        a -right.a,
        b -right.b,
        c -right.c,
        d -right.d
        );
    }


    Quaterion operator*(const Quaterion& right) const
    {
        return Quaterion<T>(   //jak sie przemnozy to jest taki wzor
            a*right.a -  b*right.b - c*right.c -d*right.d,
            a*right.b +b*right.a + c*right.d - d*right.c,
            a*right.c -b*right.d +c*right.a + d*right.b,
            a*right.d +b*right.c -c*right.b + d *right.a

        );


    }

    Quaterion conj () const
    {
        return Quaterion(a,-b,-c,-d);
    }



    double abs() const
    {
        return std::sqrt(a*a + b*b +c*c +d*d);


    }


    bool operator==(const Quaterion<T>& right) const
    {
     return a== right.a && b== right.b && c== right.c && d== right.d; 
    }

    bool operator!=(const Quaterion& right) const
    {
     return !(a== right.a && b== right.b && c== right.c && d== right.d); 
    }



    friend std::ostream& operator<< (std::ostream& o, const Quaterion& q)
    {
        return o << q.real() << " " << q.imag_b() << " "<< q.imag_c() <<" " << q.imag_d(); 


    }

    };