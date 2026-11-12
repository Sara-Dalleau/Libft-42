*This activity has been created as part of the 42 curriculum by sardalle.*

# Libft

**English version | Version française ci-dessous**

## Description

Libft is my first project in the 42 core curriculum.

The goal of this project is to create my own static library in C by reimplementing functions from the standard C library and developing additional functions.

This project helps me understand how C functions work, including string manipulation, pointers, memory management, dynamic allocation, and linked lists.

The resulting library, `libft.a`, can be reused in future projects at 42.

### Part 1 - Libc Functions

This part consists of reimplementing functions from the C standard library with the `ft_` prefix.

**Character checks and conversions:**
- `ft_isalpha`: checks if a character is a letter.
- `ft_isdigit`: checks if a character is a digit.
- `ft_isalnum`: checks if a character is alphanumeric.
- `ft_isascii`: checks if a character belongs to the ASCII character set.
- `ft_isprint`: checks if a character is printable.
- `ft_toupper`: converts a lowercase letter to uppercase.
- `ft_tolower`: converts an uppercase letter to lowercase.

**String manipulation:**
- `ft_strlen`: calculates the length of a string.
- `ft_strlcpy`: copies a string into a size-limited buffer.
- `ft_strlcat`: concatenates strings while respecting the destination buffer size.
- `ft_strchr`: finds the first occurrence of a character.
- `ft_strrchr`: finds the last occurrence of a character.
- `ft_strncmp`: compares two strings up to a given number of characters.
- `ft_strnstr`: searches for a substring within a limited length.
- `ft_atoi`: converts a string into an integer.

**Memory manipulation:**
- `ft_memset`: fills a memory area with a given byte.
- `ft_bzero`: sets a memory area to zero.
- `ft_memcpy`: copies bytes from one memory area to another.
- `ft_memmove`: copies bytes while handling overlapping memory areas.
- `ft_memchr`: searches for a byte in a memory area.
- `ft_memcmp`: compares two memory areas.
- `ft_calloc`: allocates and initializes memory to zero.
- `ft_strdup`: creates a dynamically allocated copy of a string.

### Part 2 - Additional Functions

This part consists of creating functions for string manipulation, conversion, and output.

**String manipulation:**
- `ft_substr`: extracts a substring.
- `ft_strjoin`: joins two strings into a new string.
- `ft_strtrim`: removes specified characters from the beginning and end of a string.
- `ft_split`: splits a string using a delimiter.
- `ft_itoa`: converts an integer into a string.
- `ft_strmapi`: applies a function to each character and creates a new string.
- `ft_striteri`: applies a function to each character of an existing string.

**Output functions:**
- `ft_putchar_fd`: writes a character to a file descriptor.
- `ft_putstr_fd`: writes a string to a file descriptor.
- `ft_putendl_fd`: writes a string followed by a newline.
- `ft_putnbr_fd`: writes an integer to a file descriptor.

### Part 3 - Linked Lists

This part introduces singly linked lists using the `t_list` structure.

Each node contains:
- `content`: a pointer to the stored data.
- `next`: a pointer to the next node.

**Linked list functions:**
- `ft_lstnew`: creates a new node.
- `ft_lstadd_front`: adds a node at the beginning of a list.
- `ft_lstsize`: counts the nodes in a list.
- `ft_lstlast`: returns the last node.
- `ft_lstadd_back`: adds a node at the end of a list.
- `ft_lstdelone`: deletes a single node.
- `ft_lstclear`: deletes a node and all following nodes.
- `ft_lstiter`: applies a function to each node's content.
- `ft_lstmap`: creates a new list by applying a function to each node's content.

## Instructions

### Compilation

The project uses a Makefile to compile the source files and create the static library `libft.a`.

To compile the library:

    make

The Makefile uses the `cc` compiler with the following flags:

    -Wall -Wextra -Werror

### Makefile Commands

| Command | Description |
|---------|-------------|
| `make` | Compiles the necessary files and creates `libft.a`. |
| `make all` | Same purpose as `make`. |
| `make clean` | Removes object files (`.o`). |
| `make fclean` | Removes object files and `libft.a`. |
| `make re` | Cleans and rebuilds the entire library. |

