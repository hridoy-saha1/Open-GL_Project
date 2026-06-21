#include <windows.h>
#include <GL/glut.h>
#include <bits/stdc++.h>
#ifndef M_PI
#define M_PI 3.14159265358
#endif
#define C_MAX_DROPS 5000

////////////////////////////////sadarghat////////////////////////


float s_cloudX = 0.0f;
bool cloudMoveRight = true;
float s_car1X = 0.0f;
float s_car2X = 0.0f;
float s_car3X = 0.0f;
float s_car4X = 0.0f;
float s_car5X = 0.0f;
float s_car6X = 0.0f;
float s_car7X = 0.0f;

bool  s_carMoving = false;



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


void s_sky()
{

    glColor3ub(191, 227, 246);

    quad(-1,1,1,1,1,0,-1,0);
}



void s_sun()
{

    glColor3ub(252, 151, 50);

    circle(0.8, 0.8, 0.13);
}

void s_cloud_1()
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

void s_cloud_2()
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

void s_cloud_3()
{
     glColor3ub(170, 180, 182);
    quad(0.34, 0.84, 0.5, 0.84, 0.5, 0.78, 0.34, 0.78);
    circle(0.35, 0.83, 0.05);
    circle(0.42, 0.83, 0.05);
    circle(0.47, 0.83, 0.05);
}
void s_cloud_4()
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
void s_clouds()
{
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    glPushMatrix();
    glTranslatef(s_cloudX, 0.0f, 0.0f);
    s_cloud_1();
    s_cloud_2();
    s_cloud_3();
    s_cloud_4();
    glPopMatrix();
}
void updateCloud()
{
    float speed = 0.00005f;

    if (cloudMoveRight)
        s_cloudX += speed;
    else
        s_cloudX -= speed;

    // screen boundary (inside)
    if (s_cloudX > 0.4f)
        cloudMoveRight = false;

    if (s_cloudX < -0.4f)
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

   s_cloud_1();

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











void s_sea(){
glColor3ub(0, 125, 185);

pentagon(-1,-1,1,-1,1,0,-0.08,-0.03,-1,-0.6);


}

void s_car_1()
{
    glColor3ub(176, 76, 86);
    quad(0.38,-0.02,0.49,-0.02,0.49,0.009,0.38,0.009);
    glColor3ub(1, 76, 86);
    quad(0.49,0.009,0.38,0.009,0.40,0.04,0.49,0.04);

    glColor3ub(0,0,0);
    circle(0.41, -0.02,0.01);
    circle(0.47,-0.02,0.01);
}
void s_car_2()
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
void s_car_3()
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
void s_car_4()
{
    glPushMatrix();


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
void s_car_5()
{
    glPushMatrix();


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

void s_car_6()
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


void s_car_7()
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
        PlaySound(TEXT("scar.wav"), NULL, SND_ASYNC | SND_FILENAME | SND_LOOP);
    else
        PlaySound(NULL, 0, 0); // stops the sound
}



void s_moving_cars()
{
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    // Car 1 → move right
    glPushMatrix();
    glTranslatef(s_car1X, 0.0f, 0.0f);
    s_car_1();
    glPopMatrix();

    // Car 2 → move left
    glPushMatrix();
    glTranslatef(s_car2X, 0.0f, 0.0f);
    s_car_2();
    glPopMatrix();

    // Car 3 → move right
    glPushMatrix();
    glTranslatef(s_car3X, 0.0f, 0.0f);
    s_car_3();
    glPopMatrix();

    // Car 4 → move left
    glPushMatrix();
    glTranslatef(s_car4X, 0.0f, 0.0f);
    s_car_4();
    glPopMatrix();

    // Car 5,6,7 → move left
    glPushMatrix();
    glTranslatef(s_car5X, 0.0f, 0.0f);
    s_car_5();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(s_car6X, 0.0f, 0.0f);
    s_car_6();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(s_car7X, 0.0f, 0.0f);
    s_car_7();
    glPopMatrix();
}

void s_cars()
{





     s_moving_cars();

}

void s_car_anim(int val)
{
    if (s_carMoving)
    {
        // move right
        s_car2X += 0.0009f;

        s_car3X += 0.001f;

        // move left
        s_car1X -= 0.003f;
        s_car4X -= 0.002f;
        s_car5X -= 0.001f;
        s_car6X -= 0.0008f;
        s_car7X -= 0.003f;

        // reset when off-screen

        if (s_car2X > 2.0f) s_car2X = -2.0f;

        if (s_car3X >2.0f) s_car3X = -2.0f;
        if (s_car1X < -2.0f) s_car1X = 2.0f;
         if (s_car4X <-2.0f) s_car4X = 2.0f;
        if (s_car5X < -2.0f) s_car5X = 2.0f;
        if (s_car6X < -2.0f) s_car6X = 2.0f;
        if (s_car7X < -2.0f) s_car7X = 2.0f;

        glutPostRedisplay();
    }

    glutTimerFunc(20, s_car_anim, 0);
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
    launch1(255, 120, 0);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(0.1f + launchY2, 0.1f, 0.0f);
    launch1(12, 255, 0);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(0.0f + launchY3, 0.0f, 0.0f);
    launch1(0, 120, 255);
    glPopMatrix();
}



void idle()
{
    if(launch1Start)
    {
        launchY1 += 0.0001f;
        if(launchY1 > 1.2f)
        {
            launchY1 = 0.0f;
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





void Sadarghat()

{
 glClearColor(0.573f, 0.408f, 0.161f, 1.0f);


     glClear(GL_COLOR_BUFFER_BIT);
     s_sky();
     s_sun();
     s_clouds();

    building();
    window();



    s_sea();

     road();
     s_cars();
     launch_ghat();
     drawLaunch();
     boat();

     showName();
    glFlush();


}
bool launchSoundOn = false;


void Sadar_key_events(unsigned char key, int x, int y)
{
    if (key == 'c' || key == 'C')
    {
        s_carMoving = !s_carMoving; // start/stop cars
        playCarSound(s_carMoving);  // start/stop sound
    }

      if(key == 'a' || key == 'A'){
       launch1Start = !launch1Start;        // toggle launch
        launchSoundOn = !launchSoundOn;      // toggle sound
        playLaunchSound(launchSoundOn);
      }
    if(key == 'b' || key == 'B')
        launch2Start =!launch2Start ;

    if(key == 'D' || key == 'd')
        launch3Start =!launch3Start;
}

void mainIdle()
{
    updateCloud();   // clouds move
    idle();          // launch move
}




///////////////////Airport Code/////////////////////////////////////////


void lineLoopQuad(float x1, float y1, float x2, float y2, float x3, float y3, float x4, float y4)
{
    glBegin(GL_LINE_LOOP);
    glVertex2f(x1, y1);
    glVertex2f(x2, y2);
    glVertex2f(x3, y3);
    glVertex2f(x4, y4);
    glEnd();
}






void PdrawText(float x, float y, const char* text)
{
    glRasterPos2f(x, y);
    for (int i = 0; text[i] != '\0'; i++)
    {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, text[i]);
    }
}
void c_drawLampGlow(float x, float y, float radius)
{
    glBegin(GL_TRIANGLE_FAN);

    glColor4f(1.0f, 1.0f, 0.6f, 0.60f);
    glVertex2f(x, y);

    int segments = 50;
    for (int i = 0; i <= segments; i++)
    {
        float theta = 2.0f * M_PI * float(i) / float(segments);
        float dx = cosf(theta);
        float dy = sinf(theta);

        glColor4f(1.0f, 1.0f, 0.6f, 0.0f);
        glVertex2f(x + dx * radius, y + dy * radius);
    }

    glEnd();
}
/*------------------Global variables---------------------------------------*/
// rain-
bool  c_rainActive = false;

float c_dropX[C_MAX_DROPS];
float c_dropY[C_MAX_DROPS];
float c_dropSpeed[C_MAX_DROPS];
int   c_dropCount = 0;
// cars
bool  c_carMoving = false;

float c_car5X = 0.0f;
float c_car6X = 0.0f;
float c_car7X = 0.0f;
// plane 1
bool  c_plane1Moving = false;
float c_plane1X = 0.0f;
// plane 4
bool  c_plane4Moving = false;
float c_plane4X = 0.0f;
// day/night
bool c_nightMode = false;
// cloud
bool  c_cloudMoving = true;
float c_cloudX = 0.0f;
// wind (trees only)
bool  c_windActive = false;
float c_windAngle = 0.0f;
float c_windDir = 1.0f;
/*-----------------objects-----------------------*/
/*--------------sky-------------------------*/
void c_sky()
{
    if (c_nightMode)
        glColor3ub(11, 29, 51);
    else
        glColor3ub(191, 227, 246);

    quad(-1, 0.5, -1, 1, 1, 1, 1, 0.5);
}

/*---------------------------clouds---------------------------------*/
void c_setCloudColor()
{
    if (c_nightMode)
        glColor3ub(170, 180, 182);
    else
        glColor3ub(245, 251, 252);
}
void c_cloud_1()
{
    c_setCloudColor();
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
    c_setCloudColor();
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
    c_setCloudColor();
    quad(0.34, 0.84, 0.5, 0.84, 0.5, 0.78, 0.34, 0.78);
    circle(0.35, 0.83, 0.05);
    circle(0.42, 0.83, 0.05);
    circle(0.47, 0.83, 0.05);
}
void c_cloud_4()
{
    c_setCloudColor();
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

/*-------------------- mountains-------------------------------*/
void c_mountain_1()
{
    glColor3ub(126, 143, 136);
    triangle(-0.8, 0.7, -0.6, 0.5, -1, 0.5);
}
void c_mountain_2()
{
    glColor3ub(126, 143, 136);
    triangle(-0.6, 0.5, -0.5, 0.7, -0.4, 0.5);
}
void c_mountain_3()
{
    glColor3ub(126, 143, 136);
    triangle(-0.4, 0.5, -0.1, 0.7, 0.2, 0.5);
}
void c_mountain_4()
{
    glColor3ub(126, 143, 136);
    triangle(0.2, 0.5, 0.35, 0.7, 0.5, 0.5);
}
void c_mountain_5()
{
    glColor3ub(126, 143, 136);
    triangle(0.5, 0.5, 0.8, 0.7, 1, 0.5);
}
void c_mountains()
{
    c_mountain_1();
    c_mountain_2();
    c_mountain_3();
    c_mountain_4();
    c_mountain_5();
}
/*---------------------sun------------------------------------*/
void c_sun()
{
    if (c_nightMode)
        glColor3ub(255, 255, 255);
    else
        glColor3ub(252, 151, 50);

    circle(0.16, 0.63, 0.13);
}

/*------------------------field-----------------------------------*/

void c_field_1()
{
    if (c_nightMode)
        glColor3ub(53, 63, 52);
    else
        glColor3ub(214, 232, 199);

    quad(-1, 0.5, -0.2, 0.5, -0.2, 0.2, -1, 0.2);
}
void c_field_2()
{
    if (c_nightMode)
        glColor3ub(53, 63, 52);
    else
        glColor3ub(214, 232, 199);

    quad(0.2, 0.5, 1, 0.5, 1, 0.2, 0.2, 0.2);
}
void c_field_3()
{
    if (c_nightMode)
        glColor3ub(43, 53, 44);
    else
        glColor3ub(195, 221, 175);

    quad(-1, -0.2, -0.2, -0.2, -0.2, -0.6, -1, -0.6);
}
void c_field_4()
{
    if (c_nightMode)
        glColor3ub(43, 53, 44);
    else
        glColor3ub(195, 221, 175);

    quad(0.2, -0.2, 1, -0.2, 1, -0.6, 0.2, -0.6);
}
void c_field_5()
{
    if (c_nightMode)
        glColor3ub(34, 44, 36);
    else
        glColor3ub(173, 207, 150);

    quad(-1, -0.8, -0.2, -0.8, -0.2, -1, -1, -1);
}
void c_field_6()
{
    if (c_nightMode)
        glColor3ub(34, 44, 36);
    else
        glColor3ub(173, 207, 150);

    quad(0.2, -0.8, 1, -0.8, 1, -1, 0.2, -1);
}
void c_fields()
{
    c_field_1();
    c_field_2();
    c_field_3();
    c_field_4();
    c_field_5();
    c_field_6();
}
/*--------------Mountains-------------------------*/
/*----------------------Lamp Posts----------------------------------*/
/*--------------------------Benches----------------------------------*/
/*-----------------------------Road-----------------------------------*/
void c_road_2()
{
    glColor3ub(58, 60, 65);
    quad(-1, 0.2, 1, 0.2, 1, -0.2, -1, -0.2);
    glColor3ub(242, 239, 234);
    glLineWidth(3);
    line(-0.9, 0, -0.8, 0);
    line(-0.7, 0, -0.6, 0);
    line(-0.5, 0, -0.4, 0);
    line(-0.3, 0, -0.2, 0);
    line(-0.1, 0, 0, 0);
    line(0.1, 0, 0.2, 0);
    line(0.3, 0, 0.4, 0);
    line(0.5, 0, 0.6, 0);
    line(0.7, 0, 0.8, 0);
    line(0.9, 0, 1, 0);
}
void c_road_1()
{
    glColor3ub(58, 60, 65);
    quad(-0.2, 0.5, 0.2, 0.5, 0.2, -0.4, -0.2, -0.4);
    glColor3ub(242, 239, 234);
    glLineWidth(3);
    line(0, 0.4, 0, 0.3);
    line(0, -0.25, 0, -0.35);
}
void c_road_3()
{
    glColor3ub(58, 60, 65);
    quad(-1, -0.6, 1, -0.6, 1, -0.8, -1, -0.8);
    glColor3ub(242, 239, 234);
    glLineWidth(2);
    line(-0.9, -0.7, -0.8, -0.7);
    line(-0.7, -0.7, -0.6, -0.7);
    line(-0.5, -0.7, -0.4, -0.7);
    line(-0.3, -0.7, -0.2, -0.7);
    line(-0.1, -0.7, 0, -0.7);
    line(0.1, -0.7, 0.2, -0.7);
    line(0.3, -0.7, 0.4, -0.7);
    line(0.5, -0.7, 0.6, -0.7);
    line(0.7, -0.7, 0.8, -0.7);
    line(0.9, -0.7, 1, -0.7);
}
void c_road_4()
{
    glColor3ub(58, 60, 65);
    quad(-0.2, -0.8, 0.2, -0.8, 0.2, -1, -0.2, -1);
    glColor3ub(242, 239, 234);
}
void c_roads()
{
    c_road_1();
    c_road_2();
    c_road_3();
    c_road_4();
}
/*----------------------------Planes-----------------------------*/
void c_plane_1()
{
    glColor3ub(235, 238, 240);
    pentagon(-0.25, 0.03, 0.1, 0.06, 0.25, -0.02, 0.1, -0.06, -0.25, -0.03);
    // wings
    glColor3ub(60, 120, 180);
    triangle(-0.098, 0.043, -0.12, 0.1, 0, 0.05143);
    triangle(-0.0988, -0.04298, 0, -0.05143, -0.14, -0.18);
    // glColor3ub(234, 244, 255);
    quad(-0.32, 0.08, -0.25, 0.03, -0.25, 0, -0.28, 0);
    quad(-0.25, 0, -0.28, 0, -0.32, -0.08, -0.25, -0.03);
    quad(-0.29, 0.02, -0.28, 0, -0.29, -0.02, -0.34, 0);
    // windows
    glColor3ub(60, 70, 80);
    // windshield
    quad(0.1202, 0.0492, 0.1394, 0.039, 0.14, -0.02, 0.12, -0.02);
    // windows
    quad(-0.2, 0.01, -0.19, 0.01, -0.19, -0.01, -0.2, -0.01);
    quad(-0.17, 0.01, -0.16, 0.01, -0.16, -0.01, -0.17, -0.01);
    quad(-0.14, 0.01, -0.13, 0.01, -0.13, -0.01, -0.14, -0.01);
    quad(-0.11, 0.01, -0.10, 0.01, -0.10, -0.01, -0.11, -0.01);
    quad(-0.08, 0.01, -0.07, 0.01, -0.07, -0.01, -0.08, -0.01);
    quad(-0.05, 0.01, -0.04, 0.01, -0.04, -0.01, -0.05, -0.01);
    quad(-0.02, 0.01, -0.01, 0.01, -0.01, -0.01, -0.02, -0.01);
    quad(0.01, 0.01, 0.02, 0.01, 0.02, -0.01, 0.01, -0.01);
    quad(0.04, 0.01, 0.05, 0.01, 0.05, -0.01, 0.04, -0.01);
    // wheel
    line(-0.14, -0.04, -0.14, -0.06);
    line(0.1, -0.06, 0.1, -0.08);
    line(-0.16, -0.06, -0.1601, -0.03771);
    glColor3ub(40, 40, 42);
    circle(-0.14, -0.06, 0.007);
    circle(0.1, -0.08, 0.007);
    circle(-0.16, -0.06, 0.007);
}
void c_plane_2()
{
    glColor3ub(170, 35, 45);
    pentagon(0.3, 0.34, 0.36, 0.38, 0.55, 0.35, 0.55, 0.33, 0.36, 0.32);
    // wings
    glColor3ub(120, 20, 30);
    triangle(0.4, 0.322, 0.436, 0.324, 0.455, 0.28);
    triangle(0.48, 0.4, 0.438, 0.368, 0.401, 0.373);
    quad(0.55, 0.35, 0.57, 0.37, 0.56, 0.34, 0.55, 0.34);
    quad(0.55, 0.34, 0.56, 0.34, 0.57, 0.31, 0.55, 0.33);
    quad(0.58, 0.34, 0.563, 0.33, 0.56, 0.34, 0.563, 0.3505);
    // windows
    glColor3ub(255, 255, 255);
    // windshield
    quad(0.36, 0.38, 0.36, 0.34, 0.34, 0.34, 0.34, 0.366);
    // windows
    quad(0.39, 0.35, 0.4, 0.35, 0.4, 0.34, 0.39, 0.34);
    quad(0.42, 0.35, 0.43, 0.35, 0.43, 0.34, 0.42, 0.34);
    quad(0.45, 0.35, 0.46, 0.35, 0.46, 0.34, 0.45, 0.34);
    quad(0.48, 0.35, 0.49, 0.35, 0.49, 0.34, 0.48, 0.34);
    // wheel
    line(0.36, 0.32, 0.36, 0.31);
    line(0.48, 0.318, 0.48, 0.326);
    circle(0.36, 0.31, 0.005);
    circle(0.48, 0.318, 0.005);
}
void c_plane_3()
{
    glColor3ub(165, 162, 152);
    pentagon(0.68, 0.34, 0.76, 0.38, 0.95, 0.35, 0.95, 0.33, 0.76, 0.32);
    // wings
    triangle(0.801, 0.3735, 0.9, 0.42, 0.86, 0.364);
    triangle(0.8, 0.322, 0.858, 0.325, 0.88, 0.26);
    quad(0.95, 0.35, 0.98, 0.38, 0.96, 0.34, 0.95, 0.34);
    quad(0.95, 0.34, 0.96, 0.34, 0.98, 0.3, 0.95, 0.33);
    quad(0.96, 0.34, 0.9668, 0.3536, 0.99, 0.34, 0.965, 0.33);
    // windows
    glColor3ub(255, 255, 255);
    // windshield
    quad(0.76, 0.38, 0.76, 0.34, 0.73, 0.34, 0.73, 0.365);
    // windows
    quad(0.79, 0.35, 0.8, 0.35, 0.8, 0.34, 0.79, 0.34);
    quad(0.82, 0.35, 0.83, 0.35, 0.83, 0.34, 0.82, 0.34);
    quad(0.85, 0.35, 0.86, 0.35, 0.86, 0.34, 0.85, 0.34);
    quad(0.88, 0.35, 0.89, 0.35, 0.89, 0.34, 0.88, 0.34);
    // wheel
    line(0.76, 0.32, 0.76, 0.305);
    line(0.9, 0.312, 0.9, 0.327);
    circle(0.76, 0.305, 0.005);
    circle(0.9, 0.312, 0.005);
}
void c_plane_4()
{
    glColor3ub(245, 210, 80);
    pentagon(0.05, 0.89, 0.08, 0.92, 0.2, 0.9, 0.2, 0.88, 0.08, 0.88);
    // wings
    triangle(0.16, 0.93, 0.1508, 0.9082, 0.11996, 0.91334);
    triangle(0.12, 0.88, 0.15, 0.88, 0.16, 0.85);
    quad(0.2, 0.9, 0.22, 0.92, 0.21, 0.89, 0.2, 0.89);
    quad(0.2, 0.89, 0.21, 0.89, 0.22, 0.86, 0.2, 0.88);
    quad(0.21, 0.89, 0.213, 0.899, 0.23, 0.89, 0.2134, 0.8798);
    // windows
    glColor3ub(255, 255, 255);
    // windshield
    quad(0.08, 0.92, 0.08, 0.89, 0.07, 0.89, 0.07, 0.91);
    // windows
    quad(0.1, 0.9, 0.11, 0.9, 0.11, 0.89, 0.1, 0.89);
    quad(0.12, 0.9, 0.13, 0.9, 0.13, 0.89, 0.12, 0.89);
    quad(0.14, 0.9, 0.15, 0.9, 0.15, 0.89, 0.14, 0.89);
    quad(0.16, 0.9, 0.17, 0.9, 0.17, 0.89, 0.16, 0.89);
}
void c_planes()
{
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    glPushMatrix();
    glTranslatef(c_plane1X, 0.0f, 0.0f);
    c_plane_1();
    glPopMatrix();

    c_plane_2();
    c_plane_3();

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
    glPushMatrix();
    glTranslatef(c_plane4X, 0.0f, 0.0f);
    c_plane_4();
    glPopMatrix();
}
/*----------------------------terminals-----------------------------*/
void c_terminal_1()
{
    glColor3ub(201, 165, 106);
    quad(-0.85, -0.35, -0.5, -0.35, -0.5, -0.6, -0.85, -0.6);
    // text letter
    glColor3ub(255, 255, 255);
    PdrawText(-0.74, -0.5, "Terminal-1");
    // windows
    glColor3ub(234, 244, 255);
    quad(-0.82, -0.38, -0.78, -0.38, -0.78, -0.42, -0.82, -0.42);
    quad(-0.74, -0.38, -0.7, -0.38, -0.7, -0.42, -0.74, -0.42);
    quad(-0.66, -0.38, -0.62, -0.38, -0.62, -0.42, -0.66, -0.42);
    quad(-0.58, -0.38, -0.54, -0.38, -0.54, -0.42, -0.58, -0.42);
    // door
    glColor3ub(235, 229, 223);
    quad(-0.75, -0.55, -0.6, -0.55, -0.6, -0.6, -0.75, -0.6);
}
void c_terminal_2()
{
    glColor3ub(201, 165, 106);
    quad(-0.3, -0.35, 0.3, -0.35, 0.3, -0.6, -0.3, -0.6);
    // text letter
    glColor3ub(255, 255, 255);
    PdrawText(-0.08, -0.5, "Central Terminal");
    // windows
    glColor3ub(234, 244, 255);
    quad(-0.26, -0.38, -0.22, -0.38, -0.22, -0.42, -0.26, -0.42);
    quad(-0.18, -0.38, -0.14, -0.38, -0.14, -0.42, -0.18, -0.42);
    quad(-0.1, -0.38, -0.06, -0.38, -0.06, -0.42, -0.1, -0.42);
    quad(-0.02, -0.38, 0.02, -0.38, 0.02, -0.42, -0.02, -0.42);
    quad(0.06, -0.38, 0.1, -0.38, 0.1, -0.42, 0.06, -0.42);
    quad(0.14, -0.38, 0.18, -0.38, 0.18, -0.42, 0.14, -0.42);
    quad(0.22, -0.38, 0.26, -0.38, 0.26, -0.42, 0.22, -0.42);
    // door
    glColor3ub(235, 229, 223);
    quad(-0.2, -0.55, -0.1, -0.55, -0.1, -0.6, -0.2, -0.6);
    quad(0.1, -0.55, 0.2, -0.55, 0.2, -0.6, 0.1, -0.6);
}
void c_terminal_3()
{
    glColor3ub(201, 165, 106);
    quad(0.5, -0.35, 0.8, -0.35, 0.8, -0.6, 0.5, -0.6);
    // text letter 0.6, -0.5
    glColor3ub(255, 255, 255);
    PdrawText(0.6, -0.5, "Terminal-2");
    // windows
    glColor3ub(234, 244, 255);
    quad(0.54, -0.38, 0.58, -0.38, 0.58, -0.42, 0.54, -0.42);
    quad(0.62, -0.38, 0.66, -0.38, 0.66, -0.42, 0.62, -0.42);
    quad(0.7, -0.38, 0.74, -0.38, 0.74, -0.42, 0.7, -0.42);
    // door
    glColor3ub(235, 229, 223);
    quad(0.6, -0.55, 0.7, -0.55, 0.7, -0.6, 0.6, -0.6);
}
void c_terminals()
{
    c_terminal_1();
    c_terminal_2();
    c_terminal_3();
}
/*-------------------------control tower--------------------------------*/
void c_control_1()
{
    glColor3ub(75, 167, 177);
    quad(-0.91, 0.41, -0.64, 0.41, -0.64, 0.23, -0.91, 0.23);
    // windows
    glColor3ub(191, 239, 255);
    quad(-0.88, 0.38, -0.84, 0.38, -0.84, 0.34, -0.88, 0.34);
    quad(-0.82, 0.38, -0.78, 0.38, -0.78, 0.34, -0.82, 0.34);
    quad(-0.76, 0.38, -0.72, 0.38, -0.72, 0.34, -0.76, 0.34);
    quad(-0.70, 0.38, -0.66, 0.38, -0.66, 0.34, -0.70, 0.34);
    quad(-0.88, 0.3, -0.84, 0.3, -0.84, 0.26, -0.88, 0.26);
    quad(-0.82, 0.3, -0.78, 0.3, -0.78, 0.26, -0.82, 0.26);
    quad(-0.76, 0.3, -0.72, 0.3, -0.72, 0.26, -0.76, 0.26);
    quad(-0.70, 0.3, -0.66, 0.3, -0.66, 0.26, -0.70, 0.26);
}
void c_control_2()
{
    glColor3ub(75, 167, 177);
    quad(-0.48, 0.3, -0.38, 0.3, -0.38, 0.22, -0.48, 0.22);
    // windows
    glColor3ub(191, 239, 255);
    quad(-0.46, 0.28, -0.44, 0.28, -0.44, 0.26, -0.46, 0.26);
    quad(-0.42, 0.28, -0.4, 0.28, -0.4, 0.26, -0.42, 0.26);
    quad(-0.46, 0.24, -0.44, 0.24, -0.44, 0.22, -0.46, 0.22);
    quad(-0.42, 0.24, -0.4, 0.24, -0.4, 0.22, -0.42, 0.22);
}
void c_control_3()
{
    glColor3ub(75, 167, 177);
    quad(-0.35, 0.35, -0.3, 0.35, -0.3, 0.22, -0.35, 0.22);
    quad(-0.38, 0.42, -0.27, 0.42, -0.25, 0.4, -0.4, 0.4);
    glColor3ub(191, 239, 255);
    quad(-0.4, 0.4, -0.25, 0.4, -0.3, 0.35, -0.35, 0.35);
    quad(-0.35, 0.45, -0.3, 0.45, -0.27, 0.42, -0.38, 0.42);

}
void c_controls()
{
    c_control_1();
    c_control_2();
    c_control_3();
}
/*-----------------------------fences-----------------------------------*/
void c_fence_1()
{
    glColor3ub(139, 58, 58);
    glLineWidth(5);
    // vertical
    line(-0.98, -0.44, -0.98, -0.6);
    line(-0.94, -0.44, -0.94, -0.6);
    line(-0.90, -0.44, -0.90, -0.6);
    // horizontal
    line(-0.99, -0.46, -0.87, -0.46);
    line(-0.99, -0.50, -0.87, -0.50);
    line(-0.99, -0.54, -0.87, -0.54);
    line(-0.99, -0.58, -0.87, -0.58);
}
void c_fence_2()
{
    glColor3ub(139, 58, 58);
    glLineWidth(5);
    // vertical
    line(-0.48, -0.44, -0.48, -0.6);
    line(-0.44, -0.44, -0.44, -0.6);
    line(-0.40, -0.44, -0.40, -0.6);
    line(-0.36, -0.44, -0.36, -0.6);
    line(-0.32, -0.44, -0.32, -0.6);
    // horizontal
    line(-0.49, -0.46, -0.31, -0.46);
    line(-0.49, -0.5, -0.31, -0.5);
    line(-0.49, -0.54, -0.31, -0.54);
    line(-0.49, -0.58, -0.31, -0.58);
}
void c_fence_3()
{
    glColor3ub(139, 58, 58);
    glLineWidth(5);
    // vertical
    line(0.32, -0.44, 0.32, -0.6);
    line(0.36, -0.44, 0.36, -0.6);
    line(0.40, -0.44, 0.40, -0.6);
    line(0.44, -0.44, 0.44, -0.6);
    line(0.48, -0.44, 0.48, -0.6);
    // horizontal
    line(0.31, -0.46, 0.49, -0.46);
    line(0.31, -0.50, 0.49, -0.50);
    line(0.31, -0.54, 0.49, -0.54);
    line(0.31, -0.58, 0.49, -0.58);
}
void c_fence_4()
{
    glColor3ub(139, 58, 58);
    glLineWidth(5);
    // vertical
    line(0.82, -0.44, 0.82, -0.6);
    line(0.86, -0.44, 0.86, -0.6);
    line(0.90, -0.44, 0.90, -0.6);
    line(0.94, -0.44, 0.94, -0.6);
    line(0.98, -0.44, 0.98, -0.6);
    // horizontal
    line(0.81, -0.46, 0.99, -0.46);
    line(0.81, -0.50, 0.99, -0.50);
    line(0.81, -0.54, 0.99, -0.54);
    line(0.81, -0.58, 0.99, -0.58);
}
void c_fences()
{
    c_fence_1();
    c_fence_2();
    c_fence_3();
    c_fence_4();
}
/*-----------------------------trees-----------------------------------*/
void c_tree_1()
{
    glColor3ub(139, 107, 78);
    glLineWidth(6);
    line(-0.8, -0.9, -0.8, -1);
    glColor3ub(47, 174, 100);
    triangle(-0.8, -0.82, -0.74, -0.9, -0.86, -0.9);
    triangle(-0.8, -0.86, -0.73, -0.95, -0.87, -0.95);
}
void c_tree_2()
{
    glColor3ub(139, 107, 78);
    glLineWidth(6);
    line(-0.6, -0.9, -0.6, -1);
    glColor3ub(47, 174, 100);
    triangle(-0.6, -0.82, -0.54, -0.9, -0.66, -0.9);
    triangle(-0.6, -0.86, -0.53, -0.95, -0.67, -0.95);
}
void c_tree_3()
{
    glColor3ub(139, 107, 78);
    glLineWidth(6);
    line(-0.4, -0.9, -0.4, -1);
    glColor3ub(47, 174, 100);
    triangle(-0.4, -0.82, -0.34, -0.9, -0.46, -0.9);
    triangle(-0.4, -0.86, -0.33, -0.95, -0.47, -0.95);
}
void c_tree_4()
{
    glColor3ub(139, 107, 78);
    glLineWidth(6);
    line(0.4, -0.9, 0.4, -1);
    glColor3ub(47, 174, 100);
    triangle(0.4, -0.82, 0.46, -0.9, 0.34, -0.9);
    triangle(0.4, -0.86, 0.47, -0.95, 0.33, -0.95);
}
void c_tree_5()
{
    glColor3ub(139, 107, 78);
    glLineWidth(6);
    line(0.6, -0.9, 0.6, -1);
    glColor3ub(47, 174, 100);
    triangle(0.6, -0.82, 0.66, -0.9, 0.54, -0.9);
    triangle(0.6, -0.86, 0.67, -0.95, 0.53, -0.95);
}
void c_tree_6()
{
    glColor3ub(139, 107, 78);
    glLineWidth(6);
    line(0.8, -0.9, 0.8, -1);
    glColor3ub(47, 174, 100);
    triangle(0.8, -0.82, 0.86, -0.9, 0.74, -0.9);
    triangle(0.8, -0.86, 0.87, -0.95, 0.73, -0.95);
}
void c_trees()
{
    c_tree_1();
    c_tree_2();
    c_tree_3();
    c_tree_4();
    c_tree_5();
    c_tree_6();
}
void c_trees_windy()
{
    float sway = sinf(c_windAngle) * 3.0f;

    // tree 1
    glPushMatrix();
    glTranslatef(-0.8f, -1.0f, 0.0f);
    glRotatef(sway, 0, 0, 1);
    glTranslatef(0.8f, 1.0f, 0.0f);
    c_tree_1();
    glPopMatrix();

    // tree 2
    glPushMatrix();
    glTranslatef(-0.6f, -1.0f, 0.0f);
    glRotatef(sway, 0, 0, 1);
    glTranslatef(0.6f, 1.0f, 0.0f);
    c_tree_2();
    glPopMatrix();

    // tree 3
    glPushMatrix();
    glTranslatef(-0.4f, -1.0f, 0.0f);
    glRotatef(sway, 0, 0, 1);
    glTranslatef(0.4f, 1.0f, 0.0f);
    c_tree_3();
    glPopMatrix();

    // tree 4
    glPushMatrix();
    glTranslatef(0.4f, -1.0f, 0.0f);
    glRotatef(sway, 0, 0, 1);
    glTranslatef(-0.4f, 1.0f, 0.0f);
    c_tree_4();
    glPopMatrix();

    // tree 5
    glPushMatrix();
    glTranslatef(0.6f, -1.0f, 0.0f);
    glRotatef(sway, 0, 0, 1);
    glTranslatef(-0.6f, 1.0f, 0.0f);
    c_tree_5();
    glPopMatrix();

    // tree 6
    glPushMatrix();
    glTranslatef(0.8f, -1.0f, 0.0f);
    glRotatef(sway, 0, 0, 1);
    glTranslatef(-0.8f, 1.0f, 0.0f);
    c_tree_6();
    glPopMatrix();
}
/*---------------------------lamps------------------------------*/
void c_lamp_1()
{
    glColor3ub(252, 151, 50);
    circle(-0.94, -0.4, 0.035);
    if (c_nightMode)
        c_drawLampGlow(-0.94, -0.4, 0.18);
}
void c_lamp_2()
{
    glColor3ub(252, 151, 50);
    circle(-0.4, -0.4, 0.035);
    if (c_nightMode)
        c_drawLampGlow(-0.4, -0.4, 0.18);
}
void c_lamp_3()
{
    glColor3ub(252, 151, 50);
    circle(0.4, -0.4, 0.035);
    if (c_nightMode)
        c_drawLampGlow(0.4, -0.4, 0.18);
}
void c_lamp_4()
{
    glColor3ub(252, 151, 50);
    circle(0.9, -0.4, 0.035);
    if (c_nightMode)
        c_drawLampGlow(0.9, -0.4, 0.18);
}
void c_lamp_5()
{
    glColor3ub(128, 126, 121);
    glLineWidth(3);
    line(-0.95, 0.25, -0.95, 0.45);
    line(-0.95, 0.45, -0.9, 0.45);
    glColor3ub(247, 208, 109);
    triangle(-0.9, 0.45, -0.88, 0.43, -0.92, 0.43);
    glColor3ub(252, 151, 50);
    circle(-0.9, 0.43, 0.01);
    if (c_nightMode)
        c_drawLampGlow(-0.9f, 0.43f, 0.12f);

}
void c_lamp_6()
{
    glColor3ub(128, 126, 121);
    glLineWidth(3);
    line(-0.55, 0.25, -0.55, 0.45);
    line(-0.6, 0.45, -0.5, 0.45);
    glColor3ub(247, 208, 109);
    triangle(-0.6, 0.45, -0.58, 0.42, -0.62, 0.42);
    triangle(-0.5, 0.45, -0.48, 0.42, -0.52, 0.42);
    glColor3ub(252, 151, 50);
    circle(-0.6, 0.42, 0.01);
    circle(-0.5, 0.42, 0.01);
    if (c_nightMode) {
        c_drawLampGlow(-0.6, 0.42, 0.12);
        c_drawLampGlow(-0.5, 0.42, 0.12);
    }

}
void c_lamp_7()
{
    glColor3ub(128, 126, 121);
    glLineWidth(3);
    line(0.25, 0.25, 0.25, 0.45);
    line(0.25, 0.45, 0.3, 0.45);
    glColor3ub(247, 208, 109);
    triangle(0.3, 0.45, 0.32, 0.42, 0.28, 0.42);
    glColor3ub(252, 151, 50);
    circle(0.3, 0.42, 0.01);
    if (c_nightMode)
        c_drawLampGlow(0.3f, 0.42f, 0.12f);

}
void c_lamp_8()
{
    glColor3ub(128, 126, 121);
    glLineWidth(3);
    line(0.65, 0.25, 0.65, 0.45);
    line(0.6, 0.45, 0.7, 0.45);
    glColor3ub(247, 208, 109);
    triangle(0.6, 0.45, 0.62, 0.42, 0.58, 0.42);
    triangle(0.7, 0.45, 0.72, 0.42, 0.68, 0.42);
    glColor3ub(252, 151, 50);
    circle(0.6, 0.42, 0.01);
    circle(0.7, 0.42, 0.01);

    if (c_nightMode) {
        c_drawLampGlow(0.6f, 0.42f, 0.12f);
        c_drawLampGlow(0.7f, 0.42f, 0.12f);
    }

}
void c_lamps()
{
    c_lamp_1();
    c_lamp_2();
    c_lamp_3();
    c_lamp_4();
    c_lamp_5();
    c_lamp_6();
    c_lamp_7();
    c_lamp_8();
}
/*---------------------------cars------------------------------*/
void c_car_1()
{
    glColor3ub(176, 76, 86);
    quad(-0.36, -0.22, -0.28, -0.22, -0.26, -0.26, -0.38, -0.26);
    glColor3ub(139, 31, 43);
    quad(-0.4, -0.26, -0.24, -0.26, -0.24, -0.3, -0.4, -0.3);
    glColor3ub(70, 82, 92);
    // windows
    quad(-0.35, -0.23, -0.33, -0.23, -0.33, -0.25, -0.35, -0.25);
    quad(-0.31, -0.23, -0.29, -0.23, -0.29, -0.25, -0.31, -0.25);
    // wheel
    glColor3ub(35, 35, 38);
    circle(-0.37, -0.3, 0.015);
    circle(-0.28, -0.3, 0.015);
}
void c_car_2()
{
    glColor3ub(211, 140, 222);
    quad(-0.7, -0.26, -0.55, -0.26, -0.55, -0.3, -0.7, -0.3);
    glColor3ub(240, 242, 245);
    quad(-0.62, -0.26, -0.61, -0.22, -0.57, -0.22, -0.55, -0.26);
    // light
    glColor3ub(255, 245, 220);
    quad(-0.595, -0.21, -0.585, -0.21, -0.585, -0.22, -0.595, -0.22);
    glColor3ub(75, 88, 98);
    // windows
    quad(-0.6, -0.23, -0.58, -0.23, -0.58, -0.25, -0.6, -0.25);
    // wheel
    glColor3ub(40, 40, 44);
    circle(-0.67, -0.3, 0.015);
    circle(-0.59, -0.3, 0.015);
}
void c_car_3()
{
    glColor3ub(70, 130, 190);
    quad(0.3, -0.27, 0.4, -0.27, 0.4, -0.3, 0.3, -0.3);
    glColor3ub(120, 175, 225);
    quad(0.33, -0.24, 0.37, -0.24, 0.38, -0.27, 0.32, -0.27);
    glColor3ub(105, 125, 140);
    // windows
    quad(0.335, -0.25, 0.345, -0.25, 0.345, -0.26, 0.335, -0.26);
    quad(0.355, -0.25, 0.365, -0.25, 0.365, -0.26, 0.355, -0.26);
    // wheel
    glColor3ub(45, 45, 48);
    circle(0.32, -0.3, 0.015);
    circle(0.38, -0.3, 0.015);
}
void c_car_4()
{
    glColor3ub(170, 175, 182);
    quad(0.46, -0.27, 0.58, -0.27, 0.58, -0.3, 0.46, -0.3);
    glColor3ub(140, 145, 152);
    quad(0.46, -0.27, 0.49, -0.24, 0.52, -0.24, 0.52, -0.27);
    glColor3ub(70, 82, 92);
    // windows
    quad(0.485, -0.25, 0.5, -0.25, 0.5, -0.26, 0.485, -0.26);
    // wheel
    glColor3ub(30, 30, 32);
    circle(0.49, -0.3, 0.015);
    circle(0.55, -0.3, 0.015);
}
void c_car_5()
{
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
}
void c_car_6()
{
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
}
void c_car_7()
{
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
}
void c_moving_cars()
{
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    // Car 5
    glPushMatrix();
    glTranslatef(c_car5X, 0.0f, 0.0f);
    c_car_5();
    glPopMatrix();

    // Car 6
    glPushMatrix();
    glTranslatef(c_car6X, 0.0f, 0.0f);
    c_car_6();
    glPopMatrix();

    // Car 7
    glPushMatrix();
    glTranslatef(c_car7X, 0.0f, 0.0f);
    c_car_7();
    glPopMatrix();
}
void c_cars()
{
    c_car_1();
    c_car_2();
    c_car_3();
    c_car_4();
    c_moving_cars();
}
// c_no_entry
void c_no_entry()
{
    glColor3ub(255, 255, 255);
    quad(-0.06, -0.88, 0.06, -0.88, 0.06, -0.94, -0.06, -0.94);
    glColor3ub(255, 0, 0);
    PdrawText(-0.05, -0.92, "No Entry!");
    glLineWidth(4);
    line(-0.2, -0.88, 0.2, -0.88);
    line(-0.2, -0.94, 0.2, -0.94);
    line(-0.16, -0.88, -0.1, -0.94);
    line(-0.16, -0.94, -0.1, -0.88);
    line(0.1, -0.88, 0.16, -0.94);
    line(0.1, -0.94, 0.16, -0.88);
}
// c_rain
void c_drawRain()
{
    if (!c_rainActive) return;

    glColor3ub(190, 210, 225);
    for (int i = 0; i < c_dropCount; i++)
    {
        glBegin(GL_LINES);
        glVertex2f(c_dropX[i], c_dropY[i]);
        glVertex2f(c_dropX[i], c_dropY[i] - 0.05f);
        glEnd();
    }
}
/*---------------------------c_animations------------------------------*/
// car
void c_car_anim(int val)
{
    if (c_carMoving)
    {
        c_car5X -= 0.004f;
        c_car6X -= 0.006f;
        c_car7X -= 0.005f;

        // reset when fully off screen (tweak if needed)
        if (c_car5X < -2.0f)
            c_car5X = 2.0f;
        if (c_car6X < -2.0f)
            c_car6X = 2.0f;
        if (c_car7X < -2.0f)
            c_car7X = 2.0f;

        glutPostRedisplay();
    }
    glutTimerFunc(20, c_car_anim, 0);
}
// plane - 1
void c_plane1_anim(int val)
{
    if (c_plane1Moving)
    {
        c_plane1X += 0.005f;

        if (c_plane1X > 2.0f)
            c_plane1X = -2.0f;

        glutPostRedisplay();
    }
    glutTimerFunc(20, c_plane1_anim, 0);
}
// plane 4
void c_plane4_anim(int val)
{
    if (c_plane4Moving)
    {
        c_plane4X -= 0.006f;

        if (c_plane4X < -2.0f)
            c_plane4X = 2.0f;

        glutPostRedisplay();
    }
    glutTimerFunc(20, c_plane4_anim, 0);
}
// cloud
void c_cloud_anim(int val)
{
    if (c_cloudMoving)
    {
        c_cloudX += 0.002f;

        if (c_cloudX > 2.0f) c_cloudX = -2.0f;

        glutPostRedisplay();
    }
    glutTimerFunc(20, c_cloud_anim, 0);
}
// wind
void c_wind_anim(int val)
{
    if (c_windActive)
    {
        c_windAngle += 0.08f;
        if (c_windAngle > 1000.0f) c_windAngle = 0.0f;

        glutPostRedisplay();
    }
    glutTimerFunc(16, c_wind_anim, 0);
}
// rain
void c_rainUpdate(int value)
{
    if (c_rainActive)
    {
        if (c_dropCount < C_MAX_DROPS && (rand() % 2) == 0)
        {
            c_dropX[c_dropCount] = (rand() % 2000 / 1000.0f) - 1.0f;
            c_dropY[c_dropCount] = 1.2f;
            c_dropSpeed[c_dropCount] = 0.01f + (rand() % 100 / 10000.0f);
            c_dropCount++;
        }

        for (int i = 0; i < c_dropCount; )
        {
            c_dropY[i] -= c_dropSpeed[i];

            if (c_dropY[i] < -1.2f)
            {
                c_dropX[i] = c_dropX[c_dropCount - 1];
                c_dropY[i] = c_dropY[c_dropCount - 1];
                c_dropSpeed[i] = c_dropSpeed[c_dropCount - 1];
                c_dropCount--;
            }
            else
            {
                i++;
            }
        }

        glutPostRedisplay();
    }

    glutTimerFunc(16, c_rainUpdate, 0);
}


void playAirPlaneSound(bool play) {
    if (play)
        PlaySound(TEXT("airplaneSound.wav"), NULL, SND_ASYNC | SND_FILENAME | SND_LOOP);
    else
        PlaySound(NULL, 0, 0); // stops the sound
}

bool isAirPlaneSoundPlaying = false;



/*------------------------a_events------------------------------------*/
void c_key_events(unsigned char key, int x, int y)
{
    if (key == 'c' || key == 'C')
    {
        c_carMoving = !c_carMoving;
    }
    if (key == 'p' || key == 'P')
    {
        c_plane1Moving = !c_plane1Moving;   // toggle plane movement

    if (c_plane1Moving)
    {
        playAirPlaneSound(true);        // sound ON
        isAirPlaneSoundPlaying = true;
    }
    else
    {
        playAirPlaneSound(false);       // sound OFF
        isAirPlaneSoundPlaying = false;
    }
    }
    if (key == 'l' || key == 'L')
    {
        c_plane4Moving = !c_plane4Moving;
         playAirPlaneSound(true);
    }
    if (key == 'm' || key == 'M')
    {
        c_cloudMoving = !c_cloudMoving;
    }
    if (key == 'w' || key == 'W')
    {
        c_windActive = !c_windActive;
    }

}
void c_mouse_event(int button, int state, int x, int y)
{
    if (button == GLUT_RIGHT_BUTTON && state == GLUT_UP)
    {
        c_rainActive = !c_rainActive;
        glutPostRedisplay();
    }
    if (button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        c_nightMode = !c_nightMode;
        glutPostRedisplay();
    }
}
/*----------------------------main-----------------------------------------*/
// display
void c_display() {
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);
    c_sky();
    c_clouds();
    c_sun();
    c_mountains();
    c_fields();
    c_roads();
    c_planes();
    c_terminals();
    c_controls();
    c_fences();
    if (c_windActive)
        c_trees_windy();
    else
        c_trees();

    c_lamps();
    c_cars();
    c_no_entry();
    c_drawRain();
    glFlush();
}

/////////////////////////////////////////Hatirzhil///////////////////////




GLfloat position = 0.0f;
GLfloat position2 = 0.0f;


GLfloat speed = 0.05f;
GLfloat speed1 = 0.10f;

bool isCarPaused = false;
bool isBoatPaused = false;
bool isCarSoundPlaying = false;
bool soundEnabled = false;

#define PI 3.14159265358979323846



void hatirjhil()
{
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f );
    glClear(GL_COLOR_BUFFER_BIT);
    glLoadIdentity();
    int triangleAmount = 1000;
    GLfloat twicePi = 2.0f * PI;

    /** sky**/
    glColor3f(0.4f, 0.69f, 1.0f);
    glBegin(GL_QUADS);
    glVertex2f(-1.0f, 0.3f);
    glVertex2f(1.0f, 0.3f);
    glVertex2f(1.0f, 1.0f);
    glVertex2f(-1.0f, 1.0f);
    glEnd();

    /** sea**/
    glColor3f(0.0f,0.29f,0.6f);
glBegin(GL_QUADS);
glVertex2f(-1.0f, 0.3f);
glVertex2f(1.0f, 0.3f);
glVertex2f(1.0f, -1.0f);
glVertex2f(-1.0f, -1.0f);
glEnd();

/** Tree **/
glColor3f(0.36f, 0.2f, 0.09f);
glBegin(GL_QUADS);
glVertex2f(-0.71f, 0.71f);
glVertex2f(-0.71f, 0.3f);
glVertex2f(-0.69f, 0.3f);
glVertex2f(-0.69, 0.7f);
glEnd();

glColor3f(0.0f, 0.5f, 0.0f);
glBegin(GL_TRIANGLES);

    glVertex2f(-0.8f,0.7f);
    glVertex2f(-0.6f, 0.7f);
    glVertex2f(-0.7f, 0.8f);

glEnd();

glColor3f(0.0f, 0.5f, 0.0f);
glBegin(GL_TRIANGLES);

    glVertex2f(-0.8f,0.7f);
    glVertex2f(-0.6f, 0.7f);
    glVertex2f(-0.7f, 0.8f);

glEnd();


glColor3f(0.0f, 0.5f, 0.0f);
glBegin(GL_TRIANGLES);

    glVertex2f(-0.88f,0.62f);
    glVertex2f(-0.54f, 0.62f);
    glVertex2f(-0.7f, 0.74f);

glEnd();

glColor3f(0.0f, 0.5f, 0.0f);
glBegin(GL_TRIANGLES);

    glVertex2f(-0.96f,0.54f);
    glVertex2f(-0.46f, 0.54f);
    glVertex2f(-0.7f, 0.66f);

glEnd();




    /** Building**/

    /** shape1**/
    glColor3f(1.0f,0.5f,0.0f);
glBegin(GL_QUADS);
glVertex2f(-0.4f, 0.95f);
glVertex2f(-0.4f, 0.3f);
glVertex2f(-0.05f, 0.3f);
glVertex2f(-0.05f, 0.95f);

glEnd();






 /** window1-1**/
    glColor3f(0.0f,0.0f,0.0f);
glBegin(GL_QUADS);
glVertex2f(-0.35f, 0.75f);
glVertex2f(-0.25f, 0.75f);
glVertex2f(-0.25f, 0.85f);
glVertex2f(-0.35f, 0.85f);
glEnd();

 /** window1-2**/
    glColor3f(0.0f,0.0f,0.0f);
glBegin(GL_QUADS);
glVertex2f(-0.2f, 0.75f);
glVertex2f(-0.1f, 0.75f);
glVertex2f(-0.1f, 0.85f);
glVertex2f(-0.2f, 0.85f);
glEnd();
 /** barrier1 **/

 glColor3f(0.f,0.0f,0.0f);
glBegin(GL_QUADS);
 glVertex2f(-0.4f, 0.7f);
 glVertex2f(-0.4f, 0.696f);
 glVertex2f(-0.05f, 0.696);
 glVertex2f(-0.05f, 0.7f);

 glEnd();
 /** window1-3**/
    glColor3f(0.0f,0.0f,0.0f);
glBegin(GL_QUADS);
glVertex2f(-0.35f, 0.65f);
glVertex2f(-0.35f, 0.55f);
glVertex2f(-0.25f, 0.55f);
glVertex2f(-0.25f, 0.65f);
glEnd();
/** window1-4**/
    glColor3f(0.0f,0.0f,0.0f);
glBegin(GL_QUADS);
glVertex2f(-0.2f, 0.65f);
glVertex2f(-0.2f, 0.55f);
glVertex2f(-0.1f, 0.55f);
glVertex2f(-0.1f, 0.65f);
glEnd();
/** barrier2 **/

 glColor3f(0.f,0.0f,0.0f);
glBegin(GL_QUADS);
 glVertex2f(-0.4f, 0.54f);
 glVertex2f(-0.4f, 0.535f);
 glVertex2f(-0.05f, 0.535);
 glVertex2f(-0.05f, 0.54f);
glEnd();
/** Door **/
glColor3f(0.f,0.0f,0.0f);
glBegin(GL_QUADS);
 glVertex2f(-0.3f, 0.48f);
 glVertex2f(-0.3f, 0.3f);
 glVertex2f(-0.12f, 0.3f);
 glVertex2f(-0.12f, 0.48f);
glEnd();

/** Building 2 **/
  glColor3f(1.0f,0.4f,0.7f);
glBegin(GL_QUADS);
 glVertex2f(0.05f, 0.8f);
 glVertex2f(0.05f, 0.3f);
 glVertex2f(0.4f, 0.3f);
 glVertex2f(0.4f, 0.8f);
glEnd();

/** window2-1**/
    glColor3f(0.0f,0.0f,0.0f);
glBegin(GL_QUADS);
glVertex2f(0.1f, 0.65f);
glVertex2f(0.1f, 0.75f);
glVertex2f(0.2f, 0.75f);
glVertex2f(0.2f, 0.65f);
glEnd();
 /** window2-2**/
    glColor3f(0.0f,0.0f,0.0f);
glBegin(GL_QUADS);
glVertex2f(0.25f, 0.65f);
glVertex2f(0.25f, 0.75f);
glVertex2f(0.35f, 0.75f);
glVertex2f(0.35f, 0.65f);
glEnd();
/** window2-3**/
    glColor3f(0.0f,0.0f,0.0f);
glBegin(GL_QUADS);
glVertex2f(0.1f, 0.45f);
glVertex2f(0.1f, 0.55f);
glVertex2f(0.2f, 0.55f);
glVertex2f(0.2f, 0.45f);
glEnd();
/** window2-4**/
    glColor3f(0.0f,0.0f,0.0f);
glBegin(GL_QUADS);
glVertex2f(0.25f, 0.45f);
glVertex2f(0.25f, 0.55f);
glVertex2f(0.35f, 0.55f);
glVertex2f(0.35f, 0.45f);
glEnd();


/** Tree2**/
    glColor3f(0.36f,0.2f,0.09f);
glBegin(GL_QUADS);
glVertex2f(0.6f, 0.3f);
glVertex2f(0.65f, 0.3f);
glVertex2f(0.65f, 0.55f);
glVertex2f(0.6f, 0.55f);
glEnd();

/**leaf2-1**/
glColor3f(0.0f, 0.6f, 0.0f);
glBegin(GL_TRIANGLES);

    glVertex2f(0.55f,0.52f);
    glVertex2f(0.7f, 0.52f);
    glVertex2f(0.62f, 0.62f);
    glEnd();

    /**leaf2-1**/
glColor3f(0.0f, 0.6f, 0.0f);
glBegin(GL_TRIANGLES);

    glVertex2f(0.52f,0.48f);
    glVertex2f(0.72f, 0.48f);
    glVertex2f(0.62f, 0.55f);
    glEnd();

    /**leaf2-3**/
glColor3f(0.0f, 0.6f, 0.0f);
glBegin(GL_TRIANGLES);

    glVertex2f(0.45f,0.4f);
    glVertex2f(0.8f, 0.4f);
    glVertex2f(0.62f, 0.55f);
    glEnd();





   /** sun **/
      GLfloat xL2=0.7f;
   GLfloat yL2=0.7f;
   GLfloat radiusL2 =.1f;
   glColor3f(1.0f, 1.0f, 0.0f);
   glBegin(GL_TRIANGLE_FAN);
   glVertex2f(xL2, yL2);
   for(int i = 0; i <= triangleAmount; i++)
   {
       glVertex2f( xL2 + (radiusL2 * cos(i *  twicePi / triangleAmount)),
                   yL2 + (radiusL2 * sin(i * twicePi / triangleAmount)) );
   }
   glEnd();
    /** boat1**/
   glPushMatrix();
   glTranslatef(position, 0.0f,0.0f);
glColor3f(0.4f, 0.0f, 0.1f);


     glBegin(GL_QUADS);
  glVertex2f(0.6f, 0.2f);
  glVertex2f(0.7f, 0.1f);
  glVertex2f(0.8f, 0.1f);
  glVertex2f(0.9f, 0.2f);

glEnd();

glColor3f(1.0f, 1.0f, 1.0f);

glBegin(GL_TRIANGLES);
glVertex2f(0.71f, 0.22f);
glVertex2f(0.74f, 0.3f);
glVertex2f(0.74, 0.22f);
glEnd();

glColor3f(1.0f, 1.0f, 1.0f);


    glBegin(GL_TRIANGLES);
    glVertex2f(0.75f, 0.22f);
    glVertex2f(0.75f, 0.4f);
    glVertex2f(0.8, 0.22f);
    glEnd();



         glPopMatrix();



/** bridge cirle1**/


      GLfloat xL9=-0.5f;
   GLfloat yL9=-0.5f;
   GLfloat radiusL9 =.5f;
   glColor3f(1.0f, 1.0f, 1.0f);
   glBegin(GL_TRIANGLE_FAN);
   glVertex2f(xL9, yL9);
   for(int i = 0; i <= triangleAmount; i++)
   {
       glVertex2f( xL9+ (radiusL9 * cos(i *  twicePi / triangleAmount)),
                   yL9+ (radiusL9 * sin(i * twicePi / triangleAmount)) );
   }
   glEnd();

   /** bridge cirle1-2**/


      GLfloat xL10=-0.5f;
   GLfloat yL10=-0.5f;
   GLfloat radiusL10 =.45f;
   glColor3f(0.0f, 0.29f, 0.6f);
   glBegin(GL_TRIANGLE_FAN);
   glVertex2f(xL10, yL10);
   for(int i = 0; i <= triangleAmount; i++)
   {
       glVertex2f( xL10+ (radiusL10 * cos(i *  twicePi / triangleAmount)),
                   yL10+ (radiusL10 * sin(i * twicePi / triangleAmount)) );
   }
   glEnd();





/** bridge cirle2 **/


      GLfloat xL3=0.5f;
   GLfloat yL3=-0.4f;
   GLfloat radiusL3 =.5f;
   glColor3f(1.0f, 1.0f, 1.0f);
   glBegin(GL_TRIANGLE_FAN);
   glVertex2f(xL3, yL3);
   for(int i = 0; i <= triangleAmount; i++)
   {
       glVertex2f( xL3 + (radiusL3 * cos(i *  twicePi / triangleAmount)),
                   yL3 + (radiusL3 * sin(i * twicePi / triangleAmount)) );
   }
   glEnd();

   /** bridge cirle2-2**/



      GLfloat xL4=0.5f;
   GLfloat yL4=-0.4f;
   GLfloat radiusL4 =.45f;
   glColor3f(0.0f, 0.29f, 0.6f);
   glBegin(GL_TRIANGLE_FAN);
   glVertex2f(xL4, yL4);
   for(int i = 0; i <= triangleAmount; i++)
   {
       glVertex2f( xL4 + (radiusL4 * cos(i *  twicePi / triangleAmount)),
                   yL4 + (radiusL4 * sin(i * twicePi / triangleAmount)) );
   }
   glEnd();










    /** sea1**/
    glColor3f(0.0f,0.29f,0.6f);
glBegin(GL_QUADS);
glVertex2f(-1.0f, -0.5f);
glVertex2f(0.0f, -0.5f);
glVertex2f(0.0f, -1.0f);
glVertex2f(-1.0f, -1.0f);
glEnd();
/** sea2**/
    glColor3f(0.0f,0.29f,0.6f);
glBegin(GL_QUADS);
glVertex2f(0.0f, -0.4f);
glVertex2f(1.0f, -0.4f);
glVertex2f(1.0f, -1.0f);
glVertex2f(0.0f, -1.0f);
glEnd();



/** street Black **/

glColor3f(0.2f,0.2f,0.2f);
glBegin(GL_QUADS);
 glVertex2f(0.0f, -0.4f);
 glVertex2f(-1.0f, -0.5f);
 glVertex2f(-1.0f, -0.7f);

 glVertex2f(0.0f, -0.7f);
glEnd();
/** street2 black **/

glColor3f(0.2f,0.2f,0.2f);
glBegin(GL_QUADS);
 glVertex2f(0.0f, -0.4f);
 glVertex2f(1.0f, -0.3f);
 glVertex2f(1.0f, -0.7f);

 glVertex2f(0.0f, -0.7f);
glEnd();














/** street3-yellow **/

glColor3f(1.0f,1.0f,0.0f);
glBegin(GL_QUADS);
 glVertex2f(0.5f, -0.45f);
 glVertex2f(0.8f, -0.45f);
 glVertex2f(0.8f, -0.5f);

 glVertex2f(0.5f, -0.5f);
glEnd();


/** street4-yellow**/

glColor3f(1.0f,1.0f,0.0f);
glBegin(GL_QUADS);
 glVertex2f(-0.5f, -0.5f);
 glVertex2f(-0.8f, -0.5f);
 glVertex2f(-0.8f, -0.55f);

 glVertex2f(-0.5f, -0.55f);
glEnd();

 /**CAR **/
 glPushMatrix();

 glTranslatef(position2, 0.0f, 0.0f);


     /** wheel1**/
GLfloat xL46 = 0.65f;
GLfloat yL46 = -0.55f;
GLfloat radiusL46 = .04f;
glColor3f(0.0f, 0.0f, 0.0f);

glBegin(GL_TRIANGLE_FAN);
glVertex2f(xL46, yL46);
for (int i = 0; i <= triangleAmount; i++)
{
    glVertex2f(xL46 + (radiusL46 * cos(i * twicePi / triangleAmount)),
        yL46 + (radiusL46 * sin(i * twicePi / triangleAmount)));
}
glEnd();

/** wheel2**/
GLfloat xL47 = 0.8f;
GLfloat yL47 = -0.55f;
GLfloat radiusL47 = .04f;
glColor3f(0.0f, 0.0f, 0.0f);

glBegin(GL_TRIANGLE_FAN);
glVertex2f(xL47, yL47);
for (int i = 0; i <= triangleAmount; i++)
{
    glVertex2f(xL47 + (radiusL47 * cos(i * twicePi / triangleAmount)),
        yL47 + (radiusL47 * sin(i * twicePi / triangleAmount)));
}
glEnd();


     glColor3f(1.0f,0.0f,0.0f);
     /** shape **/
     glBegin(GL_QUADS);
     glVertex2f(0.6f, -0.45f);
     glVertex2f(0.6f, -0.55f);
     glVertex2f(0.9f, -0.55f);
     glVertex2f(0.9f, -0.45f);
     glEnd();
     /** upper **/

     glColor3f(1.0f,0.0f,0.0f);
     glBegin(GL_QUADS);
     glVertex2f(0.65f, -0.45f);
     glVertex2f(0.7f, -0.35f);
     glVertex2f(0.8f, -0.35f);
     glVertex2f(0.85f, -0.45f);
     glEnd();
 /** window1**/
  glColor3f(0.0f,0.0f,0.0f);
     glBegin(GL_QUADS);
     glVertex2f(0.68f, -0.38f);
     glVertex2f(0.68, -0.43f);
     glVertex2f(0.74f, -0.43f);
     glVertex2f(0.74f, -0.38f);
     glEnd();
      /** window2 **/
       glColor3f(0.0f,0.0f,0.0f);

     glBegin(GL_QUADS);
     glVertex2f(0.76f, -0.38f);
     glVertex2f(0.76f, -0.43f);
     glVertex2f(0.82f, -0.43f);
     glVertex2f(0.82f, -0.38f);
     glEnd();




 glPopMatrix();



/** bridge cirle3 down**/

 GLfloat x17 = -0.5f;
 GLfloat y17 = -0.75f;
 GLfloat radius17 = 0.4f;

 glColor3f(1.0f, 1.0f, 1.0f);   // Yellow border
 glLineWidth(13.0f);            // Optional: make border thicker

 glBegin(GL_LINE_LOOP);
 for (int i = 0; i < triangleAmount; i++)
 {
     glVertex2f(
         x17 + (radius17 * cos(i * twicePi / triangleAmount)),
         y17 + (radius17 * sin(i * twicePi / triangleAmount))
     );
 }
 glEnd();

   /** bridge cirle4-2 down **/


     GLfloat x18 = 0.3f;
 GLfloat y18 = -0.75f;
 GLfloat radius18 = 0.4f;

 glColor3f(1.0f, 1.0f, 1.0f);   // Yellow border
 glLineWidth(15.0f);            // Optional: make border thicker

 glBegin(GL_LINE_LOOP);
 for (int i = 0; i < triangleAmount; i++)
 {
     glVertex2f(
         x18 + (radius18 * cos(i * twicePi / triangleAmount)),
         y18 + (radius18* sin(i * twicePi / triangleAmount))
     );
 }
 glEnd();





   /** street9 blue **/

glColor3f(0.0f,0.29f,0.6f);
glBegin(GL_QUADS);
 glVertex2f(-1.0f, -0.65f);
 glVertex2f(0.0f, -0.65f);
  glVertex2f(0.0f, -1.0f);
 glVertex2f(-1.0f, -1.0f);
 glEnd();

 /** street10  blue**/

glColor3f(0.0f,0.29f,0.6f);
glBegin(GL_QUADS);
 glVertex2f(1.0f, -0.65f);
 glVertex2f(0.0f, -0.65f);
  glVertex2f(0.0f, -1.0f);
 glVertex2f(1.0f, -1.0f);


glEnd();



/** piller 1 **/

glColor3f(1.0f,1.0f,1.0f);
glBegin(GL_QUADS);
 glVertex2f(0.5f, -0.65f);
 glVertex2f(0.6f, -0.65f);
  glVertex2f(0.6f, -0.8f);
 glVertex2f(0.5f, -0.8f);


glEnd();
/** piller2 **/

glColor3f(1.0f,1.0f,1.0f);
glBegin(GL_QUADS);
 glVertex2f(-0.5f, -0.65f);
 glVertex2f(-0.6f, -0.65f);
 glVertex2f(-0.6f, -0.8f);
 glVertex2f(-0.5f, -0.8f);
glEnd();
/** GREEn Land **/

glColor3f(0.0f, 0.6f, 0.0f);
glBegin(GL_TRIANGLES);
    glVertex2f(-1.0f,-0.7f);
     glVertex2f(-1.0f, -1.0f);
    glVertex2f(0.0f,-1.0f);


glEnd();






 glFlush();


}


//  background river sound
void playBackgroundSound() {
    if (soundEnabled) {
        PlaySound(TEXT("ra.wav"), NULL, SND_ASYNC | SND_LOOP | SND_FILENAME);
    }
}

//  car sound
void playCarSound() {
    if (soundEnabled && !isCarSoundPlaying) {


        PlaySound(TEXT("car.wav"), NULL, SND_ASYNC | SND_LOOP | SND_FILENAME);
        isCarSoundPlaying = true;
    }
}

// stop car sound
void stopCarSound() {
    if (isCarSoundPlaying) {
        PlaySound(NULL, NULL, 0);
        isCarSoundPlaying = false;

        playBackgroundSound();
    }
}

//toggle all sound on/off
void toggleSound() {
    soundEnabled = !soundEnabled;
    if (soundEnabled) {

        if (isCarSoundPlaying) {
            playCarSound();
        } else {
            playBackgroundSound();
        }
    } else {
        PlaySound(NULL, NULL, 0);
    }
}

void update(int value)
{
    // Update boat position only if not paused
    if(!isBoatPaused)
    {
        if(position < -1.5)
            position = 1.5f;
        position -= speed;
    }

    // Update car position only if not paused
    if(!isCarPaused)
    {
        if(position2 < -1.5)
            position2 = 1.5f;
        position2 -= speed1;

        // Play car sound when car is moving
        if(!isCarSoundPlaying)
        {
            playCarSound();
        }
    }
    else
    {
        // Stop car sound when car is paused
        if(isCarSoundPlaying)
        {
            stopCarSound();
        }
    }



    glutPostRedisplay();
    glutTimerFunc(100, update, 0);
}

void update2(int value)
{
    // Update boat position only if not paused
    if(!isBoatPaused)
    {
        if(position > 1.5)
            position = -1.5f;
        position += speed;
    }

    // Update car position only if not paused
    if(!isCarPaused)
    {
        if(position2 > 1.5)
            position2 = -1.5f;
        position2 += speed1;

        // Play car sound when car is moving
        if(!isCarSoundPlaying)
        {
            playCarSound();
        }
    }
    else
    {
        // Stop car sound when car is paused
        if(isCarSoundPlaying)
        {
            stopCarSound();
        }
    }



    glutPostRedisplay();
    glutTimerFunc(100, update2, 0);
}

void SpecialInput(int key, int x, int y)
{
    switch(key)
    {
        case GLUT_KEY_UP:
            speed = speed + 0.01;
            break;

        case GLUT_KEY_DOWN:
            speed = speed - 0.01;
            if(speed < 0) speed = 0;
            break;

        case GLUT_KEY_LEFT:
            glutTimerFunc(100, update, 0);
            break;

        case GLUT_KEY_RIGHT:
            glutTimerFunc(100, update2, 0);
            break;
    }
    glutPostRedisplay();
}

// Add keyboard
void keyboard(unsigned char key, int x, int y)
{
    switch(key)
    {
        // 'p' or 'P'  car pause
        case 'p':
        case 'P':
            isCarPaused = !isCarPaused;
            if (isCarPaused) {
                stopCarSound();
            } else {

            }
            break;

        // 'b' or 'B'
        case 'b':
        case 'B':
            isBoatPaused = !isBoatPaused;
            break;

        // Space bar pauses/resumes both
        case ' ':
            isCarPaused = !isCarPaused;
            isBoatPaused = !isBoatPaused;
            if (isCarPaused) {
                stopCarSound();
            }
            break;

        // 's' or 'S' to toggle all sound
        case 's':
        case 'S':
            toggleSound();
            break;
    }
    glutPostRedisplay();
}


//////////////////////////////Cantonment//////////////////////

int globalNightEffect = 0;
int transitionState = 0;
bool isPaused = false;
int generalTimer = 0;

float heliX = -1.0f;
int bladeAngle = 0;
int cannonAngle = 0;
bool isFiring = false;
int flashTimer = 0;
float moonX = -0.8f;

float carRedX = -1.4f;
float carGreenX = 1.4f;
float cloud1X = -0.8f;
float cloud2X = 0.2f;
float cloud3X = 1.2f;

struct Smoke {
    float x, y;
    float vx, vy;
    float size;
    int life;
    bool active;
};

#define MAX_SMOKE 20
Smoke smokeParticles[MAX_SMOKE];

void initSystem() {
    srand(time(0));
    for (int i = 0; i < MAX_SMOKE; i++) {
        smokeParticles[i].active = false;
    }
}

void resumeSounds(int value) {
    PlaySound(TEXT("heli.wav"), NULL, SND_FILENAME | SND_ASYNC | SND_LOOP);
}

void startSounds() {
    PlaySound(TEXT("heli.wav"), NULL, SND_FILENAME | SND_ASYNC | SND_LOOP);
}

void stopSounds() {
    PlaySound(NULL, 0, 0);
}

void setColor(int r, int g, int b) {
    glColor3ub(r, g, b);
}

void drawCircle(float x, float y, float r) {
    glBegin(GL_POLYGON);
    for (int i = 0; i < 360; i += 20) {
        float theta = i * 3.14159f / 180.0f;
        glVertex2f(x + r * cos(theta), y + r * sin(theta));
    }
    glEnd();
}

void drawHalfCircle(float x, float y, float r) {
    glBegin(GL_POLYGON);
    for (int i = 0; i <= 180; i += 10) {
        float theta = i * 3.14159f / 180.0f;
        glVertex2f(x + r * cos(theta), y + r * sin(theta));
    }
    glEnd();
}

void emitSmoke() {
    float rad = cannonAngle * 3.14159f / 180.0f;
    float tipX = 0.0f - 0.34f * cos(rad);
    float tipY = -0.32f + 0.34f * sin(rad);

    for (int i = 0; i < MAX_SMOKE; i++) {
        smokeParticles[i].x = tipX;
        smokeParticles[i].y = tipY;
        smokeParticles[i].vx = (rand() % 20 - 15) * 0.0004f;
        smokeParticles[i].vy = (rand() % 20 - 5) * 0.0004f;
        smokeParticles[i].size = (rand() % 5 + 5) * 0.004f;
        smokeParticles[i].life = 30;
        smokeParticles[i].active = true;
    }
}

void updateSmoke() {
    for (int i = 0; i < MAX_SMOKE; i++) {
        if (smokeParticles[i].active) {
            smokeParticles[i].x += smokeParticles[i].vx;
            smokeParticles[i].y += smokeParticles[i].vy;
            smokeParticles[i].life--;
            smokeParticles[i].size += 0.0008f;
            if (smokeParticles[i].life <= 0) {
                smokeParticles[i].active = false;
            }
        }
    }
}

void drawSmoke() {
    for (int i = 0; i < MAX_SMOKE; i++) {
        if (smokeParticles[i].active) {
            int gray = 100 + (30 - smokeParticles[i].life) * 2;
            if (gray > 200) gray = 200;
            setColor(gray, gray, gray);
            drawCircle(smokeParticles[i].x, smokeParticles[i].y, smokeParticles[i].size);
        }
    }
}

void drawSky() {
    int r1 = 120, g1 = 150, b1 = 180;
    int r2 = 30, g2 = 40, b2 = 60;

    int fr1 = r1 - (globalNightEffect * (r1 - 10) / 255);
    int fg1 = g1 - (globalNightEffect * (g1 - 15) / 255);
    int fb1 = b1 - (globalNightEffect * (b1 - 30) / 255);

    int fr2 = r2 - (globalNightEffect * (r2 - 5) / 255);
    int fg2 = g2 - (globalNightEffect * (g2 - 5) / 255);
    int fb2 = b2 - (globalNightEffect * (b2 - 15) / 255);

    glBegin(GL_QUADS);
    glColor3ub(fr1, fg1, fb1);
    glVertex2f(-1.0f, -0.52f);
    glVertex2f(1.0f, -0.52f);
    glColor3ub(fr2, fg2, fb2);
    glVertex2f(1.0f, 1.0f);
    glVertex2f(-1.0f, 1.0f);
    glEnd();
}

void drawMoon() {
    if (globalNightEffect > 50) {
        setColor(255, 255, 230);
        drawCircle(moonX, 0.8f, 0.152f);
        setColor(240, 240, 210);
        drawCircle(moonX, 0.8f, 0.128f);
        setColor(210, 210, 180);
        drawCircle(moonX - 0.04f, 0.84f, 0.024f);
        drawCircle(moonX + 0.048f, 0.78f, 0.016f);
        drawCircle(moonX + 0.008f, 0.74f, 0.012f);
        drawCircle(moonX - 0.06f, 0.76f, 0.012f);
    }
}

void drawStars() {
    if (globalNightEffect > 150) {
        setColor(255, 255, 255);
        glPointSize(2);
        glBegin(GL_POINTS);
        glVertex2f(-0.8f, 0.8f);
        glVertex2f(-0.52f, 0.92f);
        glVertex2f(-0.2f, 0.72f);
        glVertex2f(0.2f, 0.88f);
        glVertex2f(0.52f, 0.68f);
        glVertex2f(0.8f, 0.92f);
        glEnd();
    }
}

void drawClouds() {
    setColor(255, 255, 255);
    float cloudPos[3] = {cloud1X, cloud2X, cloud3X};
    float cloudY[3] = {0.76f, 0.6f, 0.84f};
    for (int i = 0; i < 3; i++) {
        drawCircle(cloudPos[i], cloudY[i], 0.072f);
        drawCircle(cloudPos[i] + 0.06f, cloudY[i] + 0.032f, 0.088f);
        drawCircle(cloudPos[i] + 0.12f, cloudY[i], 0.072f);
    }
}

void drawTrees() {
    for (float i = -1.0f; i < 1.0f; i += 0.32f) {
        setColor(50, 30, 10);
        glBegin(GL_QUADS);
        glVertex2f(i + 0.06f, -0.52f);
        glVertex2f(i + 0.1f, -0.52f);
        glVertex2f(i + 0.1f, -0.44f);
        glVertex2f(i + 0.06f, -0.44f);
        glEnd();
        setColor(20, 60, 20);
        glBegin(GL_TRIANGLES);
        glVertex2f(i - 0.04f, -0.44f);
        glVertex2f(i + 0.2f, -0.44f);
        glVertex2f(i + 0.08f, -0.2f);
        glEnd();
    }
}

void drawCar(float x, float y, int r, int g, int b, bool facingLeft) {
    if (globalNightEffect > 120) {
        setColor(255, 255, 180);
        glBegin(GL_TRIANGLES);
        if (!facingLeft) {
            glVertex2f(x + 0.24f, y + 0.04f);
            glVertex2f(x + 0.56f, y + 0.12f);
            glVertex2f(x + 0.56f, y - 0.04f);
        } else {
            glVertex2f(x, y + 0.04f);
            glVertex2f(x - 0.32f, y + 0.12f);
            glVertex2f(x - 0.32f, y - 0.04f);
        }
        glEnd();
    }
    setColor(r, g, b);
    glBegin(GL_QUADS);
    glVertex2f(x, y);
    glVertex2f(x + 0.24f, y);
    glVertex2f(x + 0.24f, y + 0.08f);
    glVertex2f(x, y + 0.08f);
    glEnd();
    setColor(r + 20, g + 20, b + 20);
    glBegin(GL_QUADS);
    glVertex2f(x + 0.04f, y + 0.08f);
    glVertex2f(x + 0.2f, y + 0.08f);
    glVertex2f(x + 0.18f, y + 0.14f);
    glVertex2f(x + 0.06f, y + 0.14f);
    glEnd();
    setColor(180, 210, 240);
    glBegin(GL_QUADS);
    glVertex2f(x + 0.072f, y + 0.092f);
    glVertex2f(x + 0.112f, y + 0.092f);
    glVertex2f(x + 0.112f, y + 0.128f);
    glVertex2f(x + 0.072f, y + 0.128f);
    glEnd();
    glBegin(GL_QUADS);
    glVertex2f(x + 0.128f, y + 0.092f);
    glVertex2f(x + 0.168f, y + 0.092f);
    glVertex2f(x + 0.164f, y + 0.128f);
    glVertex2f(x + 0.128f, y + 0.128f);
    glEnd();
    setColor(10, 10, 10);
    drawCircle(x + 0.06f, y, 0.028f);
    drawCircle(x + 0.18f, y, 0.028f);
}

void drawTank() {
    setColor(10, 10, 10);
    for (float i = -0.22f; i <= 0.22f; i += 0.088f) {
        drawCircle(i, -0.5f, 0.032f);
    }
    setColor(15, 15, 15);
    glBegin(GL_QUADS);
    glVertex2f(-0.26f, -0.5f);
    glVertex2f(0.26f, -0.5f);
    glVertex2f(0.26f, -0.42f);
    glVertex2f(-0.26f, -0.42f);
    glEnd();
    setColor(60, 80, 40);
    glBegin(GL_QUADS);
    glVertex2f(-0.2f, -0.42f);
    glVertex2f(0.2f, -0.42f);
    glVertex2f(0.16f, -0.32f);
    glVertex2f(-0.16f, -0.32f);
    glEnd();
    glPushMatrix();
    glTranslatef(0.0f, -0.32f, 0);
    glRotatef(cannonAngle, 0, 0, 1);
    setColor(80, 100, 50);
    drawCircle(0, 0.02f, 0.088f);
    setColor(30, 40, 15);
    glBegin(GL_QUADS);
    glVertex2f(-0.34f, 0.008f);
    glVertex2f(0.0f, 0.008f);
    glVertex2f(0.0f, 0.04f);
    glVertex2f(-0.34f, 0.04f);
    glEnd();
    if (isFiring) {
        setColor(255, 180, 0);
        glBegin(GL_TRIANGLES);
        glVertex2f(-0.34f, 0.024f);
        glVertex2f(-0.44f, 0.08f);
        glVertex2f(-0.44f, -0.032f);
        glEnd();
    }
    glPopMatrix();
}

void drawHelicopter() {
    float hx = heliX;
    float hy = 0.72f;
    setColor(50, 50, 55);
    glBegin(GL_QUADS);
    glVertex2f(hx - 0.24f, hy);
    glVertex2f(hx - 0.08f, hy);
    glVertex2f(hx - 0.08f, hy + 0.032f);
    glVertex2f(hx - 0.24f, hy + 0.032f);
    glEnd();
    setColor(65, 65, 70);
    glBegin(GL_QUADS);
    glVertex2f(hx - 0.1f, hy - 0.06f);
    glVertex2f(hx + 0.14f, hy - 0.06f);
    glVertex2f(hx + 0.14f, hy + 0.08f);
    glVertex2f(hx - 0.1f, hy + 0.08f);
    glEnd();
    setColor(100, 160, 255);
    glBegin(GL_POLYGON);
    glVertex2f(hx + 0.048f, hy);
    glVertex2f(hx + 0.128f, hy);
    glVertex2f(hx + 0.128f, hy + 0.06f);
    glVertex2f(hx + 0.072f, hy + 0.06f);
    glEnd();
    glPushMatrix();
    glTranslatef(hx + 0.02f, hy + 0.08f, 0);
    glRotatef(bladeAngle, 0, 0, 1);
    setColor(0, 0, 0);
    glBegin(GL_QUADS);
    glVertex2f(-0.22f, -0.008f);
    glVertex2f(0.22f, -0.008f);
    glVertex2f(0.22f, 0.008f);
    glVertex2f(-0.22f, 0.008f);
    glEnd();
    glPopMatrix();
}

void drawGateAndRoad() {
    setColor(45, 45, 48);
    glBegin(GL_QUADS);
    glVertex2f(-1.0f, -1.0f);
    glVertex2f(1.0f, -1.0f);
    glVertex2f(1.0f, -0.52f);
    glVertex2f(-1.0f, -0.52f);
    glEnd();
    setColor(220, 220, 220);
    for (float i = -1.0f; i < 1.0f; i += 0.24f) {
        glBegin(GL_QUADS);
        glVertex2f(i, -0.768f);
        glVertex2f(i + 0.14f, -0.768f);
        glVertex2f(i + 0.14f, -0.752f);
        glVertex2f(i, -0.752f);
        glEnd();
    }
    setColor(235, 230, 210);
    glBegin(GL_QUADS);
    glVertex2f(-0.46f, -0.52f);
    glVertex2f(-0.3f, -0.52f);
    glVertex2f(-0.3f, 0.44f);
    glVertex2f(-0.46f, 0.44f);
    glEnd();
    glBegin(GL_QUADS);
    glVertex2f(0.3f, -0.52f);
    glVertex2f(0.46f, -0.52f);
    glVertex2f(0.46f, 0.44f);
    glVertex2f(0.3f, 0.44f);
    glEnd();
    setColor(215, 210, 190);
    glBegin(GL_QUADS);
    glVertex2f(-0.52f, 0.44f);
    glVertex2f(0.52f, 0.44f);
    glVertex2f(0.52f, 0.54f);
    glVertex2f(-0.52f, 0.54f);
    glEnd();
    setColor(235, 230, 210);
    drawHalfCircle(0.0f, 0.54f, 0.24f);
}

void cantonmentDisplay() {
    glClear(GL_COLOR_BUFFER_BIT);
    drawSky();
    drawStars();
    drawMoon();
    drawClouds();
    drawTrees();
    drawGateAndRoad();
    drawCar(carRedX, -0.92f, 220, 30, 30, false);
    drawCar(carGreenX, -0.7f, 30, 90, 30, true);
    drawTank();
    drawSmoke();
    drawHelicopter();
    glFlush();
}

void timer(int v) {
    if (!isPaused) {
        generalTimer++;
        heliX += 0.008f;
        if (heliX > 1.4f) { heliX = -1.4f; }
        bladeAngle += 35;
        carRedX += 0.012f;
        if (carRedX > 1.4f) { carRedX = -1.4f; }
        carGreenX -= 0.01f;
        if (carGreenX < -1.4f) { carGreenX = 1.4f; }
        cloud1X += 0.002f;
        if (cloud1X > 1.2f) { cloud1X = -1.4f; }
        cloud2X += 0.0032f;
        if (cloud2X > 1.2f) { cloud2X = -1.4f; }
        cloud3X -= 0.0024f;
        if (cloud3X < -1.4f) { cloud3X = 1.4f; }
        moonX += 0.0012f;
        if (moonX > 1.2f) { moonX = -1.2f; }
        if (transitionState == 1 && globalNightEffect < 220) { globalNightEffect += 2; }
        if (transitionState == -1 && globalNightEffect > 0) { globalNightEffect -= 2; }
        updateSmoke();
        if (isFiring) {
            flashTimer++;
            if (flashTimer > 5) {
                isFiring = false;
                flashTimer = 0;
            }
        }
    }
    glutPostRedisplay();
    glutTimerFunc(20, timer, 0);
}

void cantonmentKeyboard(unsigned char key, int x, int y) {
    if (key == 'n' || key == 'N') { transitionState = 1; }
    if (key == 'd' || key == 'D') { transitionState = -1; }
    if (key == 's' || key == 'S') {
        startSounds();
    }
    else {
        stopSounds();
    }
}

void specialKeys(int key, int x, int y) {
    if (!isPaused) {
        if (key == GLUT_KEY_LEFT) { cannonAngle += 5; }
        if (key == GLUT_KEY_RIGHT) { cannonAngle -= 5; }
    }
}

void cantonmentMouse(int button, int state, int x, int y) {
    if (button == GLUT_LEFT_BUTTON && state == GLUT_DOWN && !isPaused) {
        isFiring = true;
        emitSmoke();
        PlaySound(TEXT("fire.wav"), NULL, SND_FILENAME | SND_ASYNC);
        glutTimerFunc(500, resumeSounds, 0);
    }
}

///////////////300 Ftt//////////
float lerp(float a, float b, float t) { return a + (b - a) * t; }

float roadLeft(float y)
{
    float t = (y + 1.0f) / (0.55f + 1.0f); // map y:-1..0.55 -> 0..1
    return lerp(-0.05f, 0.18f, t);
}

float roadRight(float y)
{
    float t = (y + 1.0f) / (0.55f + 1.0f);
    return lerp(1.0f, 0.62f, t);
}

float medianLeft(float y)
{
    float t = (y + 1.0f) / (0.55f + 1.0f);
    return lerp(0.46f, 0.395f, t);
}

float medianRight(float y)
{
    float t = (y + 1.0f) / (0.55f + 1.0f);
    return lerp(0.52f, 0.425f, t);
}


void sky()
{
    glColor3ub(190, 220, 240);
    quad(-1, 0.25, -1, 1, 1, 1, 1, 0.25);
}

void horizonHaze()
{
    glColor3ub(210, 230, 245);
    quad(-1, 0.20, -1, 0.25, 1, 0.25, 1, 0.20);
}

void groundBase()
{
    glColor3ub(170, 200, 160);
    quad(-1, -1, -1, 0.20f, 1, 0.20f, 1, -1);
}

void canal()
{
    glColor3ub(160, 195, 210);
    quad(-1.0f, -1.0f, -1.0f, 0.55f, -0.36f, 0.55f, -0.36f, -1.0f);

    glColor3ub(140, 170, 180);
    glLineWidth(2);
    line(-0.36f, -1.0f, -0.36f, 0.55f);
}

void footpath()
{
    glColor3ub(210, 160, 165);
    quad(-0.36f, -1.0f, -0.36f, 0.55f, -0.25f, 0.55f, -0.25f, -1.0f);
}

void serviceRoadLeft()
{
    glColor3ub(110, 110, 115);
    quad(-0.25f, -1.0f, -0.25f, 0.55f, -0.22f, 0.55f, -0.22f, -1.0f);
}

void grassStrip()
{
    glColor3ub(120, 170, 105);
    quad(-0.22f, -1.0f, -0.22f, 0.55f, roadLeft(-1.0f), 0.55f, roadLeft(-1.0f), -1.0f);

    glColor3ub(90, 120, 70);
    glLineWidth(2);
    for (int i = 0; i < 14; i++)
    {
        float y = -0.95f + i * 0.10f;
        float x = -0.18f;
        line(x, y, x, y + 0.05f);
    }
}

void farBuildings()
{
    glColor3ub(210, 210, 210);
    quad(0.62f, 0.20f, 0.62f, 0.34f, 0.70f, 0.34f, 0.70f, 0.20f);
    quad(0.71f, 0.20f, 0.71f, 0.40f, 0.78f, 0.40f, 0.78f, 0.20f);
    quad(0.79f, 0.20f, 0.79f, 0.32f, 0.86f, 0.32f, 0.86f, 0.20f);

    glColor3ub(195, 195, 195);
    quad(0.87f, 0.20f, 0.87f, 0.46f, 0.98f, 0.46f, 0.98f, 0.20f);
}

void powerLines()
{
    glColor3ub(140, 140, 140);
    glLineWidth(1);
    line(0.80f, 0.20f, 0.80f, 0.60f);
    line(0.93f, 0.20f, 0.93f, 0.70f);

    line(-0.2f, 0.62f, 0.95f, 0.70f);
    line(-0.1f, 0.58f, 0.95f, 0.65f);
}

void monumentA()
{
    glColor3ub(215, 215, 215);

    quad(-0.35f, 0.20f, -0.28f, 0.20f, -0.12f, 0.48f, -0.18f, 0.48f);
    quad(-0.06f, 0.20f,  0.01f, 0.20f, -0.14f, 0.48f, -0.20f, 0.48f);

    glColor3ub(200, 200, 200);
    quad(-0.26f, 0.32f, -0.06f, 0.32f, -0.06f, 0.35f, -0.26f, 0.35f);
}

void mainRoad()
{
    glColor3ub(60, 62, 67);
    quad(roadLeft(-1.0f), -1.0f,
         roadLeft(0.55f), 0.55f,
         roadRight(0.55f), 0.55f,
         roadRight(-1.0f), -1.0f);

    glLineWidth(3);
    for (int i = 0; i < 26; i++)
    {
        float t0 = (float)i / 26.0f;
        float t1 = (float)(i + 1) / 26.0f;
        float y0 = lerp(-1.0f, 0.55f, t0);
        float y1 = lerp(-1.0f, 0.55f, t1);

        float lx0 = roadLeft(y0), lx1 = roadLeft(y1);
        float rx0 = roadRight(y0), rx1 = roadRight(y1);

        if (i % 2 == 0) glColor3ub(240, 240, 240);
        else glColor3ub(20, 20, 20);

        line(lx0, y0, lx1, y1);
        line(rx0, y0, rx1, y1);
    }

    glColor3ub(95, 130, 85);
    quad(medianLeft(-1.0f), -1.0f,
         medianLeft(0.55f), 0.55f,
         medianRight(0.55f), 0.55f,
         medianRight(-1.0f), -1.0f);

    glColor3ub(245, 245, 245);
    glLineWidth(2);
    for (int i = 0; i < 18; i++)
    {
        float t0 = (float)i / 18.0f;
        float t1 = t0 + 0.03f;
        float y0 = lerp(-0.95f, 0.52f, t0);
        float y1 = lerp(-0.95f, 0.52f, t1);

        float x0 = lerp(roadLeft(y0), roadRight(y0), 0.33f);
        float x1 = lerp(roadLeft(y1), roadRight(y1), 0.33f);
        line(x0, y0, x1, y1);

        x0 = lerp(roadLeft(y0), roadRight(y0), 0.67f);
        x1 = lerp(roadLeft(y1), roadRight(y1), 0.67f);
        line(x0, y0, x1, y1);
    }
}

void lampPost(float baseX, float baseY, float scale)
{
    glColor3ub(240, 240, 240);
    glLineWidth(3);
    line(baseX, baseY, baseX, baseY + 0.18f * scale);

    line(baseX, baseY + 0.18f * scale, baseX + 0.06f * scale, baseY + 0.22f * scale);
    line(baseX + 0.06f * scale, baseY + 0.22f * scale, baseX + 0.12f * scale, baseY + 0.20f * scale);

    glColor3ub(30, 30, 30);
    circle(baseX + 0.12f * scale, baseY + 0.20f * scale, 0.012f * scale, 24);
}

void roadLamps()
{
    for (int i = 0; i < 10; i++)
    {
        float t = (float)i / 10.0f;
        float y = lerp(-0.85f, 0.50f, t);
        float s = lerp(1.2f, 0.45f, t);

        float mx = medianRight(y);
        lampPost(mx, y - 0.05f * s, s);

        float rx = roadRight(y) - 0.04f * s;
        lampPost(rx, y - 0.03f * s, s);
    }
}

void smallCars()
{
    auto car = [](float cx, float cy, float s)
    {
        glColor3ub(220, 220, 220);
        quad(cx - 0.05f * s, cy - 0.02f * s,
             cx - 0.05f * s, cy + 0.02f * s,
             cx + 0.05f * s, cy + 0.02f * s,
             cx + 0.05f * s, cy - 0.02f * s);

        glColor3ub(40, 40, 40);
        circle(cx - 0.03f * s, cy - 0.02f * s, 0.008f * s, 18);
        circle(cx + 0.03f * s, cy - 0.02f * s, 0.008f * s, 18);
    };

    car(0.78f, -0.10f, 1.0f);
    car(0.70f,  0.10f, 0.75f);
    car(0.62f,  0.28f, 0.55f);
}


void purbacholDisplay()
{
    glClear(GL_COLOR_BUFFER_BIT);

    sky();
    horizonHaze();
    groundBase();

    canal();
    footpath();
    serviceRoadLeft();
    grassStrip();

    farBuildings();
    powerLines();
    monumentA();

    mainRoad();
    roadLamps();
    smallCars();

    glFlush();
    glutSwapBuffers();
}














/////////////////////////////Cover Page///////////


void reshape(int w, int h);
void drawText(float x, float y, const char* text);
void drawSmallText(float x, float y, const char* text);

int windowWidth = 800;
int windowHeight = 480;

// Table data - now with 3 columns
const int TABLE_ROWS = 6;
const int TABLE_COLS = 3;

void init() {
    glClearColor(1.0, 1.0, 1.0, 1.0);
    glColor3f(0.0, 0.0, 0.0);
}

void coverDisplay() {
     glClearColor(1,1,1,1);  // white
    glClear(GL_COLOR_BUFFER_BIT);


    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(-1.0, 1.0, -1.0, 1.0, -1.0, 1.0);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    glColor3f(0.0, 0.0, 1.0);

    // "COVER PAGE" - using original font size
    drawText(-0.15, 0.9, "COVER PAGE");

    drawText(-0.22, 0.8, "Computer Graphics");

    // Project title - using original font size
    drawText(-0.3, 0.6, "PROJECT TITLE: Street Scenario");

    // "Submitted by" - using original font size
    drawText(-0.9, 0.4, "Submitted by:");

    float tableX = -0.55;
    float tableY = 0.1;
    float tableWidth = 1.1;
    float tableHeight = 0.4;

    // Table border
    glColor3f(0.0, 0.0, 1.0);
    glLineWidth(2.0);
    glBegin(GL_LINE_LOOP);
    glVertex2f(tableX, tableY);
    glVertex2f(tableX + tableWidth, tableY);
    glVertex2f(tableX + tableWidth, tableY + tableHeight);
    glVertex2f(tableX, tableY + tableHeight);
    glEnd();

    // Vertical lines (now 2 lines for 3 columns)
    glLineWidth(1.0);

    // First vertical line between NAME and ID columns
    float firstColWidth = tableWidth * 0.5;  // NAME column width (50%)
    glBegin(GL_LINES);
    glVertex2f(tableX + firstColWidth, tableY);
    glVertex2f(tableX + firstColWidth, tableY + tableHeight);
    glEnd();

    // Second vertical line between ID and CONTRIBUTION columns
    float secondColWidth = tableWidth * 0.3;  // ID column width (30%)
    glBegin(GL_LINES);
    glVertex2f(tableX + firstColWidth + secondColWidth, tableY);
    glVertex2f(tableX + firstColWidth + secondColWidth, tableY + tableHeight);
    glEnd();

    // Horizontal lines
    float rowHeight = tableHeight / TABLE_ROWS;
    for(int i = 1; i < TABLE_ROWS; i++) {
        glBegin(GL_LINES);
        glVertex2f(tableX, tableY + i * rowHeight);
        glVertex2f(tableX + tableWidth, tableY + i * rowHeight);
        glEnd();
    }

    // Table headers (row 1 - top row) - using smaller font
    // NAME column
    drawSmallText(tableX + 0.05, tableY + tableHeight - rowHeight + 0.02, "NAME");
    // ID column
    drawSmallText(tableX + firstColWidth + 0.05, tableY + tableHeight - rowHeight + 0.02, "ID");
    // CONTRIBUTION column
    drawSmallText(tableX + firstColWidth + secondColWidth + 0.00, tableY + tableHeight - rowHeight + 0.02, "CONTRIBUTION");

    // Student data (rows 2-6) - using smaller font
    // Row 2
    drawSmallText(tableX + 0.05, tableY + tableHeight - 2*rowHeight + 0.02, "Shinthea Akter Eti");
    drawSmallText(tableX + firstColWidth + 0.05, tableY + tableHeight - 2*rowHeight + 0.02, "23-50975-1");
    drawSmallText(tableX + firstColWidth + secondColWidth + 0.05, tableY + tableHeight - 2*rowHeight + 0.02, "20%");

    // Row 3
    drawSmallText(tableX + 0.05, tableY + tableHeight - 3*rowHeight + 0.02, "Most. Shumaya Jahan");
    drawSmallText(tableX + firstColWidth + 0.05, tableY + tableHeight - 3*rowHeight + 0.02, "23-51070-1");
    drawSmallText(tableX + firstColWidth + secondColWidth + 0.05, tableY + tableHeight - 3*rowHeight + 0.02, "20%");

    // Row 4
    drawSmallText(tableX + 0.05, tableY + tableHeight - 4*rowHeight + 0.02, "Hridoy Saha");
    drawSmallText(tableX + firstColWidth + 0.05, tableY + tableHeight - 4*rowHeight + 0.02, "23-51060-1");
    drawSmallText(tableX + firstColWidth + secondColWidth + 0.05, tableY + tableHeight - 4*rowHeight + 0.02, "20%");

    // Row 5
    drawSmallText(tableX + 0.05, tableY + tableHeight - 5*rowHeight + 0.02, "Tafsir Rahman");
    drawSmallText(tableX + firstColWidth + 0.05, tableY + tableHeight - 5*rowHeight + 0.02, "23-51061-1");
    drawSmallText(tableX + firstColWidth + secondColWidth + 0.05, tableY + tableHeight - 5*rowHeight + 0.02, "20%");

    // Row 6
    drawSmallText(tableX + 0.05, tableY + tableHeight - 6*rowHeight + 0.02, "Jarin Tasnim Ahona");
    drawSmallText(tableX + firstColWidth + 0.05, tableY + tableHeight - 6*rowHeight + 0.02, "21-45755-3");
    drawSmallText(tableX + firstColWidth + secondColWidth + 0.05, tableY + tableHeight - 6*rowHeight + 0.02, "20%");

    // "Submitted to" - using original font size
    drawText(-0.9, -0.1, "Submitted to:");

    // Faculty box
    float boxX = tableX;
    float boxY = -0.2;
    float boxWidth = tableWidth;
    float boxHeight = 0.15;

    glLineWidth(2.0);
    glBegin(GL_LINE_LOOP);
    glVertex2f(boxX, boxY);
    glVertex2f(boxX + boxWidth, boxY);
    glVertex2f(boxX + boxWidth, boxY + boxHeight);
    glVertex2f(boxX, boxY + boxHeight);
    glEnd();

    // Faculty name - using original font size
    drawText(boxX + 0.05, boxY + 0.07, "Mahfujur Rahman");

    // Submission date - using original font size
    drawText(-0.7, -0.65, "Submission Date: 20-01-2026");

       drawText(0.3, -0.9, "Go Next Page Press R/r");
    glutSwapBuffers();
}

// Original font size function
void drawText(float x, float y, const char* text) {
    glRasterPos2f(x, y);
    int len = strlen(text);
    for(int i = 0; i < len; i++) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, text[i]);
    }
}

// Smaller font size function
void drawSmallText(float x, float y, const char* text) {
    glRasterPos2f(x, y);
    int len = strlen(text);
    for(int i = 0; i < len; i++) {
        // Using HELVETICA_12 for smaller font size
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_12, text[i]);
    }
}

