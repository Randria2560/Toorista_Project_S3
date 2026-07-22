/**
AUTHEUR : JAOJOMA ANJARANIAINA SEDRIC
FICHIER : MicroSD.hpp/MicroSD.cpp

Descritpion : 
     Ce fichier fait la gestion des données pour l'ecrire dans , une carte MicroSD 
     exemple les donnés permettant de rebourser le chemin ;

**/

#ifndef MICROSD_HPP
#define MICROSD_HPP

#include <SPI.h>
#include <SD.h>

class MicroSD
{
    public : 
            MicroSD(byte cs , byte mosi , byte miso , byte sck) ;
            ~MicroSD() ;

            void traitement() ;
            
    private :
            byte pin_cs ; //Chip Select
            byte pin_mosi ;  //Master Out 
            byte pin_miso ; //Master In 
            byte pin_sck ;  // Horloge
           
            void initialisation() ;
            
} ;

#endif 
