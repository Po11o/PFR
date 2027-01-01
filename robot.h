typedef struct {
    int pos_x;
    int pos_y;
    int rotation;
} robot;

//       -----> x   rotation = 0
//      |
//      |
//      v
//      y rotation = 90




void avancer(robot robot, int distance);

void reculer(robot robot, int distance);

void tourner(robot robot, int angle, int direction);