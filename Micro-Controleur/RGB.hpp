#ifndef RGB_HPP
#define RGB_HPP

#include <Arduino.h>

class RGB
{
    public :
            RGB(byte pinR , byte pinG , byte pinB) ;
            ~RGB() ;

            void couleur(byte R , byte G ,byte B) ;
    private :
            byte m_pinR ;
            byte m_pinG ;
            byte m_pinB ;
  
};

#endif 
