#include <windows.h>
#include <GL/glut.h>
#define M_PI 3.14159265358979323846
#include <cmath>
float c_cloudX = 0.0f;
bool cloudMoveRight = true;
float c_car1X = 0.0f;
float c_car2X = 0.0f;
float c_car3X = 0.0f;
float c_car4X = 0.0f;
float c_car5X = 0.0f;
float c_car6X = 0.0f;
float c_car7X = 0.0f;

bool  c_carMoving = false;



void line(float x1, float y1, float x2, float y2)
{
    glBegin(GL_LINES);
    glVertex2f(x1, y1);
    glVertex2f(x2, y2);
    glEnd();
}




void quad(float x1, float y1, float x2, float y2, float x3, float y3, float x4, float y4)
{
    glBegin(GL_QUADS);
    glVertex2f(x1, y1);
    glVertex2f(x2, y2);
    glVertex2f(x3, y3);
    glVertex2f(x4, y4);
    glEnd();
}

void triangle(float x1, float y1, float x2, float y2, float x3, float y3)
{
    glBegin(GL_TRIANGLES);
    glVertex2f(x1, y1);
    glVertex2f(x2, y2);
    glVertex2f(x3, y3);
    glEnd();
}

void circle(float x, float y, float radius, int segments = 100)
{
    glBegin(GL_POLYGON);
    for (int i = 0; i < segments; i++)
    {
        float theta = 2.0f * M_PI * float(i) / float(segments);
        float dx = radius * cosf(theta);
        float dy = radius * sinf(theta);
        glVertex2f(x + dx, y + dy);
    }
    glEnd();
}

void pentagon(float x1, float y1, float x2, float y2, float x3, float y3, float x4, float y4, float x5, float y5)
{
    glBegin(GL_POLYGON);
    glVertex2f(x1, y1);
    glVertex2f(x2, y2);
    glVertex2f(x3, y3);
    glVertex2f(x4, y4);
    glVertex2f(x5, y5);
    glEnd();
}


void c_sky()
{

    glColor3ub(191, 227, 246);

    quad(-1,1,1,1,1,0,-1,0);
}



void c_sun()
{

    glColor3ub(252, 151, 50);

    circle(0.8, 0.8, 0.13);
}

void c_cloud_1()
{
    glColor3ub(170, 180, 182);
    circle(-0.94, 0.8, 0.06);
    circle(-0.9, 0.84, 0.06);
    circle(-0.82, 0.86, 0.06);
    circle(-0.74, 0.88, 0.06);
    circle(-0.64, 0.84, 0.06);
    circle(-0.7, 0.8, 0.06);
    circle(-0.78, 0.78, 0.06);
    circle(-0.86, 0.78, 0.06);
}

void c_cloud_2()
{
    glColor3ub(170, 180, 182);
    circle(-0.4, 0.84, 0.06);
    circle(-0.34, 0.9, 0.06);
    circle(-0.26, 0.9, 0.06);
    circle(-0.18, 0.9, 0.06);
    circle(-0.12, 0.86, 0.06);
    circle(-0.18, 0.82, 0.06);
    circle(-0.26, 0.8, 0.06);
    circle(-0.34, 0.8, 0.06);
}

void c_cloud_3()
{
     glColor3ub(170, 180, 182);
    quad(0.34, 0.84, 0.5, 0.84, 0.5, 0.78, 0.34, 0.78);
    circle(0.35, 0.83, 0.05);
    circle(0.42, 0.83, 0.05);
    circle(0.47, 0.83, 0.05);
}
void c_cloud_4()
{
    glColor3ub(170, 180, 182);
    circle(0.64, 0.82, 0.06);
    circle(0.7, 0.88, 0.06);
    circle(0.78, 0.9, 0.06);
    circle(0.87, 0.91, 0.06);
    circle(0.92, 0.84, 0.06);
    circle(0.85, 0.83, 0.06);
    circle(0.78, 0.8, 0.07);
    circle(0.7, 0.78, 0.07);
}
void c_clouds()
{
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    glPushMatrix();
    glTranslatef(c_cloudX, 0.0f, 0.0f);
    c_cloud_1();
    c_cloud_2();
    c_cloud_3();
    c_cloud_4();
    glPopMatrix();
}
void updateCloud()
{
    float speed = 0.00005f;

    if (cloudMoveRight)
        c_cloudX += speed;
    else
        c_cloudX -= speed;

    // screen boundary (inside)
    if (c_cloudX > 0.4f)
        cloudMoveRight = false;

    if (c_cloudX < -0.4f)
        cloudMoveRight = true;

    glutPostRedisplay();
}


