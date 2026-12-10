#ifndef __BALISE__
    #define __BALISE__

    #include "coordonnee.h"
    /*Balise: Représente un checkpoint à franchir dans l'ordre
     (position, rayon de détection, état de validation).*/
    class Balise
    {
        public:
            Balise() = default;
    
        private:
            Coordonnee coord;
            float rayon;
            bool EstAtteint;
            int cpt;
    };


#endif