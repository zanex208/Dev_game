#ifndef __MOTO__
    #define __MOTO__
    #include "coordonnee.h"

    enum CouleurMoto
    {
        bleu,
        noir,
        jaune,
        
    };
    
    class Moto
    {
        public:
            Moto() = default;
        private:
            CouleurMoto couleur;
            double VitesseMax;
            Coordonnee coord;

    };

    class Jouer : public Moto
    {
        public:
        private:

    };
    class Adv1 : public Moto
    {
        public:
        private:

    };

    class Adv2 : public Moto
    {
        public:
        private:

    };

    class Adv3 : public Moto
    {
        public:
        private:

    };


#endif