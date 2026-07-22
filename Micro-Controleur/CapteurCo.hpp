/**

AUTHEUR : JAOJOMA ANJARANIAINA SEDRIC
FICHIER : CapteurCo.hpp/CapteurCo.cpp

Descritpion : 
      Ce fichier estun programme qui fait la gestion du Capteur de 
      mesure de la Qualite de l'aire dans la site

**/


#ifndef CAPTEURCO_HPP
#define CAPTEURCO_HPP

class CapteurCo
{

   public : 
           CapteurCo(byte pin) ;
           ~CapteurCo() ;
           double getQuality() ;
           void traitement() ;
           
   private : 
           double quality ;
           byte m_pin ; 
  
} ;

#endif
