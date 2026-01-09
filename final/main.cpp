#include <GL/glut.h>
#include <cmath>
#include <iostream>
#include <cstring>

using namespace std;

bool isScene = false;
bool isSceneday = false;
bool isNight = false;
bool isTour = false;






float x=1.0f,y=1.0f,z=0.0f;
///boat variable
float boatX = 0.0f;
float boatY = 50.0f;
///plane
int planeX=0;
///moon variable
float moonX = 700.0f;
float moonY = 500.0f;
float moonRadius = 40.0f;
int n,m,fast=10;

float _move = 0.0f;
float _move1 = 0.0f;
float _move2 = 0.0f;
float _moveY = 0.0f;
float _moveX = 0.0f;




void printControls() {
    cout << "Press 't' for tajmahal Day Scene" << endl;
    cout << "Press 'n' for tajmahal Night Scene" << endl;
    cout << "Press 'e' for effiel tower Day Scene" << endl;
    cout << "Press 'm' for effiel tower Day Scene" << endl;
    cout << "Press 'w' for welcome Scene" << endl;

cout<<"Press 'p' for pyramid Day Scene"<<endl;
cout<<"Press 'h' for pyramid Scene" <<endl;

}

// Function to draw the night background


void drawBackground() {
    //akas
    glBegin(GL_QUADS);

glColor3f(0.0f, 0.0f, 0.2f);
    glVertex2f(0, 600);
    glVertex2f(800, 600);
    //glColor3f(0.1f, 0.1f, 0.3f);
    glColor3f(0.5f, 0.7f, 1.0f);
    // glColor3f(1.0f, 0.5f, 0.2f);
    glVertex2f(800, 180);
    glVertex2f(0, 180);
    glEnd();

       glColor3f(1.0f, 1.0f, 1.0f);
    glPointSize(2.0f);
    glBegin(GL_POINTS);
    for (int i = 0; i < 50; i++) {
        glVertex2f(rand() % 800, 300 + rand() % 300);
    }
    glEnd();




}

void drawCircle(float cx, float cy, float r, int num_segments) {
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(cx, cy); // Center of circle
    for (int i = 0; i <= num_segments; i++) {
        float theta = 2.0f * 3.1415926f * float(i) / float(num_segments);
        float x = r * cosf(theta);
        float y = r * sinf(theta);
        glVertex2f(cx + x, cy + y);
    }
    glEnd();
}

void drawCloud(float x, float y) {
    glColor3f(1.0f, 1.0f, 1.0f); // White color for cloud
    drawCircle(x, y, 30, 20);
    drawCircle(x + 25, y + 10, 35, 20);
    drawCircle(x + 50, y, 30, 20);
    drawCircle(x + 20, y - 10, 28, 20);
}

void drawMoon(float centerX, float centerY, float radius)
{
    // Draw the moon
    glColor3f(0.9f, 0.9f, 0.8f); // Pale white for the moon
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(centerX, centerY); // Center of the moon
    for (float angle = 0; angle <= 2 * 3.14159f; angle += 0.01f)
    {
        float x = centerX + radius * cos(angle);
        float y = centerY + radius * sin(angle);
        glVertex2f(x, y);
    }
    glEnd();



}

void drawDome(float centerX, float centerY, float domeRadius) {
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(centerX, centerY);
    for (float angle = 0; angle <= 3.14159; angle += 0.01) {
        float x = centerX + domeRadius * cos(angle);
       glColor3f(0.8f, 0.8f, 0.9f);
        float y = centerY + domeRadius * sin(angle);
        glVertex2f(x, y);
    }

    glEnd();
}


void drawDome3(float centerX, float centerY, float domeRadius) {
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(centerX, centerY);
    for (float angle = 0; angle <= 3.14159; angle += 0.01) {
        float x = centerX + domeRadius * cos(angle);
        glColor3f(1.0f, 0.9f, 0.0f);
        float y = centerY + domeRadius * sin(angle);
        glVertex2f(x, y);
    }

    glEnd();
}

void drawDome4(float centerX, float centerY, float domeRadius) {
   glColor3f(0.95f, 0.95f, 0.9f);
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(centerX, centerY);
    for (float angle = 0; angle <= 3.14159; angle += 0.01) {
        float x = centerX + domeRadius * cos(angle);
        glColor3f(1.0f, 1.0f, 0.6f);
        float y = centerY + domeRadius * sin(angle);
        glVertex2f(x, y);
    }

    glEnd();
}




void drawTajmahal() {
    // left1
    glBegin(GL_QUADS);
    glColor3f(1.0f, 1.0f,1.0f);
    glVertex2f(100, 380);
    glVertex2f(200, 380);
   glColor3f(0.8f, 0.8f, 0.9f);
    glVertex2f(200, 180);
    glVertex2f(100, 180);
    glEnd();
     drawDome(150,380,50);

      glBegin(GL_TRIANGLES);
  glColor3f(0.8f, 0.8f, 0.9f);
    glVertex2f(140, 425);
    glVertex2f(150, 440);
    glVertex2f(160, 425);
     glEnd();


     glBegin(GL_QUADS);
    glColor3f(1,1,1);
    glVertex2f(120, 320);
    glVertex2f(180, 320);
    glVertex2f(180, 180);
    glVertex2f(120, 180);
    glEnd();

     glBegin(GL_TRIANGLES);
 glColor3f(1,1,1);
    glVertex2f(120, 320);
    glVertex2f(150, 370);
    glVertex2f(180, 320);

    glEnd();


    //right1
      glBegin(GL_QUADS);
    glColor3f(1,1,1); // Deep blue
    glVertex2f(600, 380);
    glVertex2f(700, 380);
   glColor3f(0.8f, 0.8f, 0.9f); // Sky blue
    glVertex2f(700, 180);
    glVertex2f(600, 180);
    glEnd();
     drawDome(650,380,50);

           glBegin(GL_TRIANGLES);
  glColor3f(0.8f, 0.8f, 0.9f);
    glVertex2f(640, 425);
    glVertex2f(650, 440);
    glVertex2f(660, 425);
     glEnd();

      glBegin(GL_QUADS);
    glColor3f(1,1,1);
    glVertex2f(620, 320);
    glVertex2f(680, 320);
    glVertex2f(680, 180);
    glVertex2f(620, 180);
    glEnd();

     glBegin(GL_TRIANGLES);
   glColor3f(1,1,1);
    glVertex2f(620, 320);
    glVertex2f(650, 370);
    glVertex2f(680, 320);

    glEnd();

    //left2
     glBegin(GL_QUADS);
    glColor3f(1,1,1); // Deep blue
    glVertex2f(210, 500);
    glVertex2f(250, 500);
   glColor3f(0.8f, 0.8f, 0.9f);
    glVertex2f(250, 180);
    glVertex2f(210, 180);
    glEnd();
     drawDome(230,500,20);
           glBegin(GL_TRIANGLES);
  glColor3f(0.8f, 0.8f, 0.9f);
    glVertex2f(220, 515);
    glVertex2f(230, 530);
    glVertex2f(240, 515);
     glEnd();

      //right2
     glBegin(GL_QUADS);
    glColor3f(1,1,1); // Deep blue
    glVertex2f(550, 500);
    glVertex2f(590, 500);
   glColor3f(0.8f, 0.8f, 0.9f);
    glVertex2f(590, 180);
    glVertex2f(550, 180);
    glEnd();
     drawDome(570,500,20);
     glBegin(GL_TRIANGLES);
  glColor3f(0.8f, 0.8f, 0.9f);
    glVertex2f(560, 515);
    glVertex2f(570, 530);
    glVertex2f(580, 515);
     glEnd();


      //middle
     glBegin(GL_QUADS);
       glColor3f(0.99f, 0.99f, 0.99f);
    glVertex2f(260, 250);
    glVertex2f(540, 250);
  glColor3f(0.8f, 0.8f, 0.9f); // Sky blue
    glVertex2f(540, 180);
    glVertex2f(260, 180);
    glEnd();



      //m1
     glBegin(GL_QUADS);
    glColor3f(0.8f, 0.8f, 0.9f);
    glVertex2f(260, 430);
    glVertex2f(340, 430);
   glColor3f(0.8f, 0.8f, 0.9f); // Sky blue
    glVertex2f(340, 250);
    glVertex2f(260, 250);
    glEnd();
      drawDome(300,430,40);
        glBegin(GL_TRIANGLES);
 glColor3f(0.8f, 0.8f, 0.9f);
    glVertex2f(290, 465);
    glVertex2f(300, 485);
    glVertex2f(310, 465);
     glEnd();


      glBegin(GL_QUADS);

        glColor3f(1,1,1);

    glVertex2f(280, 400);
    glVertex2f(320, 400);
    glVertex2f(320, 250);
    glVertex2f(280, 250);
    glEnd();


     glBegin(GL_TRIANGLES);
    glColor3f(1,1,1);

    glVertex2f(280, 400);
    glVertex2f(300, 420);
    glVertex2f(320, 400);

    glEnd();

      //m2
     glBegin(GL_QUADS);
     glColor3f(0.8f, 0.8f, 0.9f);
    glVertex2f(340, 450);
    glVertex2f(460, 450);
    glColor3f(0.8f, 0.8f, 0.9f);
    glVertex2f(460, 250);
    glVertex2f(340, 250);
    glEnd();
      drawDome(400,450,60);

        glBegin(GL_TRIANGLES);
  glColor3f(0.8f, 0.8f, 0.9f);
    glVertex2f(390, 505);
    glVertex2f(400, 530);
    glVertex2f(410, 505);
     glEnd();


         glBegin(GL_QUADS);
          glColor3f(1,1,1);

    glVertex2f(360, 400);
    glVertex2f(445, 400);
    glVertex2f(445, 250);
    glVertex2f(360, 250);
    glEnd();



     glBegin(GL_TRIANGLES);
         glColor3f(1,1,1);
    glVertex2f(360, 400);
    glVertex2f(402, 430);
    glVertex2f(445, 400);

    glEnd();
    //dorja
       glBegin(GL_POLYGON);
     glColor3f(0.8f, 0.8f, 0.9f);


    glVertex2f(370,390);
    glVertex2f(400,410);
    glVertex2f(435, 390);
     glVertex2f(435, 250);
     glVertex2f(370, 250);

    glEnd();



      //m3
     glBegin(GL_QUADS);
   glColor3f(0.8f, 0.8f, 0.9f);

    glVertex2f(460, 430);
    glVertex2f(540, 430);
    glVertex2f(540, 250);
    glVertex2f(460, 250);
    glEnd();
      drawDome(500,430,40);
         glBegin(GL_TRIANGLES);
 glColor3f(0.8f, 0.8f, 0.9f);
    glVertex2f(490, 465);
    glVertex2f(500, 485);
    glVertex2f(510, 465);
     glEnd();
 drawDome4(700,550,40);
    drawDome4(700,550,-40);                                            //moon






         glBegin(GL_QUADS);
               glColor3f(1,1,1);
    glVertex2f(480, 400);
    glVertex2f(520, 400);
    glVertex2f(520, 250);
    glVertex2f(480, 250);
    glEnd();

     glBegin(GL_TRIANGLES);
             glColor3f(1,1,1);

    glVertex2f(480, 400);
    glVertex2f(500, 420);
    glVertex2f(520, 400);

    glEnd();

       //shiri
     glBegin(GL_QUADS);
    glColor3f(0.94f, 0.94f, 0.9f);
    glVertex2f(260, 180);
    glVertex2f(540, 180);
 glColor3f(0.8f, 0.8f, 0.9f);
   glVertex2f(545, 170);
    glVertex2f(255, 170);

    glEnd();

     //shiri
     glBegin(GL_QUADS);
    glColor3f(0.94f, 0.94f, 0.9f);
    glVertex2f(255, 170);
    glVertex2f(545, 170);
   glColor3f(0.8f, 0.8f, 0.9f);
   glVertex2f(550, 160);
    glVertex2f(250, 160);

    glEnd();
    //shiri
     glBegin(GL_QUADS);
    glColor3f(0.94f, 0.94f, 0.9f);
    glVertex2f(250, 160);
    glVertex2f(550, 160);
   glColor3f(0.8f, 0.8f, 0.9f);
   glVertex2f(555, 150);
    glVertex2f(245, 150);

    glEnd();
}







void drawRiver() {
    glBegin(GL_QUADS);
  glColor3f(0.0f, 0.0f, 0.2f);

    glVertex2f(0, 0);
    glVertex2f(800, 0);
      glColor3f(0.1f, 0.1f, 0.4f);
    glVertex2f(800, 150);
    glVertex2f(0, 150);
    glEnd();
}

void drawBridge() {
    glColor3f(0.2f, 0.2f, 0.2f);
    glBegin(GL_QUADS);
    glVertex2f(0, 150);
    glVertex2f(800, 150);
    glVertex2f(800, 180);
    glVertex2f(0, 180);
    glEnd();


     glBegin(GL_QUADS);
    glVertex2f(0, 0);
    glVertex2f(0, 10);
    glVertex2f(800, 10);
    glVertex2f(800, 0);
    glEnd();

   glColor3f(0.2f, 0.2f, 0.2f);
    glBegin(GL_QUADS);

    glVertex2f(0, 0);
    glVertex2f(0, 180);
     glVertex2f(260, 180);
    glVertex2f(100, 0);
    glEnd();


    glColor3f(0.2f, 0.2f, 0.2f);
    glBegin(GL_QUADS);
    glVertex2f(800, 0);
    glVertex2f(800, 180);
    glVertex2f(540, 180);
    glVertex2f(700, 0);
    glEnd();

    //tree
         // Tree trunks
    glColor3f(0.2f, 0.1f, 0.05f); // Dark brown for night
    glBegin(GL_TRIANGLES);
    glVertex2f(40, 180);
    glVertex2f(50, 350);
    glVertex2f(60, 180);
    glEnd();
    glBegin(GL_TRIANGLES);
    glVertex2f(740, 180);
    glVertex2f(750, 350);
    glVertex2f(760, 180);
    glEnd();

    // Left tree foliage
    glBegin(GL_TRIANGLES);
    glColor3f(0.0f, 0.1f, 0.0f); // Very dark green
    glVertex2f(5, 250);
    glVertex2f(50, 330);
    glVertex2f(95, 250);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0.0f, 0.2f, 0.1f); // Darker green
    glVertex2f(10, 270);
    glVertex2f(50, 330);
    glVertex2f(90, 270);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0.0f, 0.3f, 0.2f); // Natural green
    glVertex2f(15, 290);
    glVertex2f(50, 330);
    glVertex2f(85, 290);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0.1f, 0.4f, 0.3f); // Vibrant green
    glVertex2f(20, 310);
    glVertex2f(50, 335);
    glVertex2f(80, 310);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0.2f, 0.5f, 0.4f); // Softer bright green
    glVertex2f(22, 325);
    glVertex2f(50, 345);
    glVertex2f(77, 325);
    glEnd();

    // Right tree foliage
    glBegin(GL_TRIANGLES);
    glColor3f(0.0f, 0.1f, 0.0f); // Very dark green
    glVertex2f(700, 250);
    glVertex2f(750, 330);
    glVertex2f(795, 250);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0.0f, 0.2f, 0.1f); // Darker green
    glVertex2f(705, 270);
    glVertex2f(750, 330);
    glVertex2f(795, 270);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0.0f, 0.3f, 0.2f); // Natural green
    glVertex2f(710, 290);
    glVertex2f(750, 330);
    glVertex2f(790, 290);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0.1f, 0.4f, 0.3f); // Vibrant green
    glVertex2f(715, 310);
    glVertex2f(750, 335);
    glVertex2f(785, 310);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0.2f, 0.5f, 0.4f); // Softer bright green
    glVertex2f(722, 325);
    glVertex2f(750, 345);
    glVertex2f(782, 325);
    glEnd();


}

