# Projet printf

## Description du projet et de la fonction printf

Ce projet réalisé à Holberton School consiste à recréer une version simplifiée de la fonction printf du langage C.

La fonction _printf permet d'afficher du texte, des caractères, des chaînes de caractères et des nombres entiers sur la sortie standard (STDOUT).

## Prototype

```c
int _printf(const char *format, ...);
```

La fonction retourne le nombre de caractères affichés
en cas de réussite, ou -1 en cas d'erreur.

### Fonctionnement de get_print_func.c

La fonction `get_print_func` joue le rôle de dispatcher.

Elle utilise un tableau de structures contenant des
spécificateurs et des pointeurs de fonctions.

| Spécificateur | Fonction appelée |
|---|---|
| `%c` | `print_char` |
| `%s` | `print_string` |
| `%%` | `print_percent` |
| `%d` | `print_nums` |
| `%i` | `print_nums` |

Si aucun spécificateur correspondant n'est trouvé,
la fonction retourne `NULL`.

### Fonctions et conversions de print_chars.c

Le fichier `print_chars.c` contient trois fonctions permettant de gérer les conversions de la tâche 0.

| Fonction | Format | Description | Exemple | Retour |
|---|---|---|---|---|
| `print_char` | `%c` | Affiche un seul caractère | A | 1 |
| `print_string` | `%s` | Affiche une chaîne de caractères | Bonjour | 7 |
| `print_percent` | `%%` | Affiche le symbole pourcentage | % | 1 |

#### Fonctionnement

- `_putchar` permet d'afficher les caractères sur la sortie standard (STDOUT).
- `va_arg` permet de récupérer les arguments pour `%c` et `%s`.
- Le format `%%` ne nécessite aucun argument.
- La boucle `while` permet de parcourir une chaîne jusqu'au caractère de fin `\0`.

Chaque fonction retourne le nombre de caractères affichés en cas de réussite.

### Fonctions et conversions de print_nums.c

Le fichier `print_nums.c` permet de gérer les conversions de la tâche 1.

| Fonction | Format | Description | Exemple | Retour |
|---|---|---|---|---|
| `print_nums` | `%d` | Affiche un nombre entier signé | 123 | 3 |
| `print_nums` | `%i` | Affiche un nombre entier signé | -123 | 4 |

#### Fonctionnement

- `va_arg` permet de récupérer un nombre entier.
- `num` stocke le nombre récupéré.
- Si le nombre est négatif, le signe `-` est affiché.
- `divisor` permet de récupérer les chiffres dans le bon ordre.
- La division `/` et le modulo `%` permettent de séparer les chiffres.
- `_putchar` permet d'afficher chaque caractère.
- `count` compte le nombre de caractères affichés.

La fonction retourne le nombre de caractères affichés en cas de réussite.

## Compilation

Cloner le dépôt GitHub :

git clone https://github.com/CarlaDub/holbertonschool-printf.git

Accéder au dossier du projet :

cd holbertonschool-printf

Créer un fichier de test /tmp/printf_test.c contenant une fonction main, en utilisant l'exemple ci-dessous.

Compiler les fichiers avec GCC :

gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -I. *.c /tmp/printf_test.c -o /tmp/printf_test

Exécuter le programme :

/tmp/printf_test

## Requirements

### Prérequis

Langage C.

Ubuntu ou environnement Linux compatible.

Compilateur GCC.

Standard GNU89.

Respect du style Betty.

Fichier d'en-tête main.h.

Git et GitHub pour la collaboration.

### Contraintes

Utilisation des fonctions variadiques.

Utilisation des pointeurs de fonctions.

Affichage sur la sortie standard (STDOUT).

Pas de gestion des flags.

Pas de gestion de la largeur (width).

Pas de gestion de la précision (precision).

Pas de gestion des modificateurs de longueur (length modifiers).

## Exemples d'utilisation de la fonction _printf

### Code source

#include "main.h"

int main(void)
{
	_printf("Hello Holberton!\n");
	_printf("Character: %c\n", 'A');
	_printf("String: %s\n", "Hello");
	_printf("Percent: %%\n");
	_printf("Number: %d\n", 42);
	_printf("Integer: %i\n", -42);

	return (0);
}

### Résultat en STDOUT

```text
Hello Holberton!
Character: A
String: Hello
Percent: %
Number: 42
Integer: -42
```

## Man page
Le fichier man_3_printf présente le manuel d'utilisation de la fonction _printf.

Pour consulter le manuel :

```bash
man ./man_3_printf
```

## Testing
Les tests permettent de vérifier le fonctionnement de la fonction _printf et des différents spécificateurs.

### Vérification du style Betty

```bash
betty *.c main.h
```

```c
int _printf(const char *format, ...);
```

### Résultats des tests de base

| Test | Résultat attendu | Résultat obtenu | Statut |
|---|---|---|---|
| Texte simple | Hello Holberton! | Hello Holberton! | Réussi |
| `%c` | A | A | Réussi |
| `%s` | Hello | Hello | Réussi |
| `%%` | % | % | Réussi |
| `%d` | 42 | 42 | Réussi |
| `%i` | -42 | -42 | Réussi |

La compilation avec GCC et les premiers tests de base
ont été réalisés avec succès.

### Tests supplémentaires à vérifier

Nombre égal à zéro.

Nombre entier minimum (INT_MIN).

Nombre entier maximum (INT_MAX).

Chaîne de caractères vide.

Chaîne de caractères NULL.

Format NULL.

Spécificateur inconnu.

Valeur de retour de _printf.

## Flowchart
Ce diagramme représente le fonctionnement de la fonction `_printf`
et la gestion des conversions `%c`, `%s`, `%%`, `%d` et `%i`.

![Printf Flowchart](Projet%20printf.drawio.png)

### Explication du flowchart

1. La fonction reçoit le texte et les arguments.
2. Elle initialise le compteur à zéro et utilise
   `va_start` pour accéder aux arguments.
3. Elle parcourt la chaîne de format.
4. Si elle rencontre un caractère normal, elle
   l'affiche directement.
5. Si elle rencontre le symbole `%`, elle utilise
   `get_print_func` pour rechercher la fonction
   correspondant au spécificateur.
6. Elle appelle la fonction adaptée pour afficher
   les données.
7. Elle actualise le compteur et continue à
   parcourir le texte.
8. À la fin, elle utilise `va_end` et retourne
   le nombre total de caractères affichés.

## Authors

- Carla Dubreuil
- Zakaria Belguembour

Holberton School - Novembre 2026