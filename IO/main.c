#include <stdio.h>

int main() {
    printf("    _______\n");    // tête du serpent
    printf("   /       \\\n");   // cou du serpent
    printf("  | (o) (o) |\n");   // première partie du corps
    printf("   \\  ___  /\n");     // queue du serpent

    // Corps du serpent (cercles répétés 40 fois)
    for (int i = 0; i < 40; ++i) {
        printf("    |  o  |\n");
    }

    return 0;
}