bool isOpening = false;
bool isClosing = false;


float a=0;

void update6(int value) {
     if (isOpening) {
        a += 2.0f;
        if (a > 300.0f) { // Max open distance
            a = 300.0f;
            isOpening = false;
        }
    }
    if (isClosing) {
        a -= 2.0f;
        if (a < 0.0f) { // Back to closed
            a = 0.0f;
            isClosing = false;
        }
    }
    glutPostRedisplay(); // Redraw scene
    glutTimerFunc(16, update6, 0); // Approx. 60 FPS
}

float _move3=0;

void drawPlane(){

 //planeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeee
     glPushMatrix();

    glTranslatef(_move1, _move2, 0.0f);



    glScalef(0.4f, 0.8f, 1.0f);





    glBegin(GL_POLYGON);
    glColor3f(0.8f, 0.8f, 0.8f);
    glBegin(GL_POLYGON);
    glColor3f(0.8f, 0.8f, 0.8f);
    glVertex2f(463, 475);
    glVertex2f(130, 475);
    glVertex2f(96, 472);
    glVertex2f(99, 453);
    glVertex2f(115, 441);
    glVertex2f(137, 435);
    glVertex2f(156, 428);
    glVertex2f(176, 422);
    glVertex2f(196, 418);
    glVertex2f(228, 419);
    glVertex2f(488, 420);
    glVertex2f(507, 423);
    glEnd();


    // Plane Head (Cockpit)
    glBegin(GL_POLYGON);
    glColor3f(0.8f, 0.8f, 0.8f);
    glVertex2f(463, 475);
    glVertex2f(472, 473);
    glVertex2f(484, 467);
    glVertex2f(502, 459);
    glVertex2f(511, 455);
    glVertex2f(519, 451);
    glVertex2f(523, 447);
    glVertex2f(527, 443);
    glVertex2f(528, 438);
    glVertex2f(528, 435);
    glVertex2f(526, 430);
    glVertex2f(522, 428);
    glVertex2f(517, 425);
    glVertex2f(511, 422);
    glVertex2f(504, 420);
    glVertex2f(507, 423);
    glEnd();

    // Plane Head Window
    glBegin(GL_POLYGON);
    glColor3f(0.2f, 0.2f, 0.2f);
    glVertex2f(485, 465);
    glVertex2f(481, 463);
    glVertex2f(490, 455);
    glVertex2f(494, 457);
    glVertex2f(497, 459);
    glVertex2f(501, 462);
    glVertex2f(486, 468);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.2f, 0.2f, 0.2f);
    glVertex2f(474, 442);
    glVertex2f(468, 442);
    glVertex2f(469, 446);
    glVertex2f(472, 452);
    glVertex2f(478, 452);
    glVertex2f(485, 450);
    glVertex2f(475, 438);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.2f, 0.2f, 0.2f);
    glVertex2f(466, 448);
    glVertex2f(464, 442);
    glVertex2f(452, 442);
    glVertex2f(452, 448);
    glVertex2f(454, 456);
    glVertex2f(470, 455);
    glEnd();

    // Front Door
    glBegin(GL_QUADS);
    glColor3f(0.7f, 0.7f, 0.7f);
    glVertex2f(440, 461);
    glVertex2f(424, 460);
    glVertex2f(425, 432);
    glVertex2f(442, 432);
    glEnd();

    // Front Door Handle
    glBegin(GL_QUADS);
    glColor3f(0.2f, 0.2f, 0.2f);
    glVertex2f(430, 448);
    glVertex2f(428, 448);
    glVertex2f(428, 444);
    glVertex2f(430, 444);
    glEnd();

    // Upper Wing
    glBegin(GL_QUADS);
    glColor3f(0.7f, 0.7f, 0.7f);
    glVertex2f(350, 472);
    glVertex2f(275, 531);
    glVertex2f(280, 472);
    glEnd();

    // Lower Wing
    glBegin(GL_POLYGON);
    glColor3f(0.7f, 0.7f, 0.7f);
    glVertex2f(150, 378);
    glVertex2f(140, 378);
    glVertex2f(152, 363);
    glVertex2f(170, 364);
    glVertex2f(370, 422);
    glVertex2f(250, 419);
    glEnd();



    // Upper Wing Back
    glBegin(GL_POLYGON);
    glColor3f(0.7f, 0.7f, 0.7f);
    glVertex2f(92.45185, 525);   // Corrected orientation
    glVertex2f(114.66128, 526);
    glVertex2f(140.22308, 493);
    glVertex2f(154.47064, 490);
    glVertex2f(172.90866, 488);
    glVertex2f(190.92763, 485);//1
    glVertex2f(206.01328, 483);//2
    glVertex2f(229.8989, 475);
    glVertex2f(96, 472);
    glEnd();

    // Lower Wing Back
    glBegin(GL_QUADS);
    glColor3f(0.5f, 0.5f, 0.5f);
    glVertex2f(96, 476);   // Corrected orientation
    glVertex2f(160, 478);
    glVertex2f(100, 460);
    glVertex2f(76.94715, 460);

    glEnd();

    // Back Door
    glBegin(GL_QUADS);
    glColor3f(0.7f, 0.7f, 0.7f);
    glVertex2f(240, 452);   // Corrected orientation
    glVertex2f(220, 451);
    glVertex2f(221, 430);
    glVertex2f(241, 430);
    glEnd();

    // Back Door Handle
    glBegin(GL_QUADS);
    glColor3f(0.2f, 0.2f, 0.2f);
    glVertex2f(230, 452);   // Corrected orientation
    glVertex2f(228, 451);
    glVertex2f(228, 430);
    glVertex2f(230, 430);
    glEnd();
    glPopMatrix();

   // glutSwapBuffers();
}

void drawBoat() {
    glPushMatrix();
    glTranslatef(_move, 0.0f, 0.0f);

    // Draw the boat
    glColor3f(0.3f, 0.2f, 0.1f);
    glBegin(GL_QUADS);
    glVertex2f(320, 100);
    glVertex2f(480, 100);
    glVertex2f(460, 70);
    glVertex2f(340, 70);
    glEnd();

    glColor3f(0.5f, 0.5f, 0.5f);
    glBegin(GL_LINES);
    glVertex2f(400, 100);
    glVertex2f(400, 180);
    glEnd();

    glColor3f(0.8f, 0.8f, 0.9f);
    glBegin(GL_TRIANGLES);
    glVertex2f(400, 180);
    glVertex2f(450, 100);
    glVertex2f(400, 100);
    glEnd();
glPopMatrix();
    // Draw the gate
    glPushMatrix();
    glTranslatef(a, 0.0f, 0.0f);

    // Draw 30 vertical lines
    glColor3f(0.0f, 0.0f, 0.0f);

    glBegin(GL_LINES);
        glVertex2f(0, 40);
        glVertex2f(800, 40);
        glEnd();
        glBegin(GL_LINES);
        glVertex2f(0, 60);
        glVertex2f(800, 60);
        glEnd();// Black color for lines
    for (int i = 0; i < 30; i++) {
        float x = i * 30.0f;
        glBegin(GL_LINES);
        glVertex2f(x, 10);
        glVertex2f(x, 90);
        glEnd();
    }

    // Draw points on lines
    glPointSize(15.0f); // Large points
    glBegin(GL_POINTS);
    for (int i = 0; i < 30; i++) {
        float x = i * 30.0f;
        glVertex2f(x, 95);
    }
    glEnd();

    glPointSize(10.0f); // Smaller points
    glColor3f(1.0f, 1.0f, 0.0f); // Yellow color for points
    glBegin(GL_POINTS);
    for (int i = 0; i < 30; i++) {
        float x = i * 30.0f;
        glVertex2f(x, 95);
    }
    glEnd();

    glPopMatrix(); // End gate transformation

     // End boat transformation
}

void update(int value) {
    _move += 5;
    if (_move > 120) {
        _move = -120;
    }
    glutPostRedisplay();
    glutTimerFunc(200, update, 0);
}

void update12(int value) {
    if (isOpening) {
        a += 2.0f;
        if (a > 300.0f) { // Max open distance
            a = 300.0f;
            isOpening = false;
        }
    }
    if (isClosing) {
        a -= 2.0f;
        if (a < 0.0f) { // Back to closed
            a = 0.0f;
            isClosing = false;
        }
    }
    glutPostRedisplay(); // Redraw scene
    glutTimerFunc(16, update12, 0); // Approx. 60 FPS
}



void update3(int value) {

       _move1 += 15;
    _move2 += 2;


    if (_move1 > 800) {
        _move1 = -120;
        _move2 = 0;
    }

    glutPostRedisplay();
    glutTimerFunc(200, update3, 0);
}
void drawBackground1() {
    // Sky
    glBegin(GL_QUADS);

 glColor3f(0.2f, 0.4f, 0.8f);
    glVertex2f(0, 600);
    glVertex2f(800, 600);
     glColor3f(1.0f, 0.6f, 0.8f);
    glVertex2f(800, 180);
    glVertex2f(0, 180);
    glEnd();


}

void drawDome1(float centerX, float centerY, float domeRadius) {
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(centerX, centerY);
    for (float angle = 0; angle <= 3.14159; angle += 0.01) {
        float x = centerX + domeRadius * cos(angle);
           glColor3f(0.96f, 0.87f, 0.7f);
        float y = centerY + domeRadius * sin(angle);
        glVertex2f(x, y);
    }
    glEnd();
}



void drawTajmahal1() {
    // left1
    glBegin(GL_QUADS);
    glColor3f(0.94f, 0.94f, 0.9f);
    glVertex2f(100, 380);
    glVertex2f(200, 380);
   glColor3f(0.96f, 0.87f, 0.7f);
    glVertex2f(200, 180);
    glVertex2f(100, 180);
    glEnd();
     drawDome1(150,380,50);

      glBegin(GL_TRIANGLES);
  glColor3f(0.96f, 0.87f, 0.7f);
    glVertex2f(140, 425);
    glVertex2f(150, 440);
    glVertex2f(160, 425);
     glEnd();


     glBegin(GL_QUADS);
    glColor3f(1,1,1);
    glVertex2f(120, 320);
    glVertex2f(180, 320);
    glVertex2f(180, 180);
    glVertex2f(120, 180);
    glEnd();

     glBegin(GL_TRIANGLES);
 glColor3f(1,1,1);
    glVertex2f(120, 320);
    glVertex2f(150, 370);
    glVertex2f(180, 320);

    glEnd();


    //right1
      glBegin(GL_QUADS);
    glColor3f(0.94f, 0.94f, 0.9f); // Deep blue
    glVertex2f(600, 380);
    glVertex2f(700, 380);
    glColor3f(0.96f, 0.87f, 0.7f); // Sky blue
    glVertex2f(700, 180);
    glVertex2f(600, 180);
    glEnd();
     drawDome1(650,380,50);

           glBegin(GL_TRIANGLES);
  glColor3f(0.96f, 0.87f, 0.7f);
    glVertex2f(640, 425);
    glVertex2f(650, 440);
    glVertex2f(660, 425);
     glEnd();

      glBegin(GL_QUADS);
    glColor3f(1,1,1);
    glVertex2f(620, 320);
    glVertex2f(680, 320);
    glVertex2f(680, 180);
    glVertex2f(620, 180);
    glEnd();

     glBegin(GL_TRIANGLES);
   glColor3f(1,1,1);
    glVertex2f(620, 320);
    glVertex2f(650, 370);
    glVertex2f(680, 320);

    glEnd();

    //left2
     glBegin(GL_QUADS);
    glColor3f(0.94f, 0.94f, 0.9f); // Deep blue
    glVertex2f(210, 500);
    glVertex2f(250, 500);
   glColor3f(0.96f, 0.87f, 0.7f); // Sky blue
    glVertex2f(250, 180);
    glVertex2f(210, 180);
    glEnd();
     drawDome1(230,500,20);
           glBegin(GL_TRIANGLES);
  glColor3f(0.96f, 0.87f, 0.7f);
    glVertex2f(220, 515);
    glVertex2f(230, 530);
    glVertex2f(240, 515);
     glEnd();

      //right2
     glBegin(GL_QUADS);
    glColor3f(0.94f, 0.94f, 0.9f); // Deep blue
    glVertex2f(550, 500);
    glVertex2f(590, 500);
   glColor3f(0.96f, 0.87f, 0.7f); // Sky blue
    glVertex2f(590, 180);
    glVertex2f(550, 180);
    glEnd();
     drawDome1(570,500,20);
     glBegin(GL_TRIANGLES);
  glColor3f(0.96f, 0.87f, 0.7f);
    glVertex2f(560, 515);
    glVertex2f(570, 530);
    glVertex2f(580, 515);
     glEnd();


      //middle
     glBegin(GL_QUADS);
          glColor3f(0.96f, 0.87f, 0.7f);
    glVertex2f(260, 250);
    glVertex2f(540, 250);
   glColor3f(0.3f, 0.15f, 0.05f); // Sky blue
    glVertex2f(540, 180);
    glVertex2f(260, 180);
    glEnd();



      //m1
     glBegin(GL_QUADS);
    glColor3f(0.96f, 0.87f, 0.7f);
    glVertex2f(260, 430);
    glVertex2f(340, 430);
    glVertex2f(340, 250);
    glVertex2f(260, 250);
    glEnd();
      drawDome1(300,430,40);
        glBegin(GL_TRIANGLES);
  glColor3f(0.96f, 0.87f, 0.7f);
    glVertex2f(290, 465);
    glVertex2f(300, 485);
    glVertex2f(310, 465);
     glEnd();


      glBegin(GL_QUADS);

        glColor3f(1,1,1);

    glVertex2f(280, 400);
    glVertex2f(320, 400);
    glVertex2f(320, 250);
    glVertex2f(280, 250);
    glEnd();

     glBegin(GL_TRIANGLES);
    glColor3f(1,1,1);

    glVertex2f(280, 400);
    glVertex2f(300, 420);
    glVertex2f(320, 400);

    glEnd();
    drawDome3(700,550,40);
    drawDome3(700,550,-40);                                    //sun

      //m2
     glBegin(GL_QUADS);
     glColor3f(0.96f, 0.87f, 0.7f);
    glVertex2f(340, 450);
    glVertex2f(460, 450);
    glVertex2f(460, 250);
    glVertex2f(340, 250);
    glEnd();
      drawDome1(400,450,60);

        glBegin(GL_TRIANGLES);
  glColor3f(0.96f, 0.87f, 0.7f);
    glVertex2f(390, 505);
    glVertex2f(400, 530);
    glVertex2f(410, 505);
     glEnd();

         glBegin(GL_QUADS);
          glColor3f(1,1,1);

    glVertex2f(360, 400);
    glVertex2f(445, 400);
    glVertex2f(445, 250);
    glVertex2f(360, 250);
    glEnd();

     glBegin(GL_TRIANGLES);
         glColor3f(1,1,1);
    glVertex2f(360, 400);
    glVertex2f(402, 430);
    glVertex2f(445, 400);

    glEnd();



      //m3
     glBegin(GL_QUADS);
   glColor3f(0.96f, 0.87f, 0.7f);

    glVertex2f(460, 430);
    glVertex2f(540, 430);
    glVertex2f(540, 250);
    glVertex2f(460, 250);
    glEnd();
      drawDome1(500,430,40);
         glBegin(GL_TRIANGLES);
  glColor3f(0.96f, 0.87f, 0.7f);
    glVertex2f(490, 465);
    glVertex2f(500, 485);
    glVertex2f(510, 465);
     glEnd();


         glBegin(GL_QUADS);
               glColor3f(1,1,1);
    glVertex2f(480, 400);
    glVertex2f(520, 400);
    glVertex2f(520, 250);
    glVertex2f(480, 250);
    glEnd();

     glBegin(GL_TRIANGLES);
             glColor3f(1,1,1);

    glVertex2f(480, 400);
    glVertex2f(500, 420);
    glVertex2f(520, 400);

    glEnd();

   //shiri
     glBegin(GL_QUADS);
    glColor3f(0.94f, 0.94f, 0.9f);
    glVertex2f(260, 180);
    glVertex2f(540, 180);
   glColor3f(0.96f, 0.87f, 0.7f);
   glVertex2f(545, 170);
    glVertex2f(255, 170);

    glEnd();
      glBegin(GL_POLYGON);
     glColor3f(0.96f, 0.87f, 0.7f);


    glVertex2f(370,390);
    glVertex2f(400,410);
    glVertex2f(435, 390);
     glVertex2f(435, 250);
     glVertex2f(370, 250);

    glEnd();

       glBegin(GL_POLYGON);
     glColor3f(1,1,1);


    glVertex2f(380,380);
    glVertex2f(402,395);
    glVertex2f(425, 380);
     glVertex2f(425, 250);
     glVertex2f(380, 250);

    glEnd();



     //shiri
     glBegin(GL_QUADS);
    glColor3f(0.94f, 0.94f, 0.9f);
    glVertex2f(255, 170);
    glVertex2f(545, 170);
   glColor3f(0.96f, 0.87f, 0.7f);
   glVertex2f(550, 160);
    glVertex2f(250, 160);

    glEnd();
    //shiri
     glBegin(GL_QUADS);
    glColor3f(0.94f, 0.94f, 0.9f);
    glVertex2f(250, 160);
    glVertex2f(550, 160);
   glColor3f(0.96f, 0.87f, 0.7f);
   glVertex2f(555, 150);
    glVertex2f(245, 150);

    glEnd();


      glColor3f(0.6f, 0.3f, 0.0f);
    glBegin(GL_QUADS);
    glVertex2f(320, 100);
    glVertex2f(480, 100);
    glVertex2f(460, 70);
    glVertex2f(340, 70);
    glEnd();


    glColor3f(0.2f, 0.2f, 0.2f);
    glBegin(GL_LINES);
    glVertex2f(400, 100);
    glVertex2f(400, 120);
    glEnd();


    glColor3f(1.0f, 1.0f, 1.0f);
    glBegin(GL_TRIANGLES);
    glVertex2f(400, 120);
    glVertex2f(420, 100);
    glVertex2f(400, 100);
    glEnd();


}

