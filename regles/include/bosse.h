#ifndef __BOSSE__
    #define __BOSSE__
    #include "coordonnee.h"
    /*Zone déclenchant un saut vertical, définissant la durée de vol.*/
    class Bosse
    {
        public:
            Bosse() = default;
        private:
            float duree;
    };


#endif