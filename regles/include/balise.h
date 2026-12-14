#ifndef __BALISE__
    #define __BALISE__

    /*Balise: Représente un checkpoint à franchir dans l'ordre
     (position, rayon de détection, état de validation).*/
    class Balise
    {
        public:
            Balise() = default;
    
        private:
        
            float rayon;
            bool EstAtteint;
            int cpt;
    };


#endif