void road(){


glColor3ub(60, 45, 30);
 quad(-1.0,0.01,1.0,0.01,1.0,-0.05,-1,-0.05);
   glColor3ub(225, 202, 200);

     glLineWidth(3);
    line(-1.0,-0.009,1.0,-0.009);




}

void b5(){

glColor3ub(166, 164, 186);
 quad(0.7,0.5,0.9,0.5,0.9,0.01,0.7,0.01);


}

void b6(){

glColor3ub(166, 164, 186);
 quad(0.38,0.51,0.61,0.51,0.61,0.01,0.38,0.01);


}
void b7(){

glColor3ub(166, 164, 186);
 quad(0.1,0.51,0.27,0.51,0.27,0.01,0.1,0.01);


}
void b8(){

glColor3ub(166, 164, 186);
 quad(-0.23,0.53,-0.07,0.53,-0.07,0.01,-0.23,0.01);


}
void b9(){

glColor3ub(166, 164, 186);
quad(-0.57,0.57,-0.35,0.57,-0.35,0.01,-0.57,0.01);


}
void b10(){

glColor3ub(166, 164, 186);
 quad(-0.90,0.50,-0.68,0.50,-0.68,0.01,-0.90,0.01);


}
void b11(){

glColor3ub(223, 201, 231);
 quad(-1.0,0.30,-0.91,0.30,-0.91,0.01,-1.0,0.01);


}


void b1(){

glColor3ub(216, 18, 18);
 quad(0.799,0.369,1.0,0.369,1.0,0.0094,0.799,0.0094);


}

void b2(){

glColor3ub(115,115,121);
quad(0.55,0.46,0.78,0.46,00.78,0.008,0.55,0.008);

}

void b4(){


glColor3ub(3, 218, 21);
 quad(0.50,0.22,0.77,0.22,0.77,0.01,0.50,0.01);

}
void b12(){


glColor3ub(115,115,121);
 quad(-0.91,0.36,-0.79,0.36,-0.79,0.01,-0.91,0.01);

}

void b13(){


glColor3ub(115,115,121);
 quad(-0.74,0.45,-0.57,0.45,-0.57,0.01,-0.74,0.01);

}

void b14(){


glColor3ub(115,115,121);
 quad(-0.51,0.46,-0.30,0.46,-0.30,0.01,-0.51,0.01);

}

void b15(){


glColor3ub(115,115,121);
 quad(-0.12,0.48,0.05,0.48,0.05,0.01,-0.12,0.01);

}

void b16(){


glColor3ub(115,115,121);
 quad(0.21,0.47,0.38,0.47,0.38,0.01,0.21,0.01);

}
void b17(){


glColor3ub(115,115,121);
 quad(0.21,0.47,0.38,0.47,0.38,0.01,0.21,0.01);

}

void b18(){


glColor3ub(15,1,121);
 quad(0.36,0.25,0.49,0.25,0.49,0.01,0.36,0.01);

}

void b19(){


glColor3ub(150,1,11);
 quad(0.22,0.17,0.35,0.17,0.35,0.01,0.22,0.01);

}
void b20(){


glColor3ub(150,1,11);
 quad(0.005,0.13,0.21,0.13,0.21,0.01,0.005,0.01);

}
void b20_1(){


glColor3ub(150,100,1);
  triangle(0.005,0.13,0.1,0.2,0.21,0.13);

}
void b21(){


glColor3ub(150,1,11);
 quad(-0.34,0.35,-0.01,0.35,-0.01,0.01,-0.34,0.01);

}