void drawRiver1() {
    glBegin(GL_QUADS);
  // glColor3f(0.2f, 0.0f, 0.4f);
  glColor3f(0.2f, 0.4f, 0.8f);

    glVertex2f(0, 0);
    glVertex2f(800, 0);
     glColor3f(0.80f, 0.6f, 0.8f);
    glVertex2f(800, 150);
    glVertex2f(0, 150);
    glEnd();
}

void drawBridge1() {
    glColor3f(0.4f, 0.2f, 0.1f); // Brown
    glBegin(GL_QUADS);
    glVertex2f(0, 130);
    glVertex2f(800, 130);
    glVertex2f(800, 180);
    glVertex2f(0, 180);
    glEnd();


    glBegin(GL_QUADS);
 glColor3f(0.4f, 0.2f, 0.1f); // Brown

     glVertex2f(0, 0);
    glVertex2f(0, 180);
     glVertex2f(260, 180);
    glVertex2f(100, 0);
    glEnd();


    glColor3f(0.4f, 0.2f, 0.1f); // Brown
    glBegin(GL_QUADS);
    glVertex2f(800, 0);
    glVertex2f(800, 180);
     glColor3f(0.4f, 0.2f, 0.1f); // Brown
    glVertex2f(540, 180);
    glVertex2f(700, 0);
    glEnd();

    //tree
      glColor3f(0.4f, 0.2f, 0.1f); // Brown
    glBegin(GL_TRIANGLES);


    glVertex2f(40, 180);
     glVertex2f(50, 350);
    glVertex2f(60, 180);
    glEnd();
glColor3f(0.4f, 0.2f, 0.1f); // Brown
    glBegin(GL_TRIANGLES);


    glVertex2f(740, 180);
     glVertex2f(750, 350);
    glVertex2f(760, 180);
    glEnd();

     glBegin(GL_TRIANGLES);
glColor3f(0.0f, 0.3f, 0.0f); // Very dark green

    glVertex2f(5, 250);
    glVertex2f(50, 330);
    glVertex2f(95, 250);
     glEnd();
     glBegin(GL_TRIANGLES);
  glColor3f(0.0f, 0.5f, 0.0f); // Dark green

    glVertex2f(10, 270);
    glVertex2f(50, 330);
    glVertex2f(90, 270);
     glEnd();

       glBegin(GL_TRIANGLES);
  glColor3f(0.0f, 0.7f, 0.2f); // Rich, natural green

    glVertex2f(15, 290);
    glVertex2f(50, 330);
    glVertex2f(85, 290);
     glEnd();
      glBegin(GL_TRIANGLES);
  glColor3f(0.3f, 0.8f, 0.3f); // Vibrant green

    glVertex2f(20, 310);
    glVertex2f(50, 335);
    glVertex2f(80, 310);
     glEnd();
       glBegin(GL_TRIANGLES);
  glColor3f(0.6f, 1.0f, 0.6f); // Soft, bright green

    glVertex2f(22, 325);
    glVertex2f(50, 345);
    glVertex2f(77, 325);
     glEnd();

     glBegin(GL_TRIANGLES);
glColor3f(0.0f, 0.3f, 0.0f); // Very dark green

    glVertex2f(700, 250);
    glVertex2f(750, 330);
    glVertex2f(795, 250);
     glEnd();
     glBegin(GL_TRIANGLES);
  glColor3f(0.0f, 0.5f, 0.0f); // Dark green

    glVertex2f(705, 270);
    glVertex2f(750, 330);
    glVertex2f(795, 270);
     glEnd();

       glBegin(GL_TRIANGLES);
  glColor3f(0.0f, 0.7f, 0.2f); // Rich, natural green

    glVertex2f(710,290);
    glVertex2f(750, 330);
    glVertex2f(790, 290);
     glEnd();
      glBegin(GL_TRIANGLES);
  glColor3f(0.3f, 0.8f, 0.3f); // Vibrant green

    glVertex2f(715, 310);
    glVertex2f(750, 335);
    glVertex2f(785, 310);
     glEnd();
       glBegin(GL_TRIANGLES);
  glColor3f(0.6f, 1.0f, 0.6f); // Soft, bright green

    glVertex2f(722, 325);
    glVertex2f(750, 345);
    glVertex2f(782, 325);
     glEnd();





}









//tour

void drawBack() {
    // Sky
    glBegin(GL_QUADS);

glColor3f(0.0f, 0.0f, 0.2f);
    glVertex2f(0, 600);
    glVertex2f(800, 600);

    glColor3f(0.5f, 0.7f, 1.0f);
    glVertex2f(800, 0);
    glVertex2f(0, 0);
    glEnd();

}

void drawPlane1() {
    glColor3f(0.2, 0.5, 1.0);
    glBegin(GL_POLYGON);
    glVertex2f(100, 450);
    glVertex2f(150, 450);
    glVertex2f(160, 440);
    glVertex2f(160, 420);
    glVertex2f(150, 410);
    glVertex2f(100, 410);
    glEnd();

    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_TRIANGLES);
    glVertex2f(150, 450);
    glVertex2f(170, 440);
    glVertex2f(150, 430);
    glEnd();
}

void drawGlobe() {
    glColor3f(0.2, 0.8, 0.4);
    glBegin(GL_POLYGON);
    for (int i = 0; i <= 360; i++) {
        float theta = i * 3.14159 / 180.0;
        glVertex2f(400 + 300 * cos(theta), 300 * sin(theta));
    }
    glEnd();


       // text
    glColor3f(1.0, 1.0, 1.0);

float textX = 300;
float textY = 160;

const char* text1 = "W e l c o m e  t o";
const char* text2 = "W o r l d   T o u r";

glRasterPos2f(300, 160);
for (int i = 0; text1[i] != '\0'; i++) {
    glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, text1[i]);
}

glRasterPos2f(320, 130);
for (int i = 0; text2[i] != '\0'; i++) {
    glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, text2[i]);
}
}



float bladeAngle = 0.0f;

void drawTurbineBlades(float cx, float cy, float length) {
    glColor3f(0.9, 0.3, 0.1);
    glLineWidth(6.0f);

    glPushMatrix();
    glTranslatef(cx, cy, 0);
    glRotatef(bladeAngle, 0, 0, 1);


    for (int i = 0; i < 3; i++) {
        glPushMatrix();
        glRotatef(i * 120, 0, 0, 1);
        glBegin(GL_LINES);
        glVertex2f(0, 0);
        glVertex2f(0, length);
        glEnd();
        glPopMatrix();
    }

    glPopMatrix();
}
void update4(int value) {
    bladeAngle += 5.0f;
    if (bladeAngle > 360) {bladeAngle -= 360;}
 _move3 -= 5;
    if (_move3 < -600) {  // Reset when cloud is off-screen
        _move3 = 800;
    }
    glutPostRedisplay();
    glutTimerFunc(50, update4, 0);
}

void drawLandmarks() {

    glColor3f(1.0, 0.6, 0.2);
    glBegin(GL_QUADS);
    glVertex2f(380, 300);
    glVertex2f(430, 300);
    glVertex2f(430, 420);
    glVertex2f(380, 420);
    glEnd();

    // Pyramids
    glColor3f(.8, 0.7, 0.0);
    glBegin(GL_TRIANGLES);
    glVertex2f(260, 260);
    glVertex2f(350, 420);
    glVertex2f(400, 300);
    glEnd();

     // Pyramids
    glColor3f(1.0, 1, 0.5);
    glBegin(GL_TRIANGLES);
    glVertex2f(330, 282);
    glVertex2f(350, 420);
    glVertex2f(400, 300);
    glEnd();
  glColor3f(.8, 0.7, 0.0);
    glBegin(GL_TRIANGLES);
    glVertex2f(400, 300);
    glVertex2f(450, 400);
    glVertex2f(500, 280);
    glEnd();
    glColor3f(1.0, 1, 0.5);

    glBegin(GL_TRIANGLES);
    glVertex2f(440, 290);
    glVertex2f(450, 400);
    glVertex2f(500, 280);
    glEnd();


    glColor3f(0.9, 0.3, 0.1);
    glBegin(GL_TRIANGLES);
    glVertex2f(375, 280);
    glVertex2f(425, 280);
    glVertex2f(400, 350);
    glEnd();

    drawTurbineBlades(400, 350, 50);

    // Leaning Tower

    glColor3f(0.7, 0.6, 0.5);
    glBegin(GL_QUADS);
    glVertex2f(580, 220);
    glVertex2f(605, 380);
    glVertex2f(625, 370);
    glVertex2f(625, 200);
    glEnd();


    glColor3f(1.0, 0.85, 0.7);
    glBegin(GL_QUADS);
    glVertex2f(500, 270);
    glVertex2f(540, 400);
    glVertex2f(605, 380);
    glVertex2f(580, 220);
    glEnd();

    // === Tower Ridges (Depth Simulation) ===
   glColor3f(0.6, 0.5, 0.4); // Shadow color
    glBegin(GL_QUADS);
    glVertex2f(510, 275);
    glVertex2f(525, 315);
    glVertex2f(580, 295);
    glVertex2f(570, 240);
    glEnd();

    glBegin(GL_QUADS);
    glVertex2f(525, 325);
    glVertex2f(535, 350);
    glVertex2f(585, 335);
    glVertex2f(579, 307);
    glEnd();

    glBegin(GL_QUADS);
    glVertex2f(540, 355);
    glVertex2f(550, 385);
    glVertex2f(587, 375);
    glVertex2f(585.5, 340);
    glEnd();


    glLineWidth(3.0);
    glColor3f(0.1, 0.1, 0.1);
    glBegin(GL_LINE_LOOP);
    glVertex2f(500, 270);
    glVertex2f(540, 400);
    glVertex2f(605, 380);
    glVertex2f(580, 220);
    glEnd();

    glBegin(GL_LINE_LOOP);
    glVertex2f(580, 220);
    glVertex2f(605, 380);
    glVertex2f(625, 370);
    glVertex2f(625, 200);
    glEnd();
    // Taj Mahal

   glColor3f(0.6, 0.8, 1.0);
glBegin(GL_QUADS);
glVertex2f(300, 240);
glVertex2f(300, 260);
glVertex2f(200, 260);
glVertex2f(200, 240);
glEnd();

glColor3f(0.3, 0.5, 0.9);
glBegin(GL_QUADS);
glVertex2f(280, 260);
glVertex2f(280, 400);
glVertex2f(220, 400);
glVertex2f(220, 260);
glEnd();

glColor3f(0.4, 0.7, 1.0);
glBegin(GL_QUADS);
glVertex2f(270, 400);
glVertex2f(270, 420);
glVertex2f(230, 420);
glVertex2f(230, 400);
glEnd();

glColor3f(0.3, 0.5, 0.9); // Deep Blue
glBegin(GL_QUADS);
glVertex2f(260, 420);
glVertex2f(260, 440);
glVertex2f(240, 440);
glVertex2f(240, 420);
glEnd();

glColor3f(0.2, 0.3, 0.8); // Dark Blue
glBegin(GL_TRIANGLES);
glVertex2f(250, 470);
glVertex2f(255, 440);
glVertex2f(245, 440);
glEnd();

glColor3f(0.2, 0.6, 1.0);
glBegin(GL_QUADS);
glVertex2f(235, 260);
glVertex2f(265, 260);
glVertex2f(265, 300);
glVertex2f(235, 300);
glEnd();

glPointSize(10);
glBegin(GL_POINTS);

glColor3f(0.2, 0.6, 1.0);
glVertex2f(230, 310);
glVertex2f(270, 310);

glColor3f(0.2, 0.6, 1.0);
glVertex2f(230, 340);
glVertex2f(270, 340);
glVertex2f(230, 360);
 glVertex2f(270, 360);

glColor3f(0.3, 0.7, 1.0);
glVertex2f(230, 380);
glVertex2f(270, 380);

glEnd();

glPushMatrix();
glTranslatef(_move3, 0.0f, 0.0f);
 drawCloud(200, 500);
    drawCloud(400, 550);
    drawCloud(600, 500);
glPopMatrix();}


