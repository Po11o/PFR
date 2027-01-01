#include "deplacement.h"

int avancer_robot(robot *robot, int distance) {
    switch (robot->rotation) {
    case 0:
        robot->pos_x += distance;
        return 1;
        break;
    case 90:
        robot->pos_y += distance;
        return 1;
        break;
    case 180:
        robot->pos_x -= distance;
        return 1;
        break;
    case 270:
        robot->pos_y -= distance;
        return 1;
        break;

    default:
        return 0;
        break;
    }
}

int reculer_robot(robot *robot, int distance) {
    switch (robot->rotation) {
    case 0:
        robot->pos_x -= distance;
        return 1;
        break;
    case 90:
        robot->pos_y -= distance;
        return 1;
        break;
    case 180:
        robot->pos_x += distance;
        return 1;
        break;
    case 270:
        robot->pos_y += distance;
        return 1;
        break;
        
    default:
        return 0;
        break;
    }
}

int tourner_droite(robot *robot, int angle) {
    robot->rotation = (robot->rotation + angle) % 360;
    if (robot->rotation < 0) {
        robot->rotation += 360;
    }
    return (robot->rotation >= 0 && robot->rotation < 360);
}

int tourner_gauche(robot *robot, int angle) {
    robot->rotation = (robot->rotation - angle) % 360;
    if (robot->rotation < 0) {
        robot->rotation += 360;
    }
    return (robot->rotation >= 0 && robot->rotation < 360);
}