void building(){

   c_cloud_1();

    b5();
    b6();
    b7();
    b8();
    b9();
    b10();
    b11();
    b12();
    b13();
    b14();
    b15();
    b16();
    b2();
    b4();
    b1();
    b18();
    b19();
    b20();
    b20_1();
    b21();



}


///////////////////////////////////////////////////////


void drawWindow() {
    glColor3ub(150, 100, 245);
    quad(0.73,0.49,0.76,0.49,0.76,0.46,0.73,0.46);

}

void windowGrid(float startX, float startY,
                int rows, int cols,
                float gapX, float gapY)
{
    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            glPushMatrix();
            glTranslatef(startX - j * gapX,
                         startY - i * gapY,
                         0.0f);
            drawWindow();
            glPopMatrix();
        }
    }
}

void window()
{

    windowGrid(-0.24f, 0.0f, 5, 2,0.06,0.05);


    windowGrid(-0.43f, -0.06f, 5, 2,0.06,0.05);


    windowGrid(-0.03f, -0.05f, 4, 3,0.06,0.05);


    windowGrid(0.22f, -0.20f, 3, 2,0.09,0.07);


    windowGrid(-0.06f, -0.30f, 3, 3,0.06,0.05);
    windowGrid(-0.60f, -0.06f, 5, 1,0.09,0.05);
    windowGrid(-0.58f, -0.38f, 2, 3,0.06,0.05);
    windowGrid(-0.73f, -0.06f, 5, 1,0.09,0.05);
    windowGrid(-0.73f, -0.06f, 6, 1,0.09,0.05);
    windowGrid(-0.80f, -0.06f, 2, 1,0.09,0.05);

    windowGrid(-0.80f, -0.18f, 6, 5,0.06,0.05);
    windowGrid(-0.89f, -0.03f, 2, 2,0.06,0.05);
    windowGrid(-1.12f, -0.06f, 7, 2,0.06,0.05);
     windowGrid(-1.15f, 0.055f, 2, 3,0.06,0.05);
     windowGrid(-1.28f, -0.07f, 8, 1,0.06,0.05);
     windowGrid(-1.35f, -0.07f, 8, 2,0.08,0.05);
     windowGrid(-0.43f, -0.34f, 2, 2,0.06,0.05);
     windowGrid(-0.29f, -0.30f, 3, 2,0.06,0.05);



}































void sea(){
glColor3ub(0, 125, 185);

pentagon(-1,-1,1,-1,1,0,-0.08,-0.03,-1,-0.6);


}