void drawCar() {
    glPushMatrix();
    glTranslatef(_moveY, 0.0f, 0.0f);


    glColor3f(0.0f, 0.5f, 1.0f);
    glBegin(GL_POLYGON);
    glVertex2f(20.0f, 140.0f);
    glVertex2f(70.0f, 140.0f);
    glVertex2f(70.0f, 160.0f);
    glVertex2f(20.0f, 160.0f);
    glEnd();


    glColor3f(0.0f, 0.8f, 0.8f);
    glBegin(GL_POLYGON);
    glVertex2f(30.0f, 160.0f);
    glVertex2f(60.0f, 160.0f);
    glVertex2f(55.0f, 175.0f);
    glVertex2f(35.0f, 175.0f);
    glEnd();

    glColor3f(0.0f, 0.0f, 0.0f);
    float radius = 5.0f;
    int numSegments = 100;

    glBegin(GL_POLYGON);
    for (int i = 0; i < numSegments; i++) {
        float theta = 2.0f * 3.14159f * float(i) / float(numSegments);
        float x = radius * cosf(theta) + 30.0f;
        float y = radius * sinf(theta) + 140.0f;
        glVertex2f(x, y);
    }
    glEnd();


    glBegin(GL_POLYGON);
    for (int i = 0; i < numSegments; i++) {
        float theta = 2.0f * 3.14159f * float(i) / float(numSegments);
        float x = radius * cosf(theta) + 60.0f;
        float y = radius * sinf(theta) + 140.0f;
        glVertex2f(x, y);
    }
    glEnd();

    glPopMatrix();
    //glutSwapBuffers();
}







void moon6()
{



    glColor3f(1.0f, 1.0f, 0.8f);
    int numSegments = 100;
    float angle;

    glBegin(GL_POLYGON);
    for (int i = 0; i < numSegments; i++)
    {
        angle = 2.0f * M_PI * i / numSegments;
        float x = moonRadius * cos(angle);
        float y = moonRadius * sin(angle);
        glVertex2f(moonX + x, moonY + y);
    }
    glEnd();


}



void drawBoat6()
{


    glPushMatrix();


    glTranslatef(boatX, 0.0f, 0.0f);
    glScalef(3.0f, 1.5f, 1.0f);
    glColor3f(1.0f, 1.0f, 1.0f);
    glBegin(GL_QUADS);
    glVertex2f(2.89357, 105);
    glVertex2f(4,     130);
    glVertex2f(62,    130);
    glVertex2f(62,    105);
    glEnd();

    glBegin(GL_QUADS);
    glVertex2f(42,    105);
    glVertex2f(42,    152);
    glVertex2f(63,    155);
    glVertex2f(63,    105);
    glEnd();



    glBegin(GL_QUADS);
    glVertex2f(63,    105);
    glVertex2f(63,    132);
    glVertex2f(93,    132);
    glVertex2f(93,    105);
    glEnd();




    glBegin(GL_QUADS);
    glColor3f(0.1f, 0.1f, 0.4f);
    glVertex2f(4.87866f, 80.04);
    glVertex2f(92.22273f, 80.04);
    glVertex2f(95.44851f, 105.75);
    glVertex2f(2.89357f, 105.75);
    glEnd();



    glColor3f(1.0f, 1.0f, 1.0f);
    glBegin(GL_QUADS);
    glVertex2f(63, 132);
    glVertex2f(63, 155);
    glVertex2f(65.18817, 155.74595);
    glVertex2f(65.40531, 132);
    glEnd();




    glPointSize(8.0f);
    glBegin(GL_POINTS);
    glColor3f(x, y, 0.0f);
    glVertex2f(9.89357f, 117);
    glVertex2f(19.89357f, 117);
    glVertex2f(29.89357f, 117);
    glVertex2f(66.87854, 121.5);
    glVertex2f(75.15922, 123.4);
    glVertex2f(83.26286, 124.8);
    glVertex2f(45.03592, 143.12813);
    glVertex2f(51.62671, 145.18775);
    glVertex2f(57.18768, 148.48314);

    glVertex2f(64, 150);

    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0.0f,0.0f,0.0f);
    glVertex2f(52,    105);
    glVertex2f(52,    130);
    glVertex2f(57,    130);
    glVertex2f(57,    105);
    glEnd();

    glPopMatrix();
}




void drawBackground6()
{
    // Sky
    glBegin(GL_QUADS);
    glColor3f(0.1f, 0.1f, 0.4f); // Deep blue
    glVertex2f(0, 190);
    glVertex2f(800, 190);
    glColor3f(0.9f, 0.4f, 0.4f); // Pink gradient
    glVertex2f(800, 600);
    glVertex2f(0, 600);
    glEnd();

    // Stars
    glColor3f(1.0f, 1.0f, 1.0f);
    glPointSize(2.0f);
    glBegin(GL_POINTS);

    // Fixed 50 points for the stars
    glVertex2f(50.0f, 350.0f);
    glVertex2f(100.0f, 400.0f);
    glVertex2f(150.0f, 450.0f);
    glVertex2f(200.0f, 300.0f);
    glVertex2f(250.0f, 500.0f);
    glVertex2f(300.0f, 320.0f);
    glVertex2f(350.0f, 480.0f);
    glVertex2f(400.0f, 370.0f);
    glVertex2f(450.0f, 450.0f);
    glVertex2f(500.0f, 310.0f);
    glVertex2f(550.0f, 400.0f);
    glVertex2f(600.0f, 520.0f);
    glVertex2f(650.0f, 430.0f);
    glVertex2f(700.0f, 350.0f);
    glVertex2f(750.0f, 500.0f);
    glVertex2f(800.0f, 380.0f);
    glVertex2f(850.0f, 470.0f);
    glVertex2f(900.0f, 310.0f);
    glVertex2f(950.0f, 520.0f);
    glVertex2f(100.0f, 300.0f);
    glVertex2f(150.0f, 350.0f);
    glVertex2f(200.0f, 420.0f);
    glVertex2f(250.0f, 380.0f);
    glVertex2f(300.0f, 520.0f);
    glVertex2f(350.0f, 340.0f);
    glVertex2f(400.0f, 500.0f);
    glVertex2f(450.0f, 330.0f);
    glVertex2f(500.0f, 480.0f);
    glVertex2f(550.0f, 310.0f);
    glVertex2f(600.0f, 500.0f);
    glVertex2f(650.0f, 320.0f);
    glVertex2f(700.0f, 480.0f);
    glVertex2f(750.0f, 340.0f);
    glVertex2f(800.0f, 450.0f);
    glVertex2f(850.0f, 370.0f);
    glVertex2f(900.0f, 520.0f);
    glVertex2f(950.0f, 310.0f);
    glVertex2f(50.0f, 500.0f);
    glVertex2f(120.0f, 320.0f);
    glVertex2f(180.0f, 460.0f);
    glVertex2f(230.0f, 340.0f);
    glVertex2f(280.0f, 490.0f);
    glVertex2f(330.0f, 370.0f);
    glVertex2f(380.0f, 450.0f);
    glVertex2f(430.0f, 380.0f);
    glVertex2f(480.0f, 510.0f);
    glVertex2f(530.0f, 320.0f);
    glVertex2f(580.0f, 470.0f);
    glVertex2f(630.0f, 340.0f);
    glVertex2f(680.0f, 500.0f);

    glEnd();

    // buildings
    glBegin(GL_QUADS);
    glColor3f(0.0549f, 0.1529f, 0.3490f);

    // 1st
    glVertex2f(0, 190);
    glVertex2f(50, 190);
    glVertex2f(50, 250);
    glVertex2f(0, 250);
    glVertex2f(0, 250);
    glVertex2f(55, 250);
    glVertex2f(55, 255);
    glVertex2f(0, 255);

    // 2nd
    glVertex2f(60, 190);
    glVertex2f(180, 190);
    glVertex2f(180, 240);
    glVertex2f(60, 240);


    glVertex2f(80, 240);
    glVertex2f(160, 240);
    glVertex2f(160, 280);
    glVertex2f(80, 280);




    // 3rd
    glVertex2f(200, 190);
    glVertex2f(270, 190);
    glVertex2f(270, 290);
    glVertex2f(200, 290);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);
    float Cx = 235, Cy = 280; // Center of the dome (top middle of the building)
    float radius = 35; // Dome size
    glVertex2f(Cx, Cy); // Center of dome
    for (int i = 0; i <= 180; i += 10)   // Semi-circle from 0 to 180 degrees
    {
        float angle = i * (3.1416 / 180.0);
        float x = Cx + radius * cos(angle);
        float y = Cy + radius * sin(angle);
        glVertex2f(x, y);
    }
    glEnd();


    glBegin(GL_QUADS);

    // 4th
    glVertex2f(280, 190);
    glVertex2f(330, 190);
    glVertex2f(330, 270);
    glVertex2f(280, 270);


    glVertex2f(330, 190);
    glVertex2f(400, 190);
    glVertex2f(400, 280);
    glVertex2f(330, 280);

    // 5th
    glVertex2f(410, 190);
    glVertex2f(500, 190);
    glVertex2f(500, 260);
    glVertex2f(410, 260);


    glVertex2f(500, 230);
    glVertex2f(580, 230);
    glVertex2f(580, 290);
    glVertex2f(500, 290);

    glVertex2f(480, 190);
    glVertex2f(600, 190);
    glVertex2f(600, 240);
    glVertex2f(480, 240);


    // 6th
    glVertex2f(610, 190);
    glVertex2f(670, 190);
    glVertex2f(670, 270);
    glVertex2f(610, 270);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);
    Cx = 640, Cy = 265; // Center of the dome (top middle of the building)
    radius = 30; // Dome size
    glVertex2f(Cx, Cy); // Center of dome
    for (int i = 0; i <= 180; i += 10)   // Semi-circle from 0 to 180 degrees
    {
        float angle = i * (3.1416 / 180.0);
        float x = Cx + radius * cos(angle);
        float y = Cy + radius * sin(angle);
        glVertex2f(x, y);
    }

    glEnd();

    // 7th
    glBegin(GL_QUADS);
    glVertex2f(680, 190);
    glVertex2f(750, 190);
    glVertex2f(750, 250);
    glVertex2f(680, 250);

    glVertex2f(750, 190);
    glVertex2f(820, 190);
    glVertex2f(820, 305);
    glVertex2f(750, 305);

    glEnd();


    //windows
    glColor3f(x, y, 0.0f);

    glPointSize(10.0f);
    glBegin(GL_POINTS);

    // 1st
    glVertex2f(15, 210);
    glVertex2f(35, 210);
    glVertex2f(35, 230);
    glVertex2f(15, 230);
    // 2nd
    glVertex2f(80, 200);
    glVertex2f(100, 200);
    glVertex2f(80, 220);
    glVertex2f(100, 220);
    glVertex2f(100, 240);
    glVertex2f(120, 240);
    glVertex2f(100, 260);
    glVertex2f(120, 260);


    glVertex2f(150, 200);
    glVertex2f(170, 200);
    glVertex2f(170, 220);
    glVertex2f(150, 220);
    glVertex2f(135, 240);
    glVertex2f(150, 240);
    glVertex2f(135, 260);
    glVertex2f(150, 260);

    // 3th
    glVertex2f(220, 205);
    glVertex2f(245, 205);
    glVertex2f(245, 225);
    glVertex2f(220, 225);
    glVertex2f(245, 245);
    glVertex2f(220, 245);
    glVertex2f(245, 265);
    glVertex2f(220, 265);





    // 4th
    glVertex2f(295, 200);
    glVertex2f(315, 200);
    glVertex2f(295, 220);
    glVertex2f(315, 220);
    glVertex2f(295, 240);
    glVertex2f(315, 240);
    glVertex2f(295, 260);
    glVertex2f(315, 260);

    glVertex2f(360, 200);
    glVertex2f(380, 200);
    glVertex2f(360, 220);
    glVertex2f(380, 220);
    glVertex2f(360, 240);
    glVertex2f(380, 240);
    glVertex2f(360, 260);
    glVertex2f(380, 260);

    // 5th
    glVertex2f(430, 205);
    glVertex2f(450, 205);
    glVertex2f(430, 225);
    glVertex2f(450, 225);
    glVertex2f(430, 245);
    glVertex2f(450, 245);

    glVertex2f(497, 200);
    glVertex2f(515, 200);
    glVertex2f(497, 220);
    glVertex2f(515, 220);
    glVertex2f(497, 240);
    glVertex2f(515, 240);
    glVertex2f(515, 260);
    glVertex2f(515, 280);


    glVertex2f(560, 205);
    glVertex2f(580, 205);
    glVertex2f(560, 225);
    glVertex2f(580, 225);
    glVertex2f(560, 245);


    // 6th
    glVertex2f(630, 205);
    glVertex2f(650, 205);
    glVertex2f(630, 225);
    glVertex2f(650, 225);
    glVertex2f(630, 245);
    glVertex2f(650, 245);

    glVertex2f(700, 205);
    glVertex2f(720, 205);
    glVertex2f(700, 225);
    glVertex2f(720, 225);
    glVertex2f(700, 245);
    glVertex2f(720, 245);


    glVertex2f(770, 210);
    glVertex2f(795, 210);
    glVertex2f(770, 230);
    glVertex2f(795, 230);

    glEnd();
}



