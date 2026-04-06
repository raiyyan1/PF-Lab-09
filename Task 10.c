#include <stdio.h>

int basicAttack(int dmg, int hp) {
    return hp - dmg;
}

int powerStrike(int dmg, int hp) {
    return hp - (int)(dmg * 2.5);
}

int heal(int dmg, int hp) {
    return hp + 20;
}

int poisonAttack(int dmg, int hp) {
    printf("Status Effect: Poison applied!\n");
    return hp - (dmg / 2);
}

int main() {
    int hp = 100;
    int dmg = 25;
    int (*action)(int, int);
    int choice;

    for (int i = 0; i < 3; i++) {
        printf("\nCurrent HP: %d\n", hp);
        printf("Select Action (1: Basic, 2: Power, 3: Heal, 4: Poison): ");
        scanf("%d", &choice);

        if (choice == 1) {
            action = basicAttack;
        } else if (choice == 2) {
            action = powerStrike;
        } else if (choice == 3) {
            action = heal;
        } else if (choice == 4) {
            action = poisonAttack;
        } else {
            printf("Invalid choice. Skipping turn.\n");
            continue;
        }

        hp = action(dmg, hp);
    }

    printf("\nFinal HP after 3 turns: %d\n", hp);

    return 0;
}