void c_car_1()
{
    glColor3ub(176, 76, 86);
    quad(0.38,-0.02,0.49,-0.02,0.49,0.009,0.38,0.009);
    glColor3ub(1, 76, 86);
    quad(0.49,0.009,0.38,0.009,0.40,0.04,0.49,0.04);

    glColor3ub(0,0,0);
    circle(0.41, -0.02,0.01);
    circle(0.47,-0.02,0.01);
}
void c_car_2()
{
    glColor3ub(211, 140, 222);
    quad(0.84,-0.01,0.94,-0.01,0.94,0.015,0.84,0.015);
    glColor3ub(240, 242, 245);
    quad(0.84,0.01,0.92,0.01,0.9,0.05,0.85,0.05);
    // light

    // wheel
    glColor3ub(0, 0, 0);
    circle(0.86,-0.009, 0.01);
    circle(0.93,-0.009, 0.01);
}
void c_car_3()
{
    glColor3ub(70, 130, 190);
    quad(0.12,-0.01,0.22,-0.01,0.22,0.02,0.12,0.02);
    glColor3ub(120, 175, 225);
    quad(0.12,0.02,0.2,0.017,0.18,0.05,0.14,0.05);
    glColor3ub(105, 125, 140);
    // windows

    // wheel
    glColor3ub(0, 0, 0);
    circle(0.19, -0.009, 0.01);
    circle(0.14, -0.009, 0.01);
}
void c_car_4()
{
    glPushMatrix();

    // আগের −0.40 এর সাথে −0.30 যোগ = −0.70
    glTranslatef(-0.70f, 0.27f, 0.0f);

    glColor3ub(170, 175, 182);
    quad(0.46, -0.27, 0.58, -0.27, 0.58, -0.3, 0.46, -0.3);

    glColor3ub(140, 145, 152);
    quad(0.46, -0.27, 0.49, -0.24, 0.52, -0.24, 0.52, -0.27);

    glColor3ub(70, 82, 92);
    quad(0.485, -0.25, 0.5, -0.25, 0.5, -0.26, 0.485, -0.26);

    glColor3ub(30, 30, 32);
    circle(0.49, -0.3, 0.015);
    circle(0.55, -0.3, 0.015);

    glPopMatrix();
}
void c_car_5()
{
    glPushMatrix();

    // car-4 এর সমান Y axis এ এনে 0.3 নিচে নামানো
    glTranslatef(0.0f, 0.75f, 0.0f);

    glColor3ub(224, 179, 37);
    quad(-0.82, -0.72, -0.68, -0.72, -0.68, -0.76, -0.82, -0.76);

    glColor3ub(241, 205, 92);
    quad(-0.78, -0.68, -0.72, -0.68, -0.7, -0.72, -0.8, -0.72);

    glColor3ub(72, 86, 96);
    // window
    quad(-0.77, -0.69, -0.74, -0.69, -0.74, -0.71, -0.77, -0.71);

    // wheel
    glColor3ub(35, 35, 38);
    circle(-0.79, -0.76, 0.02);
    circle(-0.71, -0.76, 0.02);

    glPopMatrix();
}

void c_car_6()
{
    glPushMatrix();

    // +Y direction এ 0.1 এবং -X direction এ 0.5 shift
    glTranslatef(-0.4f, 0.75f, 0.0f);

    glColor3ub(135, 140, 145);
    quad(-0.02, -0.72, 0.1, -0.72, 0.1, -0.76, -0.02, -0.76);

    glColor3ub(190, 195, 200);
    quad(0.02, -0.68, 0.06, -0.68, 0.08, -0.72, 0, -0.72);

    glColor3ub(120, 135, 145);
    // window
    quad(0.03, -0.69, 0.05, -0.69, 0.05, -0.71, 0.03, -0.71);

    // wheel
    glColor3ub(45, 45, 48);
    circle(0, -0.76, 0.02);
    circle(0.08, -0.76, 0.02);

    glPopMatrix();
}


void c_car_7()
{      glPushMatrix();
    glTranslatef(0.1f, 0.75f, 0.0f);
    glColor3ub(75, 125, 90);
    quad(0.58, -0.72, 0.72, -0.72, 0.72, -0.76, 0.58, -0.76);
    glColor3ub(130, 175, 145);
    quad(0.62, -0.68, 0.68, -0.68, 0.7, -0.72, 0.6, -0.72);
    glColor3ub(110, 125, 135);
    // window
    quad(0.63, -0.69, 0.67, -0.69, 0.67, -0.71, 0.63, -0.71);
    // wheel
    glColor3ub(35, 35, 38);
    circle(0.61, -0.76, 0.02);
    circle(0.69, -0.76, 0.02);
    glPopMatrix();
}

void playCarSound(bool play) {
    if (play)
        PlaySound(TEXT("car.wav"), NULL, SND_ASYNC | SND_FILENAME | SND_LOOP);
    else
        PlaySound(NULL, 0, 0); // stops the sound
}