void drawEiffelTower()
{
    // Antenna
    glColor3f(1.0f, 1.0f, 1.0f);
    glBegin(GL_LINES);
    glVertex2f(400, 570);
    glVertex2f(400, 580);
    glEnd();

    // French flag
    glColor3f(0.0f, 0.0f, 1.0f); // Blue
    glBegin(GL_QUADS);
    glVertex2f(395, 580); // Position flag below 570
    glVertex2f(400, 580);
    glVertex2f(400, 585);
    glVertex2f(395, 585);
    glEnd();

    glColor3f(1.0f, 1.0f, 1.0f); // White
    glBegin(GL_QUADS);
    glVertex2f(400, 580);
    glVertex2f(405, 580);
    glVertex2f(405, 585);
    glVertex2f(400, 585);
    glEnd();

    glColor3f(1.0f, 0.0f, 0.0f); // Red
    glBegin(GL_QUADS);
    glVertex2f(405, 580);
    glVertex2f(410, 580);
    glVertex2f(410, 585);
    glVertex2f(405, 585);
    glEnd();


    ///top top top
    glColor3f(0.90196f, 0.79608f, 0.69804f);
    glBegin(GL_TRIANGLES);
    glVertex2f(400, 570);
    glVertex2f(390, 560);
    glVertex2f(410, 560);
    glEnd();


    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(410.01928, 555);
    glVertex2f(408.65891, 558.55613);
    glVertex2f(391.28751, 558.55613);
    glVertex2f(389.79602, 555);
    glVertex2f(391.69058, 556.22198);
    glVertex2f(393.4, 557.2);
    glVertex2f(407.11944, 557.2);
    glVertex2f(408.40376, 556.0872);
    glVertex2f(410.01928, 555);
    glEnd();




    glColor3f(0.0549f, 0.1529f, 0.3490f);
    ///top top
    glBegin(GL_QUADS);
    glVertex2f(390, 530);
    glVertex2f(392, 552);
    glVertex2f(408, 552);
    glVertex2f(410, 530);
    glEnd();

    ///top top top last
    glColor3f(0.90196f, 0.79608f, 0.69804f);
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(410, 551.586);
    glVertex2f(409.99, 552.51);
    glVertex2f(407.86, 554);
    glVertex2f(391.98, 554);
    glVertex2f(389.86, 552.51);
    glVertex2f(389.90628, 551.586);
    glVertex2f(392.04389, 553.1576);
    glVertex2f(407.95191, 553.1576);
    glVertex2f(410, 551.586);
    glEnd();

    glColor3f(0.0549f, 0.1529f, 0.3490f);

    ///top frame
    glBegin(GL_QUADS);
    glVertex2f(370, 380);
    glVertex2f(430, 380);
    glVertex2f(410, 530);
    glVertex2f(390, 530);
    glEnd();
    ///MIDDLE

    ///middle upper
    glBegin(GL_QUADS);
    glVertex2f(357, 395);
    glVertex2f(443, 395);
    glVertex2f(430, 380);
    glVertex2f(370, 380);
    glEnd();

    ///middle buttom
    glBegin(GL_QUADS);
    glVertex2f(370, 380);
    glVertex2f(359, 360);
    glVertex2f(442, 360);
    glVertex2f(430, 380);
    glEnd();

    ///mid left
    glBegin(GL_QUADS);
    glVertex2f(359, 360);
    glVertex2f(310, 268.78);
    glVertex2f(370, 268.49749);
    glVertex2f(390.71,360);
    glEnd();

    ///mid right
    glBegin(GL_QUADS);
    glVertex2f(410.68,360);
    glVertex2f(430.84747, 269.71774);
    glVertex2f(489,268.78);
    glVertex2f(442, 360);
    glEnd();
    ///middle


    glBegin(GL_QUADS);
    glVertex2f(394.52176, 346.25);
    glVertex2f(382.63, 268.75);
    glVertex2f(370, 268.75);
    glVertex2f(385.71, 346.25);
    glEnd();

    glBegin(GL_QUADS);
    glVertex2f(407.58032, 346.25);
    glVertex2f(420.49, 268.75);
    glVertex2f(430.84747,268.75);
    glVertex2f(430.68, 346.25);
    glEnd();

    glBegin(GL_QUADS);
    glVertex2f(390.71, 360);
    glVertex2f(386.24,346.25);
    glVertex2f(413.18,346.25);
    glVertex2f(410.68, 360);
    glEnd();

    ///buTTOM
    ///baranda top
    glBegin(GL_QUADS);
    glVertex2f(311, 300);
    glVertex2f(489, 300);
    glVertex2f(481, 283);
    glVertex2f(321, 283);
    glEnd();


    ///baranda buttom
    glBegin(GL_QUADS);
    glVertex2f(311.0f, 268.78f);
    glVertex2f(489.0f, 268.78f);
    glVertex2f(489.0f, 283.0f);
    glVertex2f(311.0f, 283.0f);
    glEnd();


    ///bottom mid attached
    glBegin(GL_QUADS);
    glVertex2f(311.0f, 268.78f);
    glVertex2f(308.26832f, 260.0f);
    glVertex2f(491.0f, 260.0f);
    glVertex2f(489.0f, 268.78f);
    glEnd();

    ///buttom left
    glBegin(GL_QUADS);
    glVertex2f(260.0, 180.0);
    glVertex2f(340.0, 180.0);
    glVertex2f(370.0, 260.0);
    glVertex2f(308.26832, 260.0);
    glEnd();

    ///buttom right
    glBegin(GL_QUADS);
    glVertex2f(460, 180);
    glVertex2f(540, 180);
    glVertex2f(491.12898, 260);
    glVertex2f(430, 260);
    glEnd();


    ///circle
    glBegin(GL_TRIANGLE_FAN);

    glVertex2f(400.4,245);
    glVertex2f(409.48,250.02);
    glVertex2f(416.88,247.77);
    glVertex2f(423.31,244.64);
    glVertex2f(430.5,239.47);
    glVertex2f(436.04,233.75);

    glVertex2f(443.15,224.94);
    glVertex2f(430, 260);
    glVertex2f(370.0, 260.0);
    glVertex2f(357.22,225.92);
    glVertex2f(367.54,238.56);
    glVertex2f(374.14,243.65);
    glVertex2f(383.08,248.11);
    glVertex2f(392.91,250.61);

    glEnd();





    /*
    // Top of the tower
        glBegin(GL_TRIANGLES);
        glVertex2f(390, 530);
        glVertex2f(400, 570);
        glVertex2f(410, 530);
        glEnd();

        glColor3f(0.957f, 0.874f, 0.663f);



        // Middle section of the tower
        glBegin(GL_QUADS);
        glVertex2f(390, 530);
        glVertex2f(410, 530);
        glVertex2f(430, 380);
        glVertex2f(370, 380);
        glEnd();

        glBegin(GL_QUADS);
        glVertex2f(430, 400);
        glVertex2f(370, 400);
        glVertex2f(350, 330);
        glVertex2f(450, 330);
        glEnd();

        // Bottom section of the tower
        glBegin(GL_POLYGON);
        glVertex2f(430, 380);
        glVertex2f(370, 380);
        glVertex2f(260, 180);
        glVertex2f(340, 180);
        glVertex2f(370, 260);
        glVertex2f(430, 260);
        glVertex2f(460, 180);
        glVertex2f(540, 180);
        glEnd();

    */
}


void design()
{
    glLineWidth(1);
    glBegin(GL_LINES);
    glColor3f(0.90196f, 0.79608f, 0.69804f);


////////////////////uPPER////////////////////////////

    ///FRAME

    glVertex2f(370, 380);
    glVertex2f(430, 380);
    glVertex2f(430, 380);
    glVertex2f(410, 530);
    glVertex2f(410, 530);
    glVertex2f(390, 530);
    glVertex2f(390, 530);
    glVertex2f(370, 380);

    ///TOP
    glVertex2f(390, 530);
    glVertex2f(392, 553.1576);

    //glVertex2f(392, 550);
    //glVertex2f(408, 550);


    glVertex2f(408,553.1576);
    glVertex2f(410, 530);



    ///upper,middle,buttom

    glVertex2f(387.32, 509.93);
    glVertex2f(412.68, 509.93);

    glVertex2f(384.69, 490.17);
    glVertex2f(415.38, 490.17);


    glVertex2f(382.37, 472.46);
    glVertex2f(417.7, 472.46);


    ///upper CROSS
    ///UPPER
    glVertex2f(390, 530);
    glVertex2f(400, 510);
    glVertex2f(387.32, 510);
    glVertex2f(400.6, 530);

    glVertex2f(410, 530);
    glVertex2f(400, 510);
    glVertex2f(400.6, 530);
    glVertex2f(412.68, 510);

    ///MIDDLE
    glVertex2f(384.69, 490);
    glVertex2f(400, 510);
    glVertex2f(400, 490);
    glVertex2f(387.32, 510);

    glVertex2f(400, 510);
    glVertex2f(415.38, 490);
    glVertex2f(400, 490);
    glVertex2f(412.68, 510);

    ///  BUTTOM

    glVertex2f(384.69, 490);
    glVertex2f(400, 472);
    glVertex2f(400, 490);
    glVertex2f(382,472);
    glVertex2f(400, 472);
    glVertex2f(415.38, 490);
    glVertex2f(400, 490);
    glVertex2f(417, 472);
    glVertex2f(400, 472.4177);
    glVertex2f(400, 530);
    ///rotate quard
    glVertex2f(400.4352, 440.50806);
    glVertex2f(420.45665, 456.06756);
    glVertex2f(420.45665, 456.06756);
    glVertex2f(399.90258, 472.4177);
    glVertex2f(399.90258, 472.4177);
    glVertex2f(380.24811, 456.06756);
    glVertex2f(380.24811, 456.06756);
    glVertex2f(400.4352, 440.50806);

    //cross
    glVertex2f(376.66038, 440);
    glVertex2f(417, 472);

    glVertex2f(382, 472);
    glVertex2f(423, 440);

    ///RECTANGULAR

    glVertex2f(395.47, 395);
    glVertex2f(404.58, 395);
    glVertex2f(404.58, 395);
    glVertex2f(400.4352, 440);
    glVertex2f(400.4352, 440);
    glVertex2f(395.47, 395);

    ///buttoms lines

    glVertex2f(376.66, 440);
    glVertex2f(423.06402, 440);

    glVertex2f(375, 415);
    glVertex2f(425, 415);


    ///CROSS
    //LEFT
    glVertex2f(376.66, 440);
    glVertex2f(398, 415);

    glVertex2f(375, 415);
    glVertex2f(400, 440);

    glVertex2f(375, 415);
    glVertex2f(396, 395);

    glVertex2f(398, 415);
    glVertex2f(373, 395);


    //RIGHT

    glVertex2f(400, 440);
    glVertex2f(425, 415);
    glVertex2f(423, 440);
    glVertex2f(403, 415);

    glVertex2f(403, 415);
    glVertex2f(427, 395);
    glVertex2f(425, 415);
    glVertex2f(404, 395);

////////////////////////Middle///////////////////////////////////////


    ///upper part
    glVertex2f(357, 395);
    glVertex2f(443, 395);

    glVertex2f(357, 395);
    glVertex2f(370, 380);

    glVertex2f(370, 380);
    glVertex2f(430, 380);

    glVertex2f(443, 395);
    glVertex2f(430, 380);


    n=370;
    for(int i=0; i<5; i++)
    {
        glVertex2f(n, 380);
        glVertex2f(n, 395);

        n+=15;
    }

    ///second
    glVertex2f(370, 380);
    glVertex2f(359, 360);

    glVertex2f(359, 360);
    glVertex2f(442, 360);

    glVertex2f(442, 360);
    glVertex2f(430, 380);

    ///middle point of cross
    glVertex2f(389, 380);
    glVertex2f(389, 360);



    glVertex2f(403, 380);
    glVertex2f(403, 360);

    glVertex2f(420, 380);
    glVertex2f(420, 360);



    ///cross
    glVertex2f(359, 360);
    glVertex2f(389, 380);
    glVertex2f(370, 380);
    glVertex2f(389, 360);

    glVertex2f(389, 380);
    glVertex2f(403, 360);
    glVertex2f(403, 380);
    glVertex2f(389, 360);

    glVertex2f(403, 380);
    glVertex2f(420, 360);
    glVertex2f(403, 360);
    glVertex2f(420, 380);

    glVertex2f(420, 380);
    glVertex2f(442, 360);
    glVertex2f(430, 380);
    glVertex2f(420, 360);


    ///third main
    glVertex2f(359, 360);
    glVertex2f(442, 360);

    ///left
    //leftline
    glVertex2f(310, 268.78);
    glVertex2f(359, 360);
    //rightline
    glVertex2f(370, 268.49749);
    glVertex2f(390.71,360);
    //upper
    glVertex2f(341,328.78);
    glVertex2f(383.44872, 328.78);
    //middle
    glVertex2f(340, 268.78);
    glVertex2f(374, 360);

    //cross

    glVertex2f(341, 328.78);
    glVertex2f(390.71, 360);
    glVertex2f(383.44872, 328.78);
    glVertex2f(359, 360);

    glVertex2f(341, 328.78);
    glVertex2f(376.23119, 298.78);
    glVertex2f(324, 298.78);
    glVertex2f(383.44872, 328.78);



    ///right
    //leftline
    glVertex2f(430.84747, 269.71774);
    glVertex2f(410.68,360);
    //rightline
    glVertex2f(489,268.78);
    glVertex2f(442, 360);

    //upperline
    glVertex2f(419,328.78);
    glVertex2f(457,328.78);


    //middle
    glVertex2f(459, 269.71774);
    glVertex2f(426,360);

    //cross
    glVertex2f(457,328.78);
    glVertex2f(415.68,360);
    glVertex2f(442, 360);
    glVertex2f(419,328.78);

    glVertex2f(475,298.78);
    glVertex2f(419,328.78);
    glVertex2f(457,328.78);
    glVertex2f(427,298.78);


    ///buttom
    glVertex2f(308.26832, 268.49749);
    glVertex2f(487.79331, 268.49749);


///////////////////////////////////buttom part//////////////////////////////////////

    ///baranda
    ///upper

    glVertex2f(311, 300);
    glVertex2f(489, 300);

    glVertex2f(311, 300);
    glVertex2f(321,283);

    glVertex2f(489, 300);
    glVertex2f(481, 283);


    n=321;
    for(int i=0; i<16; i++)
    {
        glVertex2f(n, 283);
        glVertex2f(n, 300);

        n+=10;
    }



    ///lower
    glVertex2f(311.0f, 268.78f);
    glVertex2f(311, 283);

    glVertex2f(489.0f, 268.78f);
    glVertex2f(489, 283);

    glVertex2f(311, 283);
    glVertex2f(489, 283);


    //n=311,<18/17;
    n=311;
    for(int i=0; i<18; i++)
    {
        glVertex2f(n, 268);
        glVertex2f(n, 283);

        n+=10;
    }

//2 legs and middle //////////////////////////////////////////////////////

    glVertex2f(311.0f, 268.78f);
    glVertex2f(489.0f, 268.78f);

    glVertex2f(308.26832f, 260.0f);
    glVertex2f(311.0f, 268.78f);

    glVertex2f(308.26832f, 260.0f);
    glVertex2f(491.0f, 260.0f);

    glVertex2f(491.0f, 260.0f);
    glVertex2f(489.0f, 268.78f);

    ///CROSS
    n = 300;
    m = 300;
    for (int i = 0; i < 7; i++)
    {
        glVertex2f(n += 20, 268.78f);
        glVertex2f(m += 25, 260.0f);
    }


    n = 300;
    m = 300;


    for (int i = 0; i < 8; i++)
    {
        glVertex2f(m += 20, 260.0f);
        glVertex2f(n += 23, 268.78f);
    }

    ///leftline
    glVertex2f(260.0f, 180.0f);
    glVertex2f(308.26832f, 260.0f);
    ///rightline

    glVertex2f(340.0f, 180.0f);
    glVertex2f(370.0f, 260.0f);


    ///upperline
    glVertex2f(308.26832f, 260.0f);
    glVertex2f(370.0f, 260.0f);

    ///second
    glVertex2f(289.23774f, 229.9f);
    glVertex2f(358.3f, 229.9f);
    ///third
    glVertex2f(275.24822f, 206.26671f);
    glVertex2f(348.31048f, 206.26671f);
    ///fourth
    glVertex2f(260.0f, 180.0f);
    glVertex2f(340.0f, 180.0f);

    ///middle
    glVertex2f(339, 259.60827);
    glVertex2f(300, 180.50063);

    ///cross
    glVertex2f(308.26832, 260);
    glVertex2f(358.3, 229.9);
    glVertex2f(370, 260);
    glVertex2f(289.23774, 229.9);

    glVertex2f(289.23774, 229.9);
    glVertex2f(348.31, 206.27);
    glVertex2f(358.3, 229.9);
    glVertex2f(275.25, 206.27);


    glVertex2f(348.31, 206.27);
    glVertex2f(260, 180);
    glVertex2f(275.25, 206.27);
    glVertex2f(340, 180);

    ///right side
    ///leftline
    glVertex2f(460, 180);
    glVertex2f(430, 260);
    ///rightline
    glVertex2f(540, 180);
    glVertex2f(491.12898, 260);
    ///upper
    glVertex2f(430, 260);
    glVertex2f(491.12898, 260);
    ///second
    glVertex2f(441.76769, 229.9);
    glVertex2f(509.49545, 229.9);
    ///third
    glVertex2f(450.78388, 206.26671);
    glVertex2f(523.32726, 206.26671);
    ///fourth
    glVertex2f(460, 180);
    glVertex2f(540, 180);
    ///middle
    glVertex2f(460, 260.25271);
    glVertex2f(500, 180.53881);

    ///cross
    glVertex2f(430, 260);
    glVertex2f(509.49545, 229.9);
    glVertex2f(491.12898, 260);
    glVertex2f(441.76769, 229.9);

    glVertex2f(441.76769, 229.9);
    glVertex2f(523.32726, 206.26671);
    glVertex2f(509.49545, 229.9);
    glVertex2f(450.78388, 206.26671);

    glVertex2f(450.78388, 206.26671);
    glVertex2f(540, 180);
    glVertex2f(523.32726, 206.26671);
    glVertex2f(460, 180);


    ////////////////////////////////////circle///////////////////

    glVertex2f(362.6199, 241.80135);
    glVertex2f(370, 249.4);

    glVertex2f(370, 249.4);
    glVertex2f(379.77243, 255.5);


    glVertex2f(379.77243, 255.5);
    glVertex2f(390.0269, 259.17231);

    glVertex2f(390.0269, 259.17231);
    glVertex2f(399.7541, 260.06321);

    glVertex2f(399.7541, 260.06321);
    glVertex2f(410.01765, 258.57231);

    glVertex2f(410.01765, 258.57231);
    glVertex2f(419.55396, 255.5);

    glVertex2f(419.55396, 255.5);
    glVertex2f(428.07879, 249.33418);

    glVertex2f(428.07879, 249.33418);
    glVertex2f(434.89493, 241.80135);

    glVertex2f(434.89493, 241.80135);
    glVertex2f(438.23049, 237.87726);

    ///back circle

    glVertex2f(357.22,225.92);
    glVertex2f(367.54,238.56);

    glVertex2f(367.54,238.56);
    glVertex2f(374.14,243.65);

    glVertex2f(374.14,243.65);
    glVertex2f(383.08,248.11);

    glVertex2f(383.08,248.11);
    glVertex2f(392.91,250.61);

    glVertex2f(392.91,250.61);
    glVertex2f(400.4,251.07);

    glVertex2f(400.4,251.07);
    glVertex2f(409.48,250.02);

    glVertex2f(409.48,250.02);
    glVertex2f(416.88,247.77);

    glVertex2f(416.88,247.77);
    glVertex2f(423.31,244.64);

    glVertex2f(423.31,244.64);
    glVertex2f(430.5,239.47);

    glVertex2f(430.5,239.47);
    glVertex2f(436.04,233.75);

    glVertex2f(436.04,233.75);
    glVertex2f(443.15,224.94);

    ///bracket line

    glVertex2f(360.15,233.74);
    glVertex2f(361.45,231.71);

    glVertex2f(361.74,237.97);
    glVertex2f(364.25,235.19);

    glVertex2f(364.8199, 243.00135);
    glVertex2f(367.53,238.55);

    glVertex2f(365.89,249.03);
    glVertex2f(372.25,242.38);


    glVertex2f(368.32,255.51);
    glVertex2f(376.73,244.19);

    glVertex2f(370,260);
    glVertex2f(379.46,246.59);

    glVertex2f(374.13,260);
    glVertex2f(382.06,247.72);

    glVertex2f(377.68492, 260.09447);
    glVertex2f(385.24,248.53);

    glVertex2f(382.68492, 260.09447);
    glVertex2f(388.24,248.53);

    glVertex2f(386.68492, 260.09447);
    glVertex2f(389.98,250.1);

    glVertex2f(389.75, 260.09447);
    glVertex2f(392.91,250.61);

    glVertex2f(393.01, 260.09447);
    glVertex2f(395.69,250.92);

    glVertex2f(398.49, 260.09447);
    glVertex2f(400.13,251.01);

    glVertex2f(404.10473, 259.94886);
    glVertex2f(404.85,250.72);

    glVertex2f(409.04,260);
    glVertex2f(408.35, 250.25);


    glVertex2f(413.7,260);
    glVertex2f(412.58, 249.25);

    glVertex2f(420.45,260);
    glVertex2f(418.69, 246.21);


    glVertex2f(430, 260);
    glVertex2f(423.31, 244.64);

    glVertex2f(432.9, 252.26);
    glVertex2f(427.32441, 242.96751);

    glVertex2f(434.63, 247.64);
    glVertex2f(429.09, 240.66);

    glVertex2f(436.57, 242.47);
    glVertex2f(432.89, 238.21);


    glVertex2f(434.99, 234.99);
    glVertex2f(438.23, 237.88);

    glVertex2f(440.77, 231.27);
    glVertex2f(438.23, 230.88);


    glEnd();

}


