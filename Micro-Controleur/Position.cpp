/**

AUTHEUR : JAOJOMA ANJARANIAINA SEDRIC
FICHIER : Position.hpp/Position.cpp

Descritpion : 
      Ce fichier , est la responsable de l'estimation de marche que fait l'usager

**/


#include "Position.hpp"

Position::Position()
{
    initialisation() ;
}

Position::~Position()
{
   
}

double Position::getVitesse()
{
    return 0.0 ;
}

double Position::getDonne() 
{
     return 0.0 ;
}


void Position::initialisation()
{
    if(!mpu.begin())
    {
       return ;
    }

    mpu.setAccelerometerRange(MPU6050_RANGE_8_G) ;
    mpu.setGyroRange(MPU6050_RANGE_500_DEG) ;
    mpu.setFilterBandwidth(MPU6050_BAND_21_HZ) ;
    
    delay(100) ;
}
