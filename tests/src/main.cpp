#include <iostream>
#include <ctime> // time()
#include <cstdlib> // srand() et rand()
#include <vector>
#include "bosse.h"
#include "moto.h"
//......................
struct Temp 
{
    int x, y, vitesse;
    
};
//......................
void creerBosses(std::vector<Bosse>& b);
bool bosseHeurtee(Moto m);
//......................
int main() {

    Moto m;
    Temp t;
    // test du deplacement en avant
    t.vitesse = m.getVitesse();
    t.y = m.getY();
    m.avancer();
    bool avance = m.getY() > t.y ? true : false;
    bool accelere = t.vitesse < m.getVitesse() ? true : false;
    std::cout << "AVANCE " << (avance ? " : OUI" : " : NON") << std::endl;
    std::cout << "ACCELERATION ? " << t.vitesse << (accelere ? " -> " : " = ") << m.getVitesse() << (accelere ? " : OUI" : " : NON") << std::endl;
    
    //test de balise atteint par le moto
    m.balisePassee(1);
    if (m.getPerdu())
    {
        std::cout << "BALISE [" << m.getBalise() + 1 <<"]  ATTEINT ?     : NON [DEFAITE :( ]" << std::endl;
        return 0;
    }
    else
    {
        std::cout << "BALISE [" << m.getBalise() + 1 <<"]  ATTEINT ?      : OUI [PARTIE CONTINUE]" << std::endl;
    }
    

    // test du deplacement en arriere
    t.vitesse = m.getVitesse();
    t.y = m.getY();
    m.reculer();
    bool recule = m.getY() < t.y ? true : false;
    bool deccelere = t.vitesse > m.getVitesse() ? true : false;
    std::cout << "RECULE " << (recule ? " : OUI" : " : NON") << std::endl;
    std::cout << "DECCELERATION ? " << t.vitesse << (deccelere ? " -> " : " = ") << m.getVitesse() << (deccelere ? " : OUI" : " : NON") << std::endl;
    
    bool vireGauche, vireDroite;

    // test de collision (saut de la moto)
    if(bosseHeurtee(m))
    {
            m.sauter();

                //test de deplacement vers la droite
        t.x = m.getX();
        m.gauche();
        vireGauche = t.x > m.getX() ? true : false;
        std::cout << "VIRE A GAUCHE" << (vireGauche ? " : OUI" : " : NON") << std::endl;
        std::cout << "MOTO AU SOL ?" << (m.getAuSol() ? " : OUI" : " : NON") << std::endl;

                //test de deplacement vers la droite
        t.x = m.getX();
        m.droite();
        vireDroite = t.x < m.getX() ? true : false;
        std::cout << "VIRE A DROITE" << (vireDroite ? " : OUI" : " : NON") << std::endl;
        std::cout << "MOTO AU SOL ?" << (m.getAuSol() ? " : OUI" : " : NON") << std::endl;
    }

    // test apres atterrissage
    m.atterir();

            //test de deplacement vers la gauche
    t.x = m.getX();
    m.gauche();
    vireGauche = t.x > m.getX() ? true : false;
    std::cout << "VIRE A GAUCHE" << (vireGauche ? " : OUI" : " : NON") << std::endl;
    std::cout << "MOTO AU SOL ?" << (m.getAuSol() ? " : OUI" : " : NON") << std::endl;

    
            //test de deplacement vers la droite
    t.x = m.getX();
    m.droite();
    vireDroite = t.x < m.getX() ? true : false;
    std::cout << "VIRE A DROITE" << (vireDroite ? " : OUI" : " : NON") << std::endl;
    std::cout << "MOTO AU SOL ?" << (m.getAuSol() ? " : OUI" : " : NON") << std::endl;

    //test de chute
    m.chute();
    if(m.getPerdu())
    {
        std::cout << "CHUTE ? : OUI  || VIE(S) RESTANTE(S) -> " << m.getVie() << "  DEFAITE :( " << std::endl;
        return 0;
    }
    else
    {
        std::cout << "CHUTE ? : OUI || VIE(S) RESTANTE(S) -> " << m.getVie() << std::endl;
    }
        
    //test de chute
    m.chute();
    if(m.getPerdu())
    {
        std::cout << "CHUTE ? : OUI  || VIE(S) RESTANTE(S) -> " << m.getVie() << "  DEFAITE :( " << std::endl;
        return 0;
    }
    else
    {
        std::cout << "CHUTE ? : OUI || VIE(S) RESTANTE(S) -> " << m.getVie() << std::endl;
    }

    //test de chute
    m.chute();
    if(m.getPerdu())
    {
        std::cout << "CHUTE ? : OUI  || VIE(S) RESTANTE(S) -> " << m.getVie() << "  DEFAITE :( " << std::endl;
        return 0;
    }
    else
    {
        std::cout << "CHUTE ? : OUI || VIE(S) RESTANTE(S) -> " << m.getVie() << std::endl;
    }
    return 0;
}
//.......................
void creerBosses(std::vector<Bosse>& b)
{
    srand(time(nullptr)); // permet de choissir une liste de nombres en foncton du temps ecoule en seconde (entre le 1er janvier 1970 et le moment de la compilation)
    for (int i = 0; i < 200; i++)
    {
        Bosse temp;
        temp.x = rand() % 20; // renvoi un entier entre 0 et 19
        temp.y = rand() % 30; // renvoi un entier entre 0 et 29
        b.push_back(temp);
    }
}
bool bosseHeurtee(Moto m)
{
    std::vector<Bosse> Bo;
    creerBosses(Bo);
    for(const auto& i : Bo)
    {
        if(m.getX() == i.x && m.getY() == i.y)
            return true;
    }
    return false;
}