void c_moving_cars()
{
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    // Car 1 → move right
    glPushMatrix();
    glTranslatef(c_car1X, 0.0f, 0.0f);
    c_car_1();
    glPopMatrix();

    // Car 2 → move left
    glPushMatrix();
    glTranslatef(c_car2X, 0.0f, 0.0f);
    c_car_2();
    glPopMatrix();

    // Car 3 → move right
    glPushMatrix();
    glTranslatef(c_car3X, 0.0f, 0.0f);
    c_car_3();
    glPopMatrix();

    // Car 4 → move left
    glPushMatrix();
    glTranslatef(c_car4X, 0.0f, 0.0f);
    c_car_4();
    glPopMatrix();

    // Car 5,6,7 → move left
    glPushMatrix();
    glTranslatef(c_car5X, 0.0f, 0.0f);
    c_car_5();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(c_car6X, 0.0f, 0.0f);
    c_car_6();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(c_car7X, 0.0f, 0.0f);
    c_car_7();
    glPopMatrix();
}

void c_cars()
{





     c_moving_cars();

}

void c_car_anim(int val)
{
    if (c_carMoving)
    {
        // move right
        c_car2X += 0.0009f;

        c_car3X += 0.001f;

        // move left
        c_car1X -= 0.003f;
        c_car4X -= 0.002f;
        c_car5X -= 0.001f;
        c_car6X -= 0.0008f;
        c_car7X -= 0.003f;

        // reset when off-screen

        if (c_car2X > 2.0f) c_car2X = -2.0f;

        if (c_car3X >2.0f) c_car3X = -2.0f;
        if (c_car1X < -2.0f) c_car1X = 2.0f;
         if (c_car4X <-2.0f) c_car4X = 2.0f;
        if (c_car5X < -2.0f) c_car5X = 2.0f;
        if (c_car6X < -2.0f) c_car6X = 2.0f;
        if (c_car7X < -2.0f) c_car7X = 2.0f;

        glutPostRedisplay();
    }

    glutTimerFunc(20, c_car_anim, 0);
}



//Launch Ghat////////////////////////

void lg1(){
glColor3ub(150,100,245);

  quad(-0.82,-0.03,-0.69,-0.03,-0.69,-0.39,-0.82,-0.39);

}


void lg2(){
glColor3ub(15,100,25);

  quad(-0.82,-0.03,-0.69,-0.03,-0.07,0.15,-0.16,0.15);

}
void lg3(){
glColor3ub(10,10,245);

  quad(-0.69,-0.03,-0.69,-0.39,-0.07,-0.03,-0.07,0.15);

}

void lg4(){
glColor3ub(10,10,245);

  quad(-0.79,-0.07,-0.72,-0.07,-0.72,-0.12,-0.79,-0.12);

}

void lg5(){
glColor3ub(10,10,245);

  quad(-0.79,-0.19,-0.73,-0.19,-0.73,-0.22,-0.79,-0.22);

}


void lg6(){
glColor3ub(10,10,245);

  quad(-0.79,-0.30,-0.72,-0.30,-0.72,-0.35,-0.79,-0.35);

}

void lg7(){
glColor3ub(10,210,25);

  quad(-0.66,-0.07,-0.11,0.12,-0.11,0.07,-0.66,-0.12);

}
void lg8(){
glColor3ub(10,210,25);

  quad(-0.48,-0.096,-0.23,0.004,-0.23,-0.02,-0.48,-0.12);

}
void lg9(){
glColor3ub(10,210,25);

  quad(-0.66,-0.31,-0.11,-0.01,-0.11,-0.04,-0.66,-0.35);

}
void lg10(){
glColor3ub(10,310,25);

  quad(-0.57,-0.15,-0.51,-0.13,-0.35,-0.22,-0.4,-0.25);

}
void lg11(){
glColor3ub(82,81,90);

  quad(-0.56,-0.17,-0.52,-0.15,-0.51,-0.21,-0.56,-0.23);

}
void lg12(){
glColor3ub(35,26,112);

  quad(-0.57,-0.24,-0.51,-0.21,-0.35,-0.32,-0.41,-0.36);
  glColor3ub(242, 239, 234);
    glLineWidth(5);
    line(-0.41, -0.24, -0.41, -0.36);
    line(-0.35, -0.22, -0.35, -0.32);


}


