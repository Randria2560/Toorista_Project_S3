/**
AUTHEUR : JAOJOMA ANJARANIAINA SEDRIC
FICHIER : MicroSD.hpp/MicroSD.cpp

Descritpion : 
     Ce fichier fait la gestion des données pour l'ecrire dans , une carte MicroSD 
     exemple les donnés permettant de rebourser le chemin ;

**/


#include "MicroSD.hpp"

MicroSD::MicroSD(byte cs , byte mosi , byte miso , byte sck) 
{
    pin_cs = cs ;
    pin_mosi = mosi ;
    pin_miso = miso ; 
    pin_sck = sck ;

    initialisation() ;
}

MicroSD::~MicroSD()
{
  
}

void MicroSD::initialisation()
{
     if(!SD.begin(pin_cs))
     {
        return ;
     }
}


void MicroSD::traitement() 
{
  
}
