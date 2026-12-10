# NOM DU JEU: **ZERO_/_NDEM**
## THEME: 
    La course de motos sur la piste rouge
## BUT:
    ateindre la ligne d'arrivee en premier
## REGLES:
    [1]: Quand le joueur prend une virage a grande vitesse il tombe de sa moto. LA chance de chute depend aussi du type de terrain.
    [2]: Entre deux balises (checkpoints) le chemin est libre mais il ne faut pas louper une balise ou peine de defaite.
    [3]: Pour gagner tu dois franchir la ligne d'arrivee en premier.
    [4]: Lorsque tu es en l'air, tu ne peux pas faire de virage.
## VISTOIRE:
    Le joueur gagne en arrivant premier a la course.
## DEFAITE:
    Le joueur perd s'il manque une balise ou tombe trois fois.
## CONTRAINTE: « on ne voit qu'autour du joueur ».

## **Comment mon jeu la respecte:** 
Dans la classe **Moto**, il y'aura la sous classe **joueur**. Les coordonees du joueur sont dynamique mais le point de vue sera fixe a un point dans le 'joueur'. Ainsi, le joueur sera suivi constament. Le field of view (viewport) sera donc fixe et centre sur le joueur et en dimensionnant le viewport autour du joueur avec faible perimetre.

La camera sera toujours a (x,y) distance fixe d'un point du joueur (un point dans le skin du joueur).