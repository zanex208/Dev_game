#ifndef __MOTO__
    #define __MOTO__
   

    
    const int ACCELERATION = 10;
    const int DECCELERATION = 5;
    const int VITESSE_MAX = 80;

    class Moto
    {
        public:
            Moto() : balise(0), perdu(false), vitesse(0), vitesseMax(VITESSE_MAX), x(50), y(0), enMouvement(false), auSol(true), vie(3) {}
            int getX();
            int getY();
            int getVitesse();
            int getVie();
            bool getPerdu();
            bool getAuSol();
            int getBalise();
            void balisePassee(int nBalise);
            void avancer();
            void reculer();
            void gauche();
            void droite();
            void chute();
            void sauter();
            void atterir();
            
        private:
            void accelerer();
            void freiner();
            int balise;
            bool perdu;
            int vitesse, vitesseMax;
            int x;
            int y;
            bool enMouvement;
            bool auSol;
            int vie;

    };

    class Jouer : public Moto
    {
        using Moto::Moto;
        public:
        private:

    };
    class Adv1 : public Moto
    {
        using Moto::Moto;
        public:
        private:

    };

    class Adv2 : public Moto
    {
        using Moto::Moto;
        public:
        private:

    };

    class Adv3 : public Moto
    {
        using Moto::Moto;
        public:
        private:

    };


#endif