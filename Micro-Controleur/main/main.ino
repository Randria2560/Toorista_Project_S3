/**
AUTHEUR : JAOJOMA ANJARANIAINA SEDRIC
FICHIER : main.ino

Descritpion : 
      Ce fichier , est fichier principal du programme 
**/

#include "CapteurBME.hpp"
#include "CapteurCo.hpp"
#include "EcranOled.hpp"
#include "MicroSD.hpp"
#include "Position.hpp"
#include "RGB.hpp"

CapteurBME *bme ;
CapteurCo *co ;
EcranOled *ecran ;
Position *position ; 
RGB *led ;

void setup() 
{
    ecran = new EcranOled() ;
    Serial.begin(9600) ;   
}

void loop() 
{

   ecran->displaySituation("Test Oled" , 2 , 5 , 5) ;
   delay(2000) ;
   
   ecran->displayClear() ;
   
   ecran->displaySituation(" teste " , 1 , 5 , 5) ;
   delay(2000) ;
   
   ecran->displayClear() ;
   
   ecran->displayDirectionLeft() ;
   delay(2000) ;

   ecran->displayClear() ;

   ecran->displayDirectionRight() ;
   delay(2000) ;

   ecran->displayClear() ;

   ecran->displayDirectionUp() ;
   delay(2000) ;

   ecran->displayClear() ;

   ecran->displayDirectionDown();
   delay(2000) ;

   ecran->displayClear() ;

   
}
