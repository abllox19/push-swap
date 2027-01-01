# push_swap - trier deux piles

Projet de l'école 42 : trier une liste d'entiers avec deux piles et onze instructions seulement (sa, sb, ss, pa, pb, ra, rb, rr, rra, rrb, rrr), en utilisant le moins d'opérations possible.

## Comment ça marche

- 2 et 3 éléments : tri direct
- au-delà : tous les éléments sauf trois passent dans la pile B, puis chaque élément de B est évalué par son coût (le nombre d'opérations pour rejoindre sa place dans A) et le moins coûteux remonte à chaque tour. La pile A est remise en ordre à la fin par une rotation.

## Performances mesurées

Sur des tirages aléatoires, pires cas observés :

- 3 nombres : 2 instructions
- 5 nombres : 9 instructions
- 100 nombres : 612 instructions (le sujet demande moins de 700 pour la note maximale)
- 500 nombres : 4 972 instructions (moins de 5 500 pour la note maximale)

## Gestion des erreurs

Doublons, arguments non numériques et nombres hors de la plage int : le programme affiche « Error » sur la sortie d'erreur et sort avec le code 1.

## Compilation

    make
    ./push_swap 3 2 1 0

## Structure

- src/ : vérification des arguments, piles, instructions, tri et calcul de coût
- includes/push_swap.h : structures et prototypes
