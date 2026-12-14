#ifndef __MOTO__
    #define __MOTO__
   

    
    const int ACCELERATION = 10;
    const int DECCELERATION = 5;
    const int VITESSE_MAX = 80;

    class Moto
    {
        public:
            Moto() = delete;
            Moto() : balise(0), perdu(false), vitesse(0), vitesseMax(VITESSE_MAX), x(50), y(0), enMouvement(false), auSol(true), vie(3) {}
            void balisePassee(int nBalise);
            void accelerer();
            void freiner();
            void avance();
            void reculer();
            void gauche();
            void droite();
            void chute();
            void sauter();
            void atterir();
        private:
        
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