void hill()
{
    glColor3f(0.094, 0.255, 0.475);


    glBegin(GL_POLYGON);

    glVertex2f(0, 190);
    glVertex2f(0, 210);
    glVertex2f(10, 220);
    glVertex2f(15, 225);
    glVertex2f(20, 221);
    glVertex2f(20, 190);

    for (float x = 20; x <= 800; x += 10)
    {
        float y = 190 + 40 * sin(x * 0.05f);
        glVertex2f(x, y);
    }

    glVertex2f(800, 190);
    glVertex2f(0, 190);

    glEnd();
}

void drawRiver6()
{
    glBegin(GL_QUADS);
    glColor3f(0.086f, 0.576f, 0.686f);
    glVertex2f(0, 90);
    glVertex2f(800, 0);
    glColor3f(0.078f, 0.541f, 0.671f);
    glVertex2f(800, 170);
    glVertex2f(0, 170);
    glEnd();
}

void line(int x, int y, int x1, int y1)
{
    glBegin(GL_LINES);
    glVertex2f(x, y);
    glVertex2f(x1, y1);
    glEnd();
}

void road()
{

    //  main road
    glBegin(GL_TRIANGLES);
    glColor3f(0.475f, 0.369f, 0.435f);
    glVertex2f(0.0f, 90.0f);
    glVertex2f(800.0f, 0.0f);
    glVertex2f(0.0f, 0.0f);
    glEnd();

    // top border
    glBegin(GL_QUADS);
    glColor3f(0.0f, 0.388f, 0.467f);
    glVertex2f(0, 95);
    glVertex2f(800, 5);
    glVertex2f(800, 0);
    glVertex2f(0, 90);
    glEnd();

    // line
    glLineWidth(3);
    glColor3f(0.376f, 0.278f, 0.353f);

    line(0, 60, 60, 82);
    line(0, 5, 240, 68);

    line(200, 0, 380, 50);

    line(400, 0, 490, 40);
    glEnd();

    // bracket
    glColor3f(0.086f, 0.255f, 0.376f);

    line(0, 160, 800, 120);
    line(0, 130, 800, 90);
    line(0, 110, 800, 60);


    line(5, 95, 5, 165);
    line(50, 90, 50, 165);
    line(200, 75, 200, 155);
    line(300, 60, 300, 155);
    line(400, 45, 400, 150);
    line(500, 34, 500, 150);
    line(600, 25, 600, 150);
    line(700, 15, 700, 150);
    glEnd();

    // light
    glBegin(GL_QUADS);
    glColor3f(0.047f, 0.141f, 0.286f);
    glVertex2f(660, 5);
    glVertex2f(680, 5);
    glVertex2f(680, 250);
    glVertex2f(660, 250);
    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0.945f, 0.722f, 0.314f);
    glVertex2f(650, 270);
    glVertex2f(660, 250);
    glVertex2f(680, 250);
    glVertex2f(690, 270);
    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0.047f, 0.141f, 0.286f);
    glVertex2f(650, 270);
    glVertex2f(660, 290);
    glVertex2f(680, 290);
    glVertex2f(690, 270);
    glEnd();

    line(690, 270, 680, 250);
    line(650, 270, 660, 250);
    line(660, 250, 680, 250);
    line(670, 250, 670, 270);
}

void drawBridge6()
{

    glBegin(GL_QUADS);
    glColor3f(0.498f, 0.373f, 0.557f);
    glVertex2f(0, 170);
    glVertex2f(800, 170);
    glVertex2f(800, 190);
    glVertex2f(0, 190);
    glEnd();
}
/*
void displaynight()
{
    glClear(GL_COLOR_BUFFER_BIT);

    drawBackground();
    moon();
   // plane();
    drawEiffelTower();
    design();
    hill();
    drawRiver();
    drawBridge();
    drawBoat();

    road();
    glFlush();
}
*/
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void plane()
{
    glPushMatrix();

    glScalef(0.6f, 1.0f, 1.0f);


    glTranslatef(planeX, 0.0f, 0.0f);


    glBegin(GL_POLYGON);
    glColor3f(0.8f, 0.8f, 0.8f);
    glVertex2f(463, 475);
    glVertex2f(130, 475);
    glVertex2f(96, 472);
    glVertex2f(99, 453);
    glVertex2f(115, 441);
    glVertex2f(137, 435);
    glVertex2f(156, 428);
    glVertex2f(176, 422);
    glVertex2f(196, 418);
    glVertex2f(228, 419);
    glVertex2f(488, 420);
    glVertex2f(507, 423);
    glEnd();


    // Plane Head (Cockpit)
    glBegin(GL_POLYGON);
    glColor3f(0.8f, 0.8f, 0.8f);
    glVertex2f(463, 475);
    glVertex2f(472, 473);
    glVertex2f(484, 467);
    glVertex2f(502, 459);
    glVertex2f(511, 455);
    glVertex2f(519, 451);
    glVertex2f(523, 447);
    glVertex2f(527, 443);
    glVertex2f(528, 438);
    glVertex2f(528, 435);
    glVertex2f(526, 430);
    glVertex2f(522, 428);
    glVertex2f(517, 425);
    glVertex2f(511, 422);
    glVertex2f(504, 420);
    glVertex2f(507, 423);
    glEnd();

    // Plane Head Window
    glBegin(GL_POLYGON);
    glColor3f(0.2f, 0.2f, 0.2f);
    glVertex2f(485, 465);
    glVertex2f(481, 463);
    glVertex2f(490, 455);
    glVertex2f(494, 457);
    glVertex2f(497, 459);
    glVertex2f(501, 462);
    glVertex2f(486, 468);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.2f, 0.2f, 0.2f);
    glVertex2f(474, 442);
    glVertex2f(468, 442);
    glVertex2f(469, 446);
    glVertex2f(472, 452);
    glVertex2f(478, 452);
    glVertex2f(485, 450);
    glVertex2f(475, 438);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.2f, 0.2f, 0.2f);
    glVertex2f(466, 448);
    glVertex2f(464, 442);
    glVertex2f(452, 442);
    glVertex2f(452, 448);
    glVertex2f(454, 456);
    glVertex2f(470, 455);
    glEnd();

    // Front Door
    glBegin(GL_QUADS);
    glColor3f(0.7f, 0.7f, 0.7f);
    glVertex2f(440, 461);
    glVertex2f(424, 460);
    glVertex2f(425, 432);
    glVertex2f(442, 432);
    glEnd();

    // Front Door Handle
    glBegin(GL_QUADS);
    glColor3f(0.2f, 0.2f, 0.2f);
    glVertex2f(430, 448);
    glVertex2f(428, 448);
    glVertex2f(428, 444);
    glVertex2f(430, 444);
    glEnd();

    // Upper Wing
    glBegin(GL_QUADS);
    glColor3f(0.7f, 0.7f, 0.7f);
    glVertex2f(350, 472);
    glVertex2f(275, 531);
    glVertex2f(280, 472);
    glEnd();

    // Lower Wing
    glBegin(GL_POLYGON);
    glColor3f(0.7f, 0.7f, 0.7f);
    glVertex2f(150, 373);   // Corrected orientation
    glVertex2f(140, 374);
    glVertex2f(152, 363);
    glVertex2f(170, 364);
    glVertex2f(370, 419);
    glVertex2f(250, 419);
    glEnd();



    // Upper Wing Back
    glBegin(GL_POLYGON);
    glColor3f(0.7f, 0.7f, 0.7f);
    glVertex2f(92.45185, 525);
    glVertex2f(114.66128, 526);
    glVertex2f(140.22308, 493);
    glVertex2f(154.47064, 490);
    glVertex2f(172.90866, 488);
    glVertex2f(190.92763, 485);
    glVertex2f(206.01328, 483);
    glVertex2f(229.8989, 475);
    glVertex2f(96, 472);
    glEnd();

    // Lower Wing Back
    glBegin(GL_QUADS);
    glColor3f(0.5f, 0.5f, 0.5f);
    glVertex2f(96, 472);
    glVertex2f(160, 474);
    glVertex2f(100, 460);
    glVertex2f(76.94715, 460);

    glEnd();

    // Back Door
    glBegin(GL_QUADS);
    glColor3f(0.7f, 0.7f, 0.7f);
    glVertex2f(240, 452);
    glVertex2f(220, 451);
    glVertex2f(221, 430);
    glVertex2f(241, 430);
    glEnd();

    // Back Door Handle
    glBegin(GL_QUADS);
    glColor3f(0.2f, 0.2f, 0.2f);
    glVertex2f(230, 452);
    glVertex2f(228, 451);
    glVertex2f(228, 430);
    glVertex2f(230, 430);
    glEnd();
    glPopMatrix();
}





