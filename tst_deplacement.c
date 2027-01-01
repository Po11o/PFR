#include <stdio.h>
#include <assert.h>
#include "deplacement.h"

// gcc -Wall -Wextra -std=c11 tst_deplacement.c deplacement.c -o tst_deplacement 
// ./tst_deplacement

int main(void) {
    robot r;
    int res;

    printf("=== TEST 1 : Avancer dans les 4 directions ===\n");
    r = (robot){ .pos_x = 0, .pos_y = 0, .rotation = 0 };
    res = avancer_robot(&r, 10);
    printf("Rotation 0 (+10 x) -> ret=%d, x=%d, y=%d\n", res, r.pos_x, r.pos_y);
    assert(res == 1);
    assert(r.pos_x == 10 && r.pos_y == 0);

    r = (robot){ .pos_x = 0, .pos_y = 0, .rotation = 90 };
    res = avancer_robot(&r, 5);
    printf("Rotation 90 (+5 y) -> ret=%d, x=%d, y=%d\n", res, r.pos_x, r.pos_y);
    assert(res == 1);
    assert(r.pos_x == 0 && r.pos_y == 5);

    r = (robot){ .pos_x = 10, .pos_y = 5, .rotation = 180 };
    res = avancer_robot(&r, 4);
    assert(res == 1);
    assert(r.pos_x == 6 && r.pos_y == 5);

    r = (robot){ .pos_x = 10, .pos_y = 5, .rotation = 270 };
    res = avancer_robot(&r, 3);
    assert(res == 1);
    assert(r.pos_x == 10 && r.pos_y == 2);

    printf("\n=== TEST 2 : Reculer dans les 4 directions ===\n");
    r = (robot){ .pos_x = 10, .pos_y = 10, .rotation = 0 };
    res = reculer_robot(&r, 4);
    assert(res == 1);
    assert(r.pos_x == 6 && r.pos_y == 10);

    r = (robot){ .pos_x = 10, .pos_y = 10, .rotation = 90 };
    res = reculer_robot(&r, 3);
    assert(res == 1);
    assert(r.pos_x == 10 && r.pos_y == 7);

    r = (robot){ .pos_x = 10, .pos_y = 10, .rotation = 180 };
    res = reculer_robot(&r, 2);
    assert(res == 1);
    assert(r.pos_x == 12 && r.pos_y == 10);

    r = (robot){ .pos_x = 10, .pos_y = 10, .rotation = 270 };
    res = reculer_robot(&r, 5);
    assert(res == 1);
    assert(r.pos_x == 10 && r.pos_y == 15);

    printf("\n=== TEST 3 : Rotation invalide ===\n");
    r = (robot){ .pos_x = 1, .pos_y = 2, .rotation = 45 };
    assert(avancer_robot(&r, 10) == 0);
    assert(reculer_robot(&r, 10) == 0);
    assert(r.pos_x == 1 && r.pos_y == 2);

    printf("\n=== TEST 4 : Tourner à droite (modulo 360) ===\n");
    r = (robot){ .pos_x = 0, .pos_y = 0, .rotation = 270 };
    res = tourner_droite(&r, 90);
    printf("270 + 90 -> ret=%d, rot=%d\n", res, r.rotation);
    assert(res == 1);
    assert(r.rotation == 0);

    printf("\n=== TEST 5 : Tourner à gauche (modulo 360) ===\n");
    r = (robot){ .pos_x = 0, .pos_y = 0, .rotation = 0 };
    res = tourner_gauche(&r, 90);
    printf("0 - 90 -> ret=%d, rot=%d\n", res, r.rotation);
    assert(res == 1);
    assert(r.rotation == 270);

    printf("\nTous les tests unitaires ont réussi !\n");
    return 0;
}