void reshape(int w, int h) {
    windowWidth = w;
    windowHeight = h;
    glViewport(0, 0, w, h);

    float aspect = (float)w / (float)h;

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    if(aspect > 1.0) {
        glOrtho(-aspect, aspect, -1.0, 1.0, -1.0, 1.0);
    } else {
        glOrtho(-1.0, 1.0, -1.0/aspect, 1.0/aspect, -1.0, 1.0);
    }

    glMatrixMode(GL_MODELVIEW);
    glutPostRedisplay();
}






/////////////////////////

////////////////Requirement Page ///////////////////




void Rreshape(int w, int h);
void rdrawText(float x, float y, const char* text);
void rdrawSmallText(float x, float y, const char* text);
void drawRequirementPage();

// Window size


// Initialization


// Display function
void requirementDisplay() {

     glClearColor(1,1,1,1);  // white

    glClear(GL_COLOR_BUFFER_BIT);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    drawRequirementPage();

    glutSwapBuffers();
}

// Requirement Page Design
void drawRequirementPage() {

    glColor3f(0.0, 0.0, 1.0); // blue color

    // Title (left aligned)
    rdrawText(-0.2, 0.9, "REQUIREMENT PAGE");

    // Page Change Section
    rdrawText(-0.95, 0.8, "Page Change:");
    rdrawSmallText(-0.95, 0.7, "Press 1 / 2 / 3 / 4 / 5");

    rdrawText(-0.95, 0.6, "Sadarghat Page:");

    rdrawSmallText(-0.95, 0.5,  "Press C  ->  Start Car && Play Car Sound");
    rdrawSmallText(-0.95, 0.4,  "Press A  ->  Start 1st Launch and play Launch Sound");
    rdrawSmallText(-0.95, 0.3, "Press B  ->  Start 2nd Launch");
    rdrawSmallText(-0.95, 0.2, "Press C  ->  Start 3rd Launch");

    rdrawText(-0.95, 0.1, "Airport Page: ");

    rdrawSmallText(-0.95, 0.0,  "Press C  ->  Start Car");
    rdrawSmallText(-0.95, -0.1,  "Press P ->  Moving Plane ");
    rdrawSmallText(-0.95, -0.2, "Press L  ->  move sky plane");
    rdrawSmallText(-0.95, -0.3, "Press M  -> Cloud Moving ");
     rdrawSmallText(-0.95, -0.4, "Press W -> Wind Active ");

         rdrawText(-0.95, -0.5, "Cantonment Page: ");

    rdrawSmallText(-0.95, -0.6,  "Press P  ->  Pause Car and sound");
    rdrawSmallText(-0.95, -0.7,  "Press B ->  Pause Boat ");
    rdrawSmallText(-0.95, -0.8, "Press Space  ->  Resume All");
    rdrawSmallText(-0.95, -0.9, "Press S -> Toggle All Sound ");

      rdrawText(0.1, 0.7, "Hatirjhil Page: ");

    rdrawSmallText(0.1, 0.6,  "Press D  ->  On Day Mode");
    rdrawSmallText(0.1,0.5,  "Press N ->  Night Mode ");
    rdrawSmallText(0.1, 0.4, "Press Space  ->  Start and Stop Sound");
    rdrawSmallText(0.1, 0.3, "Press S -> Toggle All Sound ");
     rdrawSmallText(0.1, 0.2, "Double Click On Mouse-> Shooting Fire ");



}