void drawBackgroundday()
{
    // Sky

    glBegin(GL_QUADS);
    glColor3f(0.15f, 0.35f, 0.6f); // Slightly deeper blue at the bottom
    glVertex2f(0, 190);
    glVertex2f(800, 190);
    glColor3f(0.3f, 0.5f, 0.7f); // Darker gradient for the upper sky
    glVertex2f(800, 600);
    glVertex2f(0, 600);
    glEnd();

    // Sun (Daytime effect)
    glColor3f(1.0f, 1.0f, 0.0f); // Yellow color for the sun
    glBegin(GL_POLYGON);
    for (int i = 0; i < 360; i++)
    {
        float theta = i * 3.14159f / 180;
        glVertex2f(650 + 50 * cos(theta), 500 + 50 * sin(theta));
    }
    glEnd();


    // Building 1 (Beige)
    glBegin(GL_QUADS);
    glColor3f(0.87f, 0.72f, 0.53f); // Light brown (Beige)
    glVertex2f(0, 190);
    glVertex2f(50, 190);
    glVertex2f(50, 250);
    glVertex2f(0, 250);
    glVertex2f(0, 250);
    glVertex2f(55, 250);
    glVertex2f(55, 255);
    glVertex2f(0, 255);
    glEnd();

// Building 2 (Blue-gray)
    glBegin(GL_QUADS);
    glColor3f(0.42f, 0.55f, 0.64f); // Blue-gray
    glVertex2f(60, 190);
    glVertex2f(180, 190);
    glVertex2f(180, 240);
    glVertex2f(60, 240);

    glVertex2f(80, 240);
    glVertex2f(160, 240);
    glVertex2f(160, 280);
    glVertex2f(80, 280);
    glEnd();

// Building 3 (Soft Brown with Dome)
    glBegin(GL_QUADS);
    glColor3f(0.72f, 0.53f, 0.40f); // Soft Brown
    glVertex2f(200, 190);
    glVertex2f(270, 190);
    glVertex2f(270, 290);
    glVertex2f(200, 290);
    glEnd();

// Dome for Building 3
    glBegin(GL_TRIANGLE_FAN);
    glColor3f(0.85f, 0.77f, 0.66f); // Lighter Brown (Dome)
    float Cx = 235, Cy = 280;
    float radius = 35;
    glVertex2f(Cx, Cy);
    for (int i = 0; i <= 180; i += 10)
    {
        float angle = i * (3.1416 / 180.0);
        float x = Cx + radius * cos(angle);
        float y = Cy + radius * sin(angle);
        glVertex2f(x, y);
    }
    glEnd();

// Building 4 (White)
    glBegin(GL_QUADS);
    glColor3f(0.94f, 0.94f, 0.94f); // White
    glVertex2f(280, 190);
    glVertex2f(330, 190);
    glVertex2f(330, 270);
    glVertex2f(280, 270);

    glVertex2f(330, 190);
    glVertex2f(400, 190);
    glVertex2f(400, 280);
    glVertex2f(330, 280);
    glEnd();

// Building 5 (Gray-Blue)
    glBegin(GL_QUADS);
    glColor3f(0.36f, 0.44f, 0.56f); // Gray-Blue
    glVertex2f(410, 190);
    glVertex2f(500, 190);
    glVertex2f(500, 260);
    glVertex2f(410, 260);

    glVertex2f(500, 230);
    glVertex2f(580, 230);
    glVertex2f(580, 290);
    glVertex2f(500, 290);

    glVertex2f(480, 190);
    glVertex2f(600, 190);
    glVertex2f(600, 240);
    glVertex2f(480, 240);
    glEnd();

    // Building 6
    glBegin(GL_QUADS);
    glColor3f(0.96f, 0.87f, 0.70f); // Soft Cream
    glVertex2f(610, 190);
    glVertex2f(670, 190);
    glVertex2f(670, 270);
    glVertex2f(610, 270);
    glEnd();

// Dome for Building 6
    glBegin(GL_TRIANGLE_FAN);
    glColor3f(0.89f, 0.76f, 0.60f); // Slightly darker than cream
    Cx = 640, Cy = 265;
    radius = 30;
    glVertex2f(Cx, Cy);
    for (int i = 0; i <= 180; i += 10)
    {
        float angle = i * (3.1416 / 180.0);
        float x = Cx + radius * cos(angle);
        float y = Cy + radius * sin(angle);
        glVertex2f(x, y);
    }
    glEnd();

// Building 7 (Light Blue)
    glBegin(GL_QUADS);
    glColor3f(0.68f, 0.85f, 0.90f); // Light Blue
    glVertex2f(680, 190);
    glVertex2f(750, 190);
    glVertex2f(750, 250);
    glVertex2f(680, 250);

    glVertex2f(750, 190);
    glVertex2f(820, 190);
    glVertex2f(820, 305);
    glVertex2f(750, 305);
    glEnd();


    //windows
    glColor3f(0.0f, 0.0f, 0.0f);

    glPointSize(10.0f);
    glBegin(GL_POINTS);

    // 1st
    glVertex2f(15, 210);
    glVertex2f(35, 210);
    glVertex2f(35, 230);
    glVertex2f(15, 230);
    // 2nd
    glVertex2f(80, 200);
    glVertex2f(100, 200);
    glVertex2f(80, 220);
    glVertex2f(100, 220);
    glVertex2f(100, 240);
    glVertex2f(120, 240);
    glVertex2f(100, 260);
    glVertex2f(120, 260);


    glVertex2f(150, 200);
    glVertex2f(170, 200);
    glVertex2f(170, 220);
    glVertex2f(150, 220);
    glVertex2f(135, 240);
    glVertex2f(150, 240);
    glVertex2f(135, 260);
    glVertex2f(150, 260);

    // 3th
    glVertex2f(220, 205);
    glVertex2f(245, 205);
    glVertex2f(245, 225);
    glVertex2f(220, 225);
    glVertex2f(245, 245);
    glVertex2f(220, 245);
    glVertex2f(245, 265);
    glVertex2f(220, 265);





    // 4th
    glVertex2f(295, 200);
    glVertex2f(315, 200);
    glVertex2f(295, 220);
    glVertex2f(315, 220);
    glVertex2f(295, 240);
    glVertex2f(315, 240);
    glVertex2f(295, 260);
    glVertex2f(315, 260);

    glVertex2f(360, 200);
    glVertex2f(380, 200);
    glVertex2f(360, 220);
    glVertex2f(380, 220);
    glVertex2f(360, 240);
    glVertex2f(380, 240);
    glVertex2f(360, 260);
    glVertex2f(380, 260);

    // 5th
    glVertex2f(430, 205);
    glVertex2f(450, 205);
    glVertex2f(430, 225);
    glVertex2f(450, 225);
    glVertex2f(430, 245);
    glVertex2f(450, 245);

    glVertex2f(497, 200);
    glVertex2f(515, 200);
    glVertex2f(497, 220);
    glVertex2f(515, 220);
    glVertex2f(497, 240);
    glVertex2f(515, 240);
    glVertex2f(515, 260);
    glVertex2f(515, 280);


    glVertex2f(560, 205);
    glVertex2f(580, 205);
    glVertex2f(560, 225);
    glVertex2f(580, 225);
    glVertex2f(560, 245);


    // 6th
    glVertex2f(630, 205);
    glVertex2f(650, 205);
    glVertex2f(630, 225);
    glVertex2f(650, 225);
    glVertex2f(630, 245);
    glVertex2f(650, 245);

    glVertex2f(700, 205);
    glVertex2f(720, 205);
    glVertex2f(700, 225);
    glVertex2f(720, 225);
    glVertex2f(700, 245);
    glVertex2f(720, 245);


    glVertex2f(770, 210);
    glVertex2f(795, 210);
    glVertex2f(770, 230);
    glVertex2f(795, 230);

    glEnd();
}
void drawEiffelTowerday()
{
    // Antenna
    glColor3f(1.0f, 1.0f, 1.0f);
    glBegin(GL_LINES);
    glVertex2f(400, 570);
    glVertex2f(400, 580);
    glEnd();

    // French flag
    glColor3f(0.0f, 0.0f, 1.0f); // Blue
    glBegin(GL_QUADS);
    glVertex2f(395, 580); // Position flag below 570
    glVertex2f(400, 580);
    glVertex2f(400, 585);
    glVertex2f(395, 585);
    glEnd();

    glColor3f(1.0f, 1.0f, 1.0f); // White
    glBegin(GL_QUADS);
    glVertex2f(400, 580);
    glVertex2f(405, 580);
    glVertex2f(405, 585);
    glVertex2f(400, 585);
    glEnd();

    glColor3f(1.0f, 0.0f, 0.0f); // Red
    glBegin(GL_QUADS);
    glVertex2f(405, 580);
    glVertex2f(410, 580);
    glVertex2f(410, 585);
    glVertex2f(405, 585);
    glEnd();


    ///top top top
    glColor3f(0.90196f, 0.79608f, 0.69804f);
    glBegin(GL_TRIANGLES);
    glVertex2f(400, 570);
    glVertex2f(390, 560);
    glVertex2f(410, 560);
    glEnd();


    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(410.01928, 555);
    glVertex2f(408.65891, 558.55613);
    glVertex2f(391.28751, 558.55613);
    glVertex2f(389.79602, 555);
    glVertex2f(391.69058, 556.22198);
    glVertex2f(393.4, 557.2);
    glVertex2f(407.11944, 557.2);
    glVertex2f(408.40376, 556.0872);
    glVertex2f(410.01928, 555);
    glEnd();




    glColor3f(0.0549f, 0.1529f, 0.3490f);
    ///top top
    glBegin(GL_QUADS);
    glVertex2f(390, 530);
    glVertex2f(392, 552);
    glVertex2f(408, 552);
    glVertex2f(410, 530);
    glEnd();

    ///top top top last
    glColor3f(0.90196f, 0.79608f, 0.69804f);
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(410, 551.586);
    glVertex2f(409.99, 552.51);
    glVertex2f(407.86, 554);
    glVertex2f(391.98, 554);
    glVertex2f(389.86, 552.51);
    glVertex2f(389.90628, 551.586);
    glVertex2f(392.04389, 553.1576);
    glVertex2f(407.95191, 553.1576);
    glVertex2f(410, 551.586);
    glEnd();

    glColor3f(0.0549f, 0.1529f, 0.3490f);

    ///top frame
    glBegin(GL_QUADS);
    glVertex2f(370, 380);
    glVertex2f(430, 380);
    glVertex2f(410, 530);
    glVertex2f(390, 530);
    glEnd();
    ///MIDDLE

    ///middle upper
    glBegin(GL_QUADS);
    glVertex2f(357, 395);
    glVertex2f(443, 395);
    glVertex2f(430, 380);
    glVertex2f(370, 380);
    glEnd();

    ///middle buttom
    glBegin(GL_QUADS);
    glVertex2f(370, 380);
    glVertex2f(359, 360);
    glVertex2f(442, 360);
    glVertex2f(430, 380);
    glEnd();

    ///mid left
    glBegin(GL_QUADS);
    glVertex2f(359, 360);
    glVertex2f(310, 268.78);
    glVertex2f(370, 268.49749);
    glVertex2f(390.71,360);
    glEnd();

    ///mid right
    glBegin(GL_QUADS);
    glVertex2f(410.68,360);
    glVertex2f(430.84747, 269.71774);
    glVertex2f(489,268.78);
    glVertex2f(442, 360);
    glEnd();
    ///middle


    glBegin(GL_QUADS);
    glVertex2f(394.52176, 346.25);
    glVertex2f(382.63, 268.75);
    glVertex2f(370, 268.75);
    glVertex2f(385.71, 346.25);
    glEnd();

    glBegin(GL_QUADS);
    glVertex2f(407.58032, 346.25);
    glVertex2f(420.49, 268.75);
    glVertex2f(430.84747,268.75);
    glVertex2f(430.68, 346.25);
    glEnd();

    glBegin(GL_QUADS);
    glVertex2f(390.71, 360);
    glVertex2f(386.24,346.25);
    glVertex2f(413.18,346.25);
    glVertex2f(410.68, 360);
    glEnd();

    ///buTTOM
    ///baranda top
    glBegin(GL_QUADS);
    glVertex2f(311, 300);
    glVertex2f(489, 300);
    glVertex2f(481, 283);
    glVertex2f(321, 283);
    glEnd();


    ///baranda buttom
    glBegin(GL_QUADS);
    glVertex2f(311.0f, 268.78f);
    glVertex2f(489.0f, 268.78f);
    glVertex2f(489.0f, 283.0f);
    glVertex2f(311.0f, 283.0f);
    glEnd();


    ///bottom mid attached
    glBegin(GL_QUADS);
    glVertex2f(311.0f, 268.78f);
    glVertex2f(308.26832f, 260.0f);
    glVertex2f(491.0f, 260.0f);
    glVertex2f(489.0f, 268.78f);
    glEnd();

    ///buttom left
    glBegin(GL_QUADS);
    glVertex2f(260.0, 180.0);
    glVertex2f(340.0, 180.0);
    glVertex2f(370.0, 260.0);
    glVertex2f(308.26832, 260.0);
    glEnd();

    ///buttom right
    glBegin(GL_QUADS);
    glVertex2f(460, 180);
    glVertex2f(540, 180);
    glVertex2f(491.12898, 260);
    glVertex2f(430, 260);
    glEnd();


    ///circle
    glBegin(GL_TRIANGLE_FAN);

    glVertex2f(400.4,245);
    glVertex2f(409.48,250.02);
    glVertex2f(416.88,247.77);
    glVertex2f(423.31,244.64);
    glVertex2f(430.5,239.47);
    glVertex2f(436.04,233.75);

    glVertex2f(443.15,224.94);
    glVertex2f(430, 260);
    glVertex2f(370.0, 260.0);
    glVertex2f(357.22,225.92);
    glVertex2f(367.54,238.56);
    glVertex2f(374.14,243.65);
    glVertex2f(383.08,248.11);
    glVertex2f(392.91,250.61);

    glEnd();
}

void hillday()
{
    glColor3f(0.0f, 0.5f, 0.0f);
    glBegin(GL_POLYGON);

    // Define the points for the hill
    glVertex2f(0, 190);
    glVertex2f(0, 210);
    glVertex2f(10, 220);
    glVertex2f(15, 225);
    glVertex2f(20, 221);
    glVertex2f(20, 190);

    for (float x = 20; x <= 800; x += 10)
    {
        float y = 190 + 40 * sin(x * 0.05f);
        glVertex2f(x, y);
    }

    glVertex2f(800, 190);
    glVertex2f(0, 190);

    glEnd();
}

void drawRiverday()
{
    glBegin(GL_QUADS);

    glColor3f(0.4f, 0.6f, 0.9f);
    glVertex2f(0, 90);
    glVertex2f(800, 0);

    glColor3f(0.3f, 0.5f, 0.8f);
    glVertex2f(800, 170);
    glVertex2f(0, 170);
    glEnd();


}


void roadday()
{

    //    //  main road
    glBegin(GL_TRIANGLES);
    glColor3f(0.475f, 0.369f, 0.435f);
    glVertex2f(0.0f, 90.0f);
    glVertex2f(800.0f, 0.0f);
    glVertex2f(0.0f, 0.0f);
    glEnd();

    // top border
    glBegin(GL_QUADS);
    glColor3f(0.0f, 0.388f, 0.467f);
    glVertex2f(0, 95);
    glVertex2f(800, 5);
    glVertex2f(800, 0);
    glVertex2f(0, 90);
    glEnd();

    // line
    glColor3f(0.376f, 0.278f, 0.353f);
    glLineWidth(3);
    line(0, 60, 60, 82);
    line(0, 5, 240, 68);

    line(200, 0, 380, 50);

    line(400, 0, 490, 40);
    glEnd();

    // bracket
    glColor3f(0.086f, 0.255f, 0.376f);

    line(0, 160, 800, 120);
    line(0, 130, 800, 90);
    line(0, 110, 800, 60);


    line(5, 95, 5, 165);
    line(50, 90, 50, 165);
    line(200, 75, 200, 155);
    line(300, 60, 300, 155);
    line(400, 45, 400, 150);
    line(500, 34, 500, 150);
    line(600, 25, 600, 150);
    line(700, 15, 700, 150);
    glEnd();

    // light
    glBegin(GL_QUADS);
    glColor3f(0.047f, 0.141f, 0.286f);
    glVertex2f(660, 5);
    glVertex2f(680, 5);
    glVertex2f(680, 250);
    glVertex2f(660, 250);
    glEnd();

    glBegin(GL_QUADS);
    glColor3f(1.0f, 1.0f, 1.0f);
    glVertex2f(650, 270);
    glVertex2f(660, 250);
    glVertex2f(680, 250);
    glVertex2f(690, 270);
    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0.047f, 0.141f, 0.286f);
    glVertex2f(650, 270);
    glVertex2f(660, 290);
    glVertex2f(680, 290);
    glVertex2f(690, 270);
    glEnd();

    line(690, 270, 680, 250);
    line(650, 270, 660, 250);
    line(660, 250, 680, 250);
    line(670, 250, 670, 270);
}
float saa=0;
void drawBridgeday()
{

    glBegin(GL_QUADS);
    glColor3f(0.498f, 0.373f, 0.557f);
    glVertex2f(0, 170);
    glVertex2f(800, 170);
    glVertex2f(800, 190);
    glVertex2f(0, 190);
    glEnd();
     glPushMatrix();
    glTranslatef(saa,0.0f, 0.0f);
    drawCloud(200, 500);
    drawCloud(400, 550);
    drawCloud(600, 500);
     glPopMatrix();
}