void lg13(){
glColor3ub(10,310,25);

  quad(-0.19,0.022,-0.14,0.04,-0.003,-0.034,-0.05,-0.06);

}

void lg14(){
glColor3ub(82,81,90);

  quad(-0.18,0.006,-0.14,0.01,-0.14,-0.03,-0.18,-0.047);

}

void lg15(){
glColor3ub(35,26,112);

  quad(-0.19,-0.051,-0.14,-0.03,-0.03,-0.097,-0.066,-0.14);
   glColor3ub(242, 239, 234);
    glLineWidth(5);
    line(-0.054,-0.061,-0.066,-0.14);
    line(-0.012,-0.03,-0.031,-0.097);


}

void lg16(){
glColor3ub(35,26,112);

  quad(-0.47,-0.40,-0.47,-0.44,-0.36,-0.43,-0.36,-0.40);

  quad(-0.47,-0.40,-0.36,-0.40,0.05,-0.09,-0.0004,-0.08);
 quad(-0.47,-0.44,-0.36,-0.43,0.05,-0.13,0.05,-0.09);
}
void launch_ghat(){
 lg1();
 lg2();
 lg3();
 lg4();
 lg5();
 lg6();
 lg7();
 lg8();
 lg9();
 lg11();
 lg10();
 lg12();
 lg14();
 lg13();
 lg15();
lg16();


};




////////////////launch



bool launch1Start = false;
bool launch2Start = false;
bool launch3Start = false;

float launchY1 = 0.0f;
float launchY2 = 0.0f;
float launchY3 = 0.0f;




void launchW(){


  glColor3ub(25,0,11);

  quad(-0.32,-0.24,-0.32,-0.26,-0.30,-0.26,-0.30,-0.24);

}


void drawwindow1(){
launchW();
glPushMatrix();
glTranslatef(0.1f, 0.0f, 0.0f);
launchW();
glPopMatrix();


glPushMatrix();
glTranslatef(0.2f, 0.0f, 0.0f);
launchW();
glPopMatrix();

glPushMatrix();
glTranslatef(0.3f, 0.0f, 0.0f);
launchW();
glPopMatrix();

glPushMatrix();
glTranslatef(0.4f, 0.0f, 0.0f);
launchW();
glPopMatrix();

glPushMatrix();
glTranslatef(0.0f, -0.1f, 0.0f);
launchW();
glPopMatrix();



glPushMatrix();
glTranslatef(0.0f, -0.05f, 0.0f);
launchW();
glPopMatrix();



glPushMatrix();
glTranslatef(0.1f, -0.1f, 0.0f);
launchW();
glPopMatrix();



glPushMatrix();
glTranslatef(0.1f, -0.05f, 0.0f);
launchW();
glPopMatrix();


glPushMatrix();
glTranslatef(0.2f, -0.1f, 0.0f);
launchW();
glPopMatrix();



glPushMatrix();
glTranslatef(0.2f, -0.05f, 0.0f);
launchW();
glPopMatrix();

glPushMatrix();
glTranslatef(0.3f, -0.1f, 0.0f);
launchW();
glPopMatrix();



glPushMatrix();
glTranslatef(0.3f, -0.05f, 0.0f);
launchW();
glPopMatrix();


glPushMatrix();
glTranslatef(0.4f, -0.1f, 0.0f);
launchW();
glPopMatrix();



glPushMatrix();
glTranslatef(0.4f, -0.05f, 0.0f);
launchW();
glPopMatrix();


glPushMatrix();
glTranslatef(0.5f, -0.1f, 0.0f);
launchW();
glPopMatrix();



glPushMatrix();
glTranslatef(0.5f, -0.05f, 0.0f);
launchW();
glPopMatrix();
}


