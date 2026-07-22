/**

AUTHEUR : JAOJOMA ANJARANIAINA SEDRIC
FICHIER : EcranOled.hpp/EcranOled.cpp

Descritpion : 
      Ce fichier fait la gestion d'affichage sur l'ecran Oled

**/

#include "EcranOled.hpp"

EcranOled::EcranOled()
{
     displays = new Adafruit_SSD1306(LARG_SCREEN , HAUT_SCREEN , &Wire , -1) ;

     displays->begin(SSD1306_SWITCHCAPVCC , 0x3c) ;
     displays->setTextSize(2) ;
     displays->setTextColor(WHITE) ;
     displays->clearDisplay() ;
}

EcranOled::~EcranOled()
{
  
}

void EcranOled::displaySituation(String text)
{
    displays->clearDisplay() ;
    displays->setCursor(5 , 5) ;
    displays->print("Teste Oled") ;
    displays->display() ;
    delay(2000) ;
}

void EcranOled::displayDirection()
{
  
}
