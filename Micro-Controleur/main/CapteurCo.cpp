/**

AUTHEUR : JAOJOMA ANJARANIAINA SEDRIC
FICHIER : CapteurCo.hpp/CapteurCo.cpp

Descritpion : 
      Ce fichier estun programme qui fait la gestion du Capteur de 
      mesure de la Qualite de l'aire dans la site

**/


#include <Arduino.h>
#include "CapteurCo.hpp"

CapteurCo::CapteurCo(byte pin)
{
     m_pin = pin ;
}

CapteurCo::~CapteurCo()
{
  
}

double CapteurCo::getQuality()
{
    return quality ;
}

void CapteurCo::traitement()
{
    quality = analogRead(m_pin) ;
}
