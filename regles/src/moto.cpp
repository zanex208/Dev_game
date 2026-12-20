#include "moto.h"
#include <iostream>

void Moto::balisePassee(int nBalise)
{
    if(nBalise == (balise + 1))
        ++balise;
    else if(nBalise > (balise + 1))
        perdu = false;

}
void Moto::accelerer()
{
    vitesse += ACCELERATION;
    if(vitesse > vitesseMax)
        vitesse = vitesseMax;
}
void Moto::freiner()
{
    vitesse -= DECCELERATION;
    if (vitesse < 0)
        vitesse = 0;
    
    
}
void Moto::avancer()
{
    enMouvement = true;
    accelerer();
    y += vitesse;
}

void Moto::reculer()
{
    enMouvement = true;
    freiner();
    if(y < vitesse)
        y = 0;
    else
        y -= vitesse;
}
void Moto::gauche()
{
    if(auSol == false)
        return ;
    if(x < vitesse)
        x = 0;
    else
    {
        x -= vitesse;
    }
}
void Moto::droite()
{
    if(auSol == false)
        return ;
    x += vitesse;
}

void Moto::chute()
{
    --vie;
    if(vie == 0)
        perdu = true;

}

void Moto::sauter()
{
    if(enMouvement)
        auSol = false;
}
void Moto::atterir()
{
    auSol = true;
}

int Moto::getX()
{
    return x;
}
int Moto::getY()
{
    return y;
}
int Moto::getVitesse()
{
    return vitesse;
}
int Moto::getVie()
{
    return vie;
}
bool Moto::getPerdu()
{
    return perdu;
}
bool Moto::getAuSol()
{
    return auSol;
}
int Moto::getBalise()
{
    return balise;
}