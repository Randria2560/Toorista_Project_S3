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
     displays->setTextColor(WHITE) ;
     displays->clearDisplay() ;
}

EcranOled::~EcranOled()
{
  
}

void EcranOled::displaySituation(String text , byte police , byte x , byte y)
{
    displays->clearDisplay() ;
    displays->setCursor(x , y) ;
    displays->setTextSize(police) ;
    displays->print(text) ;
    displays->display() ;
}


void EcranOled::displayClear()
{
    displays->clearDisplay() ; 
}


void EcranOled::displayDirection()
{
  
}

void EcranOled::displayDirectionLeft()
{
     
     displays->fillRect(25 , 15 , 20 , 5 , 1) ; 
     displays->drawLine(45 , 17 , 45 - 15 * sin(M_PI / 4) , 17 - 15 * cos(M_PI / 4) , 1) ;
     displays->drawLine(45 , 17 , 45 - 15 * sin(M_PI / 4) , 17 + 15 * cos(M_PI / 4) , 1) ;
     
     displays->drawLine(47 , 17 , 47 - 15 * sin(M_PI / 4) , 17 - 15 * cos(M_PI / 4) , 1) ;
     displays->drawLine(47 , 17 , 47 - 15 * sin(M_PI / 4) , 17 + 15 * cos(M_PI / 4) , 1) ;
     
     displays->drawLine(49 , 17 , 49 - 15 * sin(M_PI / 4) , 17 - 15 * cos(M_PI / 4) , 1) ;
     displays->drawLine(49 , 17 , 49 - 15 * sin(M_PI / 4) , 17 + 15 * cos(M_PI / 4) , 1) ;
     
     displays->display() ;
}


void EcranOled::displayDirectionRight()
{
     displays->fillRect(68 , 15 , 20 , 5 , 1) ; 
     displays->drawLine(68 , 17 , 68 + 15 * sin(M_PI / 4) , 17 - 15 * cos(M_PI / 4) , 1) ;
     displays->drawLine(68 , 17 , 68 + 15 * sin(M_PI / 4) , 17 + 15 * cos(M_PI / 4) , 1) ;
     
     displays->drawLine(66 , 17 , 66 + 15 * sin(M_PI / 4) , 17 - 15 * cos(M_PI / 4) , 1) ;
     displays->drawLine(66 , 17 , 66 + 15 * sin(M_PI / 4) , 17 + 15 * cos(M_PI / 4) , 1) ;
     
     displays->drawLine(64 , 17 , 64 + 15 * sin(M_PI / 4) , 17 - 15 * cos(M_PI / 4) , 1) ;
     displays->drawLine(64 , 17 , 64 + 15 * sin(M_PI / 4) , 17 + 15 * cos(M_PI / 4) , 1) ;
     
     displays->display() ;
}


void EcranOled::displayDirectionUp()
{
     displays->fillRect(64 , 15 , 6 , 15 , 1) ;
     displays->drawLine(67 , 15 , 67 - 15 * sin(3 * M_PI / 4) , 15 + 15 * cos(M_PI / 4) , 1) ;
     displays->drawLine(67 , 15 , 67 + 15 * sin(3 * M_PI / 4) , 15 + 15 * cos(M_PI / 4) , 1) ;
     
     displays->drawLine(67 , 13 , 67 - 15 * sin(3 * M_PI / 4) , 13 + 15 * cos(M_PI / 4) , 1) ;
     displays->drawLine(67 , 13 , 67 + 15 * sin(3 * M_PI / 4) , 13 + 15 * cos(M_PI / 4) , 1) ;
     
     displays->drawLine(67 , 11 , 67 - 15 * sin(3 * M_PI / 4) , 11 + 15 * cos(M_PI / 4) , 1) ;
     displays->drawLine(67 , 11 , 67 + 15 * sin(3 * M_PI / 4) , 11 + 15 * cos(M_PI / 4) , 1) ;
     
     displays->display() ; 
}


void EcranOled::displayDirectionDown()
{
     displays->fillRect(64 , 15 , 6 , 15 , 1) ;
     displays->drawLine(67 , 30 , 67 - 15 * sin(3 * M_PI / 4) , 30 - 15 * cos(M_PI / 4) , 1) ;
     displays->drawLine(67 , 30 , 67 + 15 * sin(3 * M_PI / 4) , 30 - 15 * cos(M_PI / 4) , 1) ;
     
     displays->drawLine(67 , 32 , 67 - 15 * sin(3 * M_PI / 4) , 32 - 15 * cos(M_PI / 4) , 1) ;
     displays->drawLine(67 , 32 , 67 + 15 * sin(3 * M_PI / 4) , 32 - 15 * cos(M_PI / 4) , 1) ;
     
     displays->drawLine(67 , 34 , 67 - 15 * sin(3 * M_PI / 4) , 34 - 15 * cos(M_PI / 4) , 1) ;
     displays->drawLine(67 , 34 , 67 + 15 * sin(3 * M_PI / 4) , 34 - 15 * cos(M_PI / 4) , 1) ;
     
     displays->display() ; 
}