### Usage

Include the library header in your C program:

    #include "libft.h"

Example using `ft_strlen`:

    #include "libft.h"
    #include <stdio.h>

    int main(void)
    {
        printf("%zu\n", ft_strlen("Hello 42"));
        return (0);
    }

Compile the program with the library:

    cc -Wall -Wextra -Werror main.c libft.a -o test

Run the executable:

    ./test

Expected output:

    8

The `main.c` file is only an example and is not part of the submitted project.

## Resources

### Documentation

- [Linux Manual Pages](https://man7.org/linux/man-pages/) - C function documentation.
- [cppreference](https://en.cppreference.com/w/c) - C language reference.
- [GNU Make Manual](https://www.gnu.org/software/make/manual/) - Makefile documentation.
- [OpenClassrooms](https://openclassrooms.com/) - Programming learning resources.
- Official 42 Libft subject, version 1.3.

### Artificial Intelligence Usage

I used ChatGPT as a learning tool to better understand certain C programming concepts and how Makefiles work.

AI helped me with:
- Understanding pointers and memory manipulation.
- Understanding the behavior of certain libc functions.
- Identifying and understanding errors during testing.
- Understanding Makefile variables and rules.
- Structuring and writing this README.

The goal was to improve my understanding and develop my own reasoning so that I could write, test, and explain my code independently.

---

# Libft - Version française

## Description

Libft est mon premier projet du tronc commun de l'École 42.

L'objectif de ce projet est de créer ma propre bibliothèque statique en langage C, en recodant des fonctions de la bibliothèque standard et en développant des fonctions supplémentaires.

Ce projet me permet de mieux comprendre le fonctionnement des fonctions C, la manipulation des chaînes de caractères, les pointeurs, la gestion de la mémoire, l'allocation dynamique et les listes chaînées.

La bibliothèque créée, `libft.a`, pourra être réutilisée dans mes prochains projets à 42.

### Partie 1 - Fonctions de la libc

Cette première partie consiste à reproduire le comportement de fonctions existantes de la bibliothèque C, en ajoutant le préfixe `ft_`.

**Vérification et conversion des caractères :**
- `ft_isalpha` : vérifie si un caractère est une lettre.
- `ft_isdigit` : vérifie si un caractère est un chiffre.
- `ft_isalnum` : vérifie si un caractère est alphanumérique.
- `ft_isascii` : vérifie si un caractère appartient à la table ASCII.
- `ft_isprint` : vérifie si un caractère est imprimable.
- `ft_toupper` : convertit une lettre minuscule en majuscule.
- `ft_tolower` : convertit une lettre majuscule en minuscule.

**Manipulation des chaînes de caractères :**
- `ft_strlen` : calcule la longueur d'une chaîne.
- `ft_strlcpy` : copie une chaîne dans un espace mémoire limité.
- `ft_strlcat` : concatène deux chaînes en tenant compte de la taille disponible.
- `ft_strchr` : recherche la première occurrence d'un caractère.
- `ft_strrchr` : recherche la dernière occurrence d'un caractère.
- `ft_strncmp` : compare deux chaînes sur un nombre limité de caractères.
- `ft_strnstr` : recherche une sous-chaîne dans une chaîne.
- `ft_atoi` : convertit une chaîne en entier.

**Manipulation de la mémoire :**
- `ft_memset` : remplit une zone mémoire avec une valeur.
- `ft_bzero` : initialise une zone mémoire à zéro.
- `ft_memcpy` : copie une zone mémoire vers une autre.
- `ft_memmove` : copie une zone mémoire en gérant les chevauchements.
- `ft_memchr` : recherche un octet dans une zone mémoire.
- `ft_memcmp` : compare deux zones mémoire.
- `ft_calloc` : alloue et initialise une zone mémoire à zéro.
- `ft_strdup` : crée une copie d'une chaîne en allouant de la mémoire.

### Partie 2 - Fonctions supplémentaires

Cette partie consiste à développer des fonctions permettant de manipuler des chaînes de caractères, de convertir des valeurs et d'afficher des données.

**Manipulation des chaînes :**
- `ft_substr` : extrait une sous-chaîne.
- `ft_strjoin` : concatène deux chaînes dans une nouvelle chaîne.
- `ft_strtrim` : supprime certains caractères au début et à la fin d'une chaîne.
- `ft_split` : découpe une chaîne en plusieurs sous-chaînes.
- `ft_itoa` : convertit un entier en chaîne de caractères.
- `ft_strmapi` : applique une fonction à chaque caractère et crée une nouvelle chaîne.
- `ft_striteri` : applique une fonction à chaque caractère d'une chaîne existante.

**Affichage avec un descripteur de fichier :**
- `ft_putchar_fd` : affiche un caractère.
- `ft_putstr_fd` : affiche une chaîne.
- `ft_putendl_fd` : affiche une chaîne suivie d'un retour à la ligne.
- `ft_putnbr_fd` : affiche un entier.

### Partie 3 - Listes chaînées

Cette partie consiste à manipuler des listes chaînées simples à l'aide de la structure `t_list`.

Chaque élément de la liste est appelé un noeud (*node*).

Il contient :
- `content` : un pointeur vers la donnée stockée.
- `next` : un pointeur vers le noeud suivant.

**Fonctions :**
- `ft_lstnew` : crée un nouveau noeud.
- `ft_lstadd_front` : ajoute un noeud au début de la liste.
- `ft_lstsize` : compte le nombre de noeuds.
- `ft_lstlast` : retourne le dernier noeud.
- `ft_lstadd_back` : ajoute un noeud à la fin.
- `ft_lstdelone` : supprime un seul noeud.
- `ft_lstclear` : supprime un noeud et tous les noeuds suivants.
- `ft_lstiter` : applique une fonction au contenu de chaque noeud.
- `ft_lstmap` : crée une nouvelle liste en appliquant une fonction au contenu de chaque noeud.

## Instructions

### Compilation

Le projet utilise un Makefile pour compiler les fichiers sources et créer la bibliothèque statique `libft.a`.

Pour compiler le projet :

    make

Le Makefile utilise le compilateur `cc` avec les options :

    -Wall -Wextra -Werror

### Commandes du Makefile

| Commande | Description |
|----------|-------------|
| `make` | Compile les fichiers nécessaires et crée `libft.a`. |
| `make all` | Même objectif que `make`. |
| `make clean` | Supprime les fichiers objets `.o`. |
| `make fclean` | Supprime les fichiers `.o` et `libft.a`. |
| `make re` | Supprime puis recompile entièrement la bibliothèque. |

### Utilisation

Pour utiliser Libft dans un programme C, il faut inclure le fichier d'en-tête :

    #include "libft.h"

Exemple avec `ft_strlen` :

    #include "libft.h"
    #include <stdio.h>

    int main(void)
    {
        printf("%zu\n", ft_strlen("Hello 42"));
        return (0);
    }

Compiler ce programme avec la bibliothèque :

    cc -Wall -Wextra -Werror main.c libft.a -o test

Puis exécuter :

    ./test

Résultat attendu :

    8

Le fichier `main.c` est uniquement un exemple d'utilisation et ne fait pas partie des fichiers à rendre.

## Resources

### Documentation

- [Linux Manual Pages](https://man7.org/linux/man-pages/) : documentation des fonctions C.
- [cppreference](https://en.cppreference.com/w/c) : références sur le langage C.
- [GNU Make Manual](https://www.gnu.org/software/make/manual/) : documentation sur les Makefiles.
- [OpenClassrooms](https://openclassrooms.com/) : ressources pédagogiques sur la programmation.
- Sujet officiel Libft v1.3 de l'École 42.

### Utilisation de l'intelligence artificielle

J'ai utilisé ChatGPT comme support pédagogique pour mieux comprendre certaines notions du langage C et le fonctionnement du Makefile.

L'IA m'a notamment aidée à :
- Comprendre les pointeurs et la manipulation de la mémoire.
- Comprendre le fonctionnement de certaines fonctions de la libc.
- Identifier et comprendre des erreurs pendant mes tests.
- Comprendre les règles et les variables du Makefile.
- Structurer et rédiger ce README.

L'objectif de cette utilisation était de mieux comprendre les concepts abordés et de développer mon raisonnement pour pouvoir écrire, tester et expliquer mon propre code.