// Text functions
void rdrawText(float x, float y, const char* text) {
    glRasterPos2f(x, y);
    int len = strlen(text);
    for(int i = 0; i < len; i++) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, text[i]);
    }
}

void rdrawSmallText(float x, float y, const char* text) {
    glRasterPos2f(x, y);
    int len = strlen(text);
    for(int i = 0; i < len; i++) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_12, text[i]);
    }
}

void Rreshape(int w, int h) {
    windowWidth = w;
    windowHeight = h;

    glViewport(0, 0, w, h);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    // FIXED coordinate system from -1 to +1
    glOrtho(-1.0, 1.0, -1.0, 1.0, -1.0, 1.0);

    glMatrixMode(GL_MODELVIEW);
    glutPostRedisplay();
}



///////////






 int currentScene=0;


 /*------------------------a_events------------------------------------*/
void main_master_key_events(unsigned char key, int x, int y) {
    if (currentScene == 1) {
       c_key_events(key, x, y);
    }
     else if (currentScene == 2) {
       Sadar_key_events(key, x, y);
    }
    else if (currentScene == 3) {
       keyboard(key, x, y);
    }

 else if (currentScene == 4) {
       cantonmentKeyboard(key, x, y);
    }


    if (key == '1') {
        currentScene = 1;
        glutPostRedisplay();
    }
    if (key == '2') {
        currentScene = 2;
        glutPostRedisplay();
    }

      if (key == '3') {
        currentScene = 3;
        glutPostRedisplay();
    }
     if (key == '4') {
        currentScene = 4;
        glutPostRedisplay();
    }
    if (key == '5') {
        currentScene = 5;
        glutPostRedisplay();
    }
     if (key == 'r' || key == 'R') {
        currentScene = 7;

    }

}
void main_mouse_events(int button, int state, int x, int y)
{
    if (currentScene == 1) {
        c_mouse_event(button, state, x, y);
    }
     else if (currentScene == 3) {
        cantonmentMouse(button, state, x, y);
    }


}
void mainDisplay() {

    if (currentScene == 0) {
      coverDisplay();
    }
     else if (currentScene == 7) {
       requirementDisplay();
    }


   else if (currentScene == 1) {
       c_display();
    }
     else if (currentScene == 2) {
      Sadarghat();
    }
    else if (currentScene == 3) {
     hatirjhil();
    }
   else if (currentScene == 4) {
      cantonmentDisplay() ;
    }

     else if (currentScene == 5) {
      purbacholDisplay();
    }

}




// main
int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(720, 480);
    glutInitWindowPosition(500, 100);
    glutCreateWindow("Airport Scene");
    gluOrtho2D(-1, 1, -1, 1);
    // scene
    glutDisplayFunc(mainDisplay);
    // events
    glutMouseFunc(main_mouse_events);
    glutKeyboardFunc(main_master_key_events);
    // timer
    glutTimerFunc(20, c_cloud_anim, 0);
    glutTimerFunc(20, c_plane1_anim, 0);
    glutTimerFunc(20, c_car_anim, 0);
    glutTimerFunc(20, c_plane4_anim, 0);
    glutTimerFunc(0, c_wind_anim, 0);
    glutTimerFunc(0, c_rainUpdate, 0);
    srand((unsigned)time(0));
    // for lamps
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);

    /////hatirjhil///

     //glutKeyboardFunc(keyboard);
    glutSpecialFunc(SpecialInput);



    glutTimerFunc(100, update, 0);
///////////cantonment
 glutTimerFunc(0, timer, 0);

    glutSpecialFunc(specialKeys);

    //////////sadarghat////
    glutIdleFunc(mainIdle);



     glutTimerFunc(20, s_car_anim, 0);




    glutMainLoop();
    return 0;
}
