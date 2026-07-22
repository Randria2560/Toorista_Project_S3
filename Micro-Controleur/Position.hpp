/**

AUTHEUR : JAOJOMA ANJARANIAINA SEDRIC
FICHIER : Position.hpp/Position.cpp

Descritpion : 
      Ce fichier , est la responsable de l'estimation de marche que fait l'usager

**/

#ifndef POSITION_HPP
#define POSITION_HPP

#include <Wire.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>

class Position
{

    public : 
            Position() ;
            ~Position() ;
            double getVitesse() ;
            double getDonne() ;

    private : 

            Adafruit_MPU6050 mpu ;
            sensors_event_t acceleration ;
            sensors_event_t gyro ;
            sensors_event_t temps ; 
            double ax ; 
            double ay ; 
            double az ;

            
            void initialisation() ;


  
} ;

#endif 
