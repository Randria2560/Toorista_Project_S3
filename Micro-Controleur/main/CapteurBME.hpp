/**
AUTHEUR : JAOJOMA ANJARANIAINA SEDRIC
FICHIER : CapteurBME.hpp/CapteurBME.cpp

Descritpion : 
    Ce fichier est un fichier class qui sera responsable de la mesure de Pression dans la site

**/

#ifndef CAPTEURBME_HPP
#define CAPTEURBME_HPP


#include <Wire.h>
#include <Adafruit_Sensor.h>
#include <Adafruit_BME280.h>

class CapteurBME
{
    public : 
            CapteurBME(uint8_t addr) ;
            ~CapteurBME() ;
      
            void traitement() ;
            double getPression() ;
            double getTemperature() ;

    private : 
            double m_pression ;
            double m_temperature ;
            
            Adafruit_BME280 bme ;

            void initialisation(uint8_t addr) ;
            
  
} ;

#endif
