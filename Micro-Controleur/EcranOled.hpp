/**

AUTHEUR : JAOJOMA ANJARANIAINA SEDRIC
FICHIER : EcranOled.hpp/EcranOled.cpp

Descritpion : 
      Ce fichier fait la gestion d'affichage sur l'ecran Oled

**/


#ifndef ECRANOLED_HPP
#define ECRANOLED_HPP

#include <Wire.h>
#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define LARG_SCREEN 128
#define HAUT_SCREEN 64 

class EcranOled
{
   public : 
          EcranOled() ;
          ~EcranOled() ;

          void displaySituation(String text) ;
          void displayDirection() ;

   private :
          Adafruit_SSD1306 *displays ;
          int x ;
          int y ;
  
} ;


#endif