void launch1(GLubyte r, GLubyte g, GLubyte b)
{
    glColor3ub(5,6,12);
    quad(-0.35,-0.37,-0.32,-0.42,0.27,-0.42,0.32,-0.37);

    glColor3ub(r,g,b);
    quad(-0.34,-0.28,-0.34,-0.37,0.27,-0.37,0.27,-0.28);

    glColor3ub(225,26,121);
    quad(-0.34,-0.23,-0.34,-0.28,0.22,-0.28,0.22,-0.23);

    drawwindow1();
}


void drawLaunch()
{
    glPushMatrix();
    glTranslatef(0.33f + launchY1, 0.2f, 0.0f);
    launch1(255, 120, 0);   // 🔴 Red launch
    glPopMatrix();

    glPushMatrix();
    glTranslatef(0.1f + launchY2, 0.1f, 0.0f);
    launch1(12, 255, 0);   // 🟢 Green launch
    glPopMatrix();

    glPushMatrix();
    glTranslatef(0.0f + launchY3, 0.0f, 0.0f);
    launch1(0, 120, 255);   // 🔵 Blue launch
    glPopMatrix();
}



void idle()
{
    if(launch1Start)
    {
        launchY1 += 0.0001f;
        if(launchY1 > 1.2f)
        {
            launchY1 = 0.0f;     // 🔁 back to start
            launch1Start = false;
        }
    }

    if(launch2Start)
    {
        launchY2 += 0.0005;
        if(launchY2 > 1.2f)
        {
            launchY2 = 0.0f;
            launch2Start = false;
        }
    }

    if(launch3Start)
    {
        launchY3 += 0.001f;
        if(launchY3 > 1.2f)
        {
            launchY3 = 0.0f;
            launch3Start = false;
        }
    }

    glutPostRedisplay();
}

void playLaunchSound(bool play) {
    if (play)
        PlaySound(TEXT("launchSound.wav"), NULL, SND_ASYNC | SND_FILENAME | SND_LOOP);
    else
        PlaySound(NULL, 0, 0); // stops the sound
}



void boat(){
  glColor3ub(5,6,12);
    quad(-0.78,-0.45,-0.75,-0.49,-0.63,-0.49,-0.60,-0.45);
    glColor3ub(168,156,156);
    triangle(-0.74,-0.45,-0.70,-0.40,-0.64,-0.45);
    glColor3ub(5,6,12);
     glLineWidth(5);
    line(-0.64,-0.43,-0.58,-0.49);

}
void showName(){
     glColor3ub(5,6,12);
      quad(-0.57,0.16,-0.57,0.011,-0.29,0.09,-0.29,0.20); }





void display()

{
 glClearColor(0.573f, 0.408f, 0.161f, 1.0f);


     glClear(GL_COLOR_BUFFER_BIT);
     c_sky();
     c_sun();
     c_clouds();

    building();
    window();



    sea();

     road();
     c_cars();
     launch_ghat();
     drawLaunch();
     boat();

     showName();
    glFlush();


}

void c_key_events(unsigned char key, int x, int y)
{
    if (key == 'c' || key == 'C')
    {
        c_carMoving = !c_carMoving; // start/stop cars
        playCarSound(c_carMoving);  // start/stop sound
    }

      if(key == 'a' || key == 'A'){
        launch1Start = true;
        playLaunchSound(true);
      }
    if(key == 'b' || key == 'B')
        launch2Start = true;

    if(key == 'c' || key == 'C')
        launch3Start = true;
}

void mainIdle()
{
    updateCloud();   // clouds move
    idle();          // launch move
}



int main(int argc, char** argv)
{

    glutInit(&argc, argv);
    glutInitWindowSize(840,680);
    glutInitWindowPosition(80,50);
    glutCreateWindow("OpenGL Setup Test");
    glutDisplayFunc(display);
   glutIdleFunc(mainIdle);


     glutKeyboardFunc(c_key_events);
     glutTimerFunc(20, c_car_anim, 0);

    glutMainLoop();

    return 0;

}
