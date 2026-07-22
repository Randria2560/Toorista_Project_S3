/**
AUTHEUR : JAOJOMA ANJARANIAINA SEDRIC
FICHIER : CapteurBME.hpp/CapteurBME.cpp

Descritpion : 
    Ce fichier est un fichier class qui sera responsable de la mesure de Pression dans la site

**/

#include "CapteurBME.hpp"

CapteurBME::CapteurBME(uint8_t addr)
{
     initialisation(addr) ;
}

CapteurBME::~CapteurBME()
{
  
}

void CapteurBME::traitement()
{
    m_pression = (bme.readPressure() / 100.0) ; //hectoPascal
    m_temperature = bme.readTemperature() ;   //Degre C°
}

double CapteurBME::getPression()
{
    return m_pression ;
}

double CapteurBME::getTemperature()
{
    return m_temperature ;
}

void CapteurBME::initialisation(uint8_t addr)
{
     if(!bme.begin(addr))
     {
        return ;
     }

}
