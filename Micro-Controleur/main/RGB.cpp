/**
AUTHEUR : JAOJOMA ANJARANIAINA SEDRIC
FICHIER : RGB.hpp/RGB.cpp

Descritpion : 
     Ce fichier la gestion des Led a allume pour l'Etat critique dans le site

**/

#include "RGB.hpp"

RGB::RGB(byte pinR , byte pinG , byte pinB)
{
    m_pinR = pinR ;
    m_pinG = pinG ;
    m_pinB = pinB ;

    pinMode(m_pinR , OUTPUT) ;
    pinMode(m_pinG , OUTPUT) ;
    pinMode(m_pinB , OUTPUT) ;
}

void RGB::couleur(byte R , byte G , byte B)
{
   analogWrite(m_pinR , R) ;
   analogWrite(m_pinG , G) ;
   analogWrite(m_pinB , B) ;
   delayMicroseconds(100) ;
}
