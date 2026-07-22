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
#define HAUT_SCREEN 35 

class EcranOled
{
   public : 
          EcranOled() ;
          ~EcranOled() ;

          void displaySituation(String text , byte police , byte x , byte y) ;
          void displayDirection() ;
          
          void displayDirectionLeft() ;
          void displayDirectionRight() ;
          void displayDirectionUp() ;
          void displayDirectionDown() ;

          void displayClear() ;


   private :
          Adafruit_SSD1306 *displays ;

  
} ;


#endif