void drawBoat1() {
    glPushMatrix();
    glTranslatef(_moveX, _moveX, 0.0f); // Move boat

    // Boat wings (Pink and Black)
    glBegin(GL_TRIANGLES);
    glColor3f(0.0f, 0.0f, 0.0f);
    glVertex2f(10.0f, 410.0f);
    glColor3f(0.8f, 0.2f, 0.6f);
    glVertex2f(40.0f, 380.0f);
    glVertex2f(10.0f, 380.0f);
    glEnd();

    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_TRIANGLES);
    glVertex2f(40, 380);
    glColor3f(0.8f, 0.2f, 0.6f);
    glVertex2f(60, 370);
    glVertex2f(70, 385);
    glEnd();

    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_TRIANGLES);
    glVertex2f(40, 380);
    glColor3f(0.8f, 0.2f, 0.6f);
    glVertex2f(60, 365);
    glVertex2f(50, 335);
    glEnd();

    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_TRIANGLES);
    glVertex2f(40, 380);
    glColor3f(0.8f, 0.2f, 0.6f); // Dark Pink color
    glVertex2f(10, 375);
    glVertex2f(10, 345);
    glEnd();



    glPopMatrix();
   // glutSwapBuffers();
}
void update8(int value)
{

    planeX += fast;
    if (planeX > 900.0f)
    {
        planeX = -200.0f;
    }


    glutPostRedisplay();
    glutTimerFunc(70, update8, 0);

}


void update7(int value)
{


    boatX += fast;
    if (boatX > 900.0f)
    {
        boatX = -300.0f;
    }

    glutPostRedisplay();
    glutTimerFunc(70, update7, 0);

}

void update1(int value) {
    _moveX += 15;
    if (_moveX > 300) {
        _moveX = 10;
    }
 _moveY += 25;
    if (_moveY > 800) {
        _moveY = -10;
    }
    glutPostRedisplay();
    glutTimerFunc(200, update1, 0);
}

void update9(int value) {
    saa += 15;
    if (saa > 300) {
        saa = 10;
    }

    glutPostRedisplay();
    glutTimerFunc(200, update9, 0);
}


//float a = 0.0f;   // Gate's horizontal position
//bool isOpening = false;
//bool isClosing = false;

void drawGate() {

    //glutSwapBuffers();
}


























///hafsa

float moonMovement=0.0f;
float moonMovementSpeed = 2.0f;


float cloud20;

   float cloudPositions[] = {700.0f, 550.0f, 250.0f, 100.0f};
   float cloudY = 550.0f;
   int numClouds = 4;

void drawCircle20(float x, float y, float radius)
{

   glBegin(GL_TRIANGLE_FAN);

   glVertex2f(x, y);
   for (int i = 0; i <= 100; ++i)
   {
       float angle = i * 2.0f * M_PI / 100;
       glVertex2f(x + cos(angle) * radius, y + sin(angle) * radius);
   }
   glEnd();
}

void drawCloud20(float x, float y)
{


   glColor3f(1.0f, 1.0f, 1.0f);
   drawCircle20(x, y, 30.0f);
   drawCircle20(x - 35.0f, y, 25.0f);
   drawCircle20(x + 35.0f, y, 25.0f);
   drawCircle20(x - 20.0f, y + 20.0f, 20.0f);
   drawCircle20(x + 20.0f, y + 20.0f, 20.0f);


}


void sky20()
{

   glBegin(GL_QUADS);


   glColor3f(1, 0.796,0.4);

   glVertex2f(0,0);
   glVertex2f(800, 0);

   glColor3f(0.961, 1, 0.427);

   glVertex2f(800, 600);
   glVertex2f(0, 600);

   glEnd();

}


void desertlow()
{

   glBegin(GL_QUADS);

   glColor3f(0.98,0.87,0.53);

   glVertex2f(0, 0);

   glVertex2f(800, 0);


   glColor3f(0.92, 0.78, 0.51);

   glVertex2f(800, 200);
   glVertex2f(0, 200);
   glEnd();

}


void River20()
{
   glBegin(GL_POLYGON);


   glColor3f(0.0, 0.3, 0.6);


   for (int i = 0; i <= 200; i++)
   {

       float x = 200 + 50 * sin(i * 0.05f); // wave
       glVertex2f(x, i);
   }


   for (int i = 200; i >= 0; i--)
   {
       float x = 600 + 50 * sin(i * 0.05f);
       glVertex2f(x, i);
   }

   glEnd();
}


float boatx20 = 150.0f;
float boaty20=0;
  void Boat20()
{
   glPushMatrix();
  glTranslatef(boatx20, boaty20, 0.0f);

   glColor3ub(0, 0, 0);
   glBegin(GL_POLYGON);
   glVertex2d(75, 60);
   glVertex2d(150, 60);
   glVertex2d(175, 90);
   glVertex2d(50, 90);
   glEnd();

   glColor3ub(205, 133, 63);
   glBegin(GL_POLYGON);
   glVertex2d(75, 90);
   glVertex2d(150, 90);
   glVertex2d(140, 120);
   glVertex2d(85, 120);
   glEnd();

   glPopMatrix();
}

   void command(){

cout<<"Decrease the x-position Press : a" <<endl;
cout<<"increase  the x-position Press : d" <<endl;
cout<<"reset the x-position Press : r" <<endl;

}




void update20(int value)
{

   boatx20 += 2.0f;
   boaty20 +=1.0f;
   if (boaty20 > 90 )
   {
       boatx20 = 110.0f;
       boaty20=-90.0f;

   }

   for (int i = 0; i < numClouds; ++i)
   {
       cloudPositions[i] += cloud20;
       if (cloudPositions[i] > 800.0f)
       {
           cloudPositions[i] = 0.0f;
       }
       else if (cloudPositions[i] < 0.0f){

           cloudPositions[i] = 0.0f;

       }
   }

   glutPostRedisplay();
   glutTimerFunc(40, update20, 0);
}


void sun()
{

   glBegin(GL_POLYGON);


   glColor3f(1.0,0.6,0.2);

   float radius = 50;
   float x_center = 400, y_center = 450;


   for (int i = 0; i < 360; i++)
   {

       float angle = i * 3.14159 / 180;

       float x = x_center + radius * cos(angle);

       float y = y_center + radius * sin(angle);

       glVertex2f(x, y);

   }

   glEnd();

}


void pyramid()
{
   glBegin(GL_TRIANGLES);
   glColor3f(0.76, 0.60, 0.42);

   glVertex2f(100, 200);

   glVertex2f(250, 400);

   glVertex2f(250, 200);
   glEnd();

   glBegin(GL_TRIANGLES);
   glColor3f(0.68, 0.52, 0.33);

   glVertex2f(250, 200);

   glVertex2f(350, 200);

   glVertex2f(250, 400);
   glEnd();

   glBegin(GL_TRIANGLES);
   glColor3f(0.76, 0.60, 0.42);

   glVertex2f(0, 200);

   glVertex2f(100, 200);

   glVertex2f(100, 400);
   glEnd();

   glBegin(GL_TRIANGLES);
   glColor3f(0.68, 0.52, 0.33);

   glVertex2f(100, 200);

   glVertex2f(180, 200);

   glVertex2f(100, 400);
   glEnd();


   glBegin(GL_TRIANGLES);
   glColor3f(0.76, 0.60, 0.42);

   glVertex2f(800, 200);

   glVertex2f(750, 400);

   glVertex2f(700, 200);
   glEnd();

   glBegin(GL_TRIANGLES);
   glColor3f(0.68, 0.52, 0.33);

   glVertex2f(750, 200);

   glVertex2f(650, 200);

   glVertex2f(750, 400);
   glEnd();

   glBegin(GL_TRIANGLES);
   glColor3f(0.76, 0.60, 0.42);

   glVertex2f(750, 200);

   glVertex2f(650, 200);

   glVertex2f(650, 400);
   glEnd();

   glBegin(GL_TRIANGLES);
   glColor3f(0.68, 0.52, 0.33);

   glVertex2f(550, 200);

   glVertex2f(650, 200);

   glVertex2f(650, 400);
   glEnd();


}


void displayday()
{
   glClear(GL_COLOR_BUFFER_BIT);


   sky20();

   desertlow();

   pyramid();


   River20();

   sun();

   Boat20();

   for (int i = 0; i < numClouds; ++i)
   {
       drawCloud(cloudPositions[i], cloudY);
   }


   //glutSwapBuffers();

}






///////////////////////////////////////////////



void backgroundN(){

  glBegin(GL_QUADS);
  glColor3f(0.45f, 0.34f, 0.22f); // Dark brown sand
  glVertex2d(0, 0);
  glVertex2d(800, 0);
  glColor3f(0.55f, 0.42f, 0.30f); // Slightly lighter for depth
  glVertex2d(800, 300);
  glVertex2d(0, 300);
  glEnd();

}


void skyN() {
    glBegin(GL_QUADS);

    glColor3f(0.0, 0.0, 0.2);
    glVertex2f(0, 300);
    glVertex2f(800, 300);


    glColor3f(0.1, 0.0, 0.2);
    glVertex2f(800, 600);
    glVertex2f(0, 600);

    glEnd();
}


void RiverN()
{
    glBegin(GL_POLYGON);


    glColor3f(0.0, 0.3, 0.6);


    for (int i = 0; i <= 200; i++)
    {

        float x = 200 + 50 * sin(i * 0.05f); // wave
        glVertex2f(x, i);
    }


    for (int i = 200; i >= 0; i--)
    {
        float x = 600 + 50 * sin(i * 0.05f);
        glVertex2f(x, i);
    }

    glEnd();
}


void moonN() {
    glBegin(GL_POLYGON);

    glColor3f(1.0, 1.0, 1.0);

    float radius = 50.0;
    float x_center = 400, y_center = 450;


    for (int i = 0; i < 360; i++) {
        float angle = i * 3.14159 / 180;
        float x = x_center + radius * cos(angle);
        float y = y_center + radius * sin(angle);
        glVertex2f(x, y);
    }
    glEnd();
}


void starN() {
glPointSize(1.0f);
    glBegin(GL_POINTS);

    for (int i = 0; i < 400; i++) {
        float x = rand() % 800;   // Random X (0 to 799)
        float y = (rand() % 401) + 350; // Random Y (200 to 600 for sky)
        glColor3f(1,1,1);
        glVertex2f(x, y);
    }

    glEnd();
}


   void BoatN()
{


    glColor3ub(0, 0, 0);
    glBegin(GL_POLYGON);
    glVertex2d(350, 60);
    glVertex2d(425, 60);
    glVertex2d(450, 90);
    glVertex2d(325, 90);
    glEnd();

    glColor3ub(205, 133, 63);
    glBegin(GL_POLYGON);
    glVertex2d(350, 90);
    glVertex2d(425, 90);
    glVertex2d(415, 120);
    glVertex2d(360, 120);
    glEnd();


}

void pyramidN()
{
    glBegin(GL_TRIANGLES);
    glColor3f(0.76, 0.60, 0.42);

    glVertex2f(100, 200);

    glVertex2f(250, 400);

    glVertex2f(250, 200);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0.68, 0.52, 0.33);

    glVertex2f(250, 200);

    glVertex2f(350, 200);

    glVertex2f(250, 400);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0.76, 0.60, 0.42);

    glVertex2f(0, 200);

    glVertex2f(100, 200);

    glVertex2f(100, 400);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0.68, 0.52, 0.33);

    glVertex2f(100, 200);

    glVertex2f(180, 200);

    glVertex2f(100, 400);
    glEnd();


    glBegin(GL_TRIANGLES);
    glColor3f(0.76, 0.60, 0.42);

    glVertex2f(800, 200);

    glVertex2f(750, 400);

    glVertex2f(700, 200);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0.68, 0.52, 0.33);

    glVertex2f(750, 200);

    glVertex2f(650, 200);

    glVertex2f(750, 400);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0.76, 0.60, 0.42);

    glVertex2f(750, 200);

    glVertex2f(650, 200);

    glVertex2f(650, 400);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0.68, 0.52, 0.33);

    glVertex2f(550, 200);

    glVertex2f(650, 200);

    glVertex2f(650, 400);
    glEnd();


}



void displaynight() {
   // glClear(GL_COLOR_BUFFER_BIT);
    backgroundN();
    skyN();

    //draw moon
    glPushMatrix();
    glTranslatef(moonMovement, 0.0f, 0.0f);
    moonN();
    glPopMatrix();


    starN();
    RiverN();
    pyramidN();


    BoatN() ;

    drawCloud20(700, 550);

    drawCloud20(530, 550);

    drawCloud20(250, 550);

    drawCloud20(100, 550);


    //glFlush();
   // glutSwapBuffers();
}

bool isDay = false; // Start with day view
bool isNig=false;




// Function to handle keyboard input
void handleKeys(unsigned char key, int x, int y) {
    key = tolower(key);  // Normalize input to lowercase

    if (key == 'n') {
        isNight = true;
        isTour = false;
        isScene = false;
        isSceneday = false;
        isDay=false;
        isNig=false;
    } else if (key == 't') {
        isNight = false;
        isTour = true;
        isScene = false;
        isSceneday = false;
        isDay=false;
        isNig=false;

    } else if (key == 'w') {
        isNight = false;
        isTour = false;
        isScene = false;
        isSceneday = false;
         isDay=false;
        isNig=false;
    } else if (key == 'm') {
        isNight = false;
        isTour = false;
        isScene = true;
        isSceneday = false;
        isDay=false;
        isNig=false;
    } else if (key == 'e') {
        isNight = false;
        isTour = false;
        isScene = false;
        isSceneday = true;
        isDay=false;
        isNig=false;
    }
     else if (key == 'h') {
        isNight = false;
        isTour = false;
        isScene = false;
        isSceneday = false;
        isDay=true;
        isNig=false;
    } else if (key == 'p') {
        isNight = false;
        isTour = false;
        isScene = false;
        isSceneday = false;
        isDay=false;
        isNig=true;
    }
   else  if (key == 'o' || key == 'O') {
        isOpening = true;
        isClosing = false;
    }
    else if (key == 'c' || key == 'c') {
        isClosing = true;
        isOpening = false;
    }
    glutPostRedisplay();  // Force OpenGL to refresh the screen
}

// Display function
void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    if (isScene) {
         drawBackground6();
        moon6();
        drawEiffelTower();
        design();
        hill();
        drawRiver6();
        drawBridge6();

        drawBoat6();
        road();
    } else if (isSceneday) {
        drawBackgroundday();
        plane();
        hillday();
        drawRiverday();
        drawBridgeday();
        roadday();
        drawEiffelTower();
         design();
    } else if (isNight) {
         drawBackground();
        drawRiver();
        drawBridge();
        drawTajmahal();
        drawBoat();
        drawGate();
       // drawPlane1();
        //drawMoon(100.0f, 100.0f, 50.0f);
    } else if (isTour) {
         drawBackground1();
        drawRiver1();
        drawBridge1();
        drawTajmahal1();
        drawBoat1();
        drawCar();
    }
   else if (isDay) {
        displayday();
    } else if(isNig){
        displaynight();
    }
else {
         drawBack();
        drawGlobe();
        drawLandmarks();
        drawPlane();
    }

    glutSwapBuffers();  // Correct way to handle double buffering
}

// OpenGL initialization
void init() {
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, 800, 0, 600);
}

// Main function
int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(800, 600);
    glutCreateWindow("world tour");

    init();
    printControls();

    glutDisplayFunc(display);
    glutKeyboardFunc(handleKeys);
 glutTimerFunc(100, update, 0);
        glutTimerFunc(100, update1, 0);
         glutTimerFunc(100, update3, 0);
         glutTimerFunc(100, update7, 0);
         glutTimerFunc(100, update4, 0);
         glutTimerFunc(70, update6, 0);
         glutTimerFunc(70, update7, 0);
         glutTimerFunc(70, update9, 0);
         glutTimerFunc(70, update8, 0);
         glutTimerFunc(70, update12, 0);
          glutTimerFunc(70, update20, 0);


    glutMainLoop();
    return 0;
}
