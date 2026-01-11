 //============================================================================

// Name        : Tetris.cpp

// Author      : Sibt ul Hussain

// Version     :

// Copyright   : (c) Reserved

// Description : Basic 2D game of Tetris...

//============================================================================


#ifndef TETRIS_CPP_

#define TETRIS_CPP_

#include "util.h"

#include <iostream>

#include<vector>

#include<algorithm>

//#include<cstdlib>

#include<ctime>

#include<string>

//#include<sys/wait.h>

//#include<stdlib.h>

//#include<stdio.h>

#include<unistd.h>

#include<sstream>

#include<cmath>      // for basic math functions such as cos, sin, sqrt

using namespace std;


/* Function sets canvas size (drawing area) in pixels...

 *  that is what dimensions (x and y) your game will have

 *  Note that the bottom-left coordinate has value (0,0) and top-right coordinate has value (width-1,height-1)

 * */

void SetCanvasSize(int width, int height) {

    glMatrixMode(GL_PROJECTION);

    glLoadIdentity();

    glOrtho(0, width, 0, height, -1, 1); // set the screen size to given width and height.

    glMatrixMode( GL_MODELVIEW);

    glLoadIdentity();

}



/*

 * Main Canvas drawing function.

 * */

 int x5=300,y5=300,c1=400,c2=130,o1x=170,o1y=600,o2x=400,o2y=930,o3x=630,o3y=1150,cx=400,cy=930,score=0,distance1=0,life=3;
 string playerName;
 int startGame=0;
int p=1;
void Display(){



    if (startGame== 0){
        
        DrawSquare(0,0,850,colors[BLACK]);


        DrawString(320, 510, "Maaz's Game", colors[GOLD]);
        DrawString(320, 450, "Welcome " + playerName, colors[WHITE]);
        DrawString(260, 350, "Press Enter to start game...", colors[WHITE]);


        glutSwapBuffers();
        return; 
        
        
    }




    // ... The rest of your existing code follows below ...
    // set the background color using function glClearColotgr...

    // set the background color using function glClearColotgr.

    // to change the background play with the red, green and blue values below.

    // Note that r, g and b values must be in the range [0,1] where 0 means dim rid and 1 means pure red and so on.
if(p){

    glClearColor(0/*Red Component*/, 0/*Green Component*/,

            0/*Blue Component*/, 0 /*Alpha component*/);// Red==Green==Blue==1 --> White Colour

    glClear(GL_COLOR_BUFFER_BIT);   //Update the colors

    




    

    

    //DrawString( 50, 570, "You will use these to make your game", colors[MISTY_ROSE]); // this will print given string at x=50 , y=570



                                                                        

                                                                        //                    v1( x,y )   v2( x,y )  , v3( x,y ) 

   // DrawTriangle( 300, 50 , 500, 50 , 400 , 250, colors[MISTY_ROSE] );  // Trianlge Vertices v1(300,50) , v2(500,50) , v3(400,250)

    

    //DrawLine(int x1, int y1, int x2, int y2, int lwidth, float *color)

   // DrawLine( 660 , 0 ,  660 , 850 , 20 , colors[RED] );

  
  DrawLine( 100 , 0 ,  100, 850 , 10 , colors[RED] ); 
  DrawLine( 333, 0 ,  333, 850 , 20 , colors[RED] );
  DrawLine( 566, 0 ,  566, 850 , 20 , colors[RED] );
  DrawLine( 800, 0 ,  800, 850 , 20 , colors[RED] );
     
  DrawString( 10, 820, "Lifes: "+to_string(life), colors[WHITE]); // this will print given string at x=50 , y=600
  DrawString( 1, 720, "Score:"+to_string(score), colors[WHITE]); // this will print given string at x=50 , y=600
  DrawString( 1, 620, "d:"+to_string(distance1), colors[WHITE]); // this will print given string at x=50 , y=600

    
     //This will draw a square shape of size 100x100  at x=300 and y=300


    if(life>0)
    distance1++;
    
    DrawRoundRect(c1,c2,60,20,colors[BLUE],60);
    if(c2==o1y&&c1==o1x){
    if(life>0)
    life-=1;
    }
    if(c2==o2y&&c1==o2x){
    if(life>0)
    life-=1;
    }
    if(c2==o3y&&c1==o3x){
    if(life>0)
    life-=1;
    }
    
    
    if (o1y<0){
    o1x =rand() % 3;
    if(o1x==0)
    o1x=170;
    
    if(o1x==1)
    o1x=400;
    
    if(o1x==2)
    o1x=630;
    }
    
    if (o2y<0){
    o2x =rand() % 3;
    if(o2x==0)
    o2x=170;
    
    if(o2x==1)
    o2x=400;
    
    if(o2x==2)
    o2x=630;
    }
     if (o3y<0){
    o3x =rand() % 3;
    if(o3x==0)
    o3x=400;
    
    if(o3x==1)
    o3x=130;
    
    if(o3x==2)
    o3x=630;
    }
    if(c2==cy&&c1==cx){
    cy=0;
    if(life!=0)
    score+=5;
    }
    if (cy==0){
    cx =rand() % 3;
    if(cx==0)
    cx=170;
    
    if(cx==1)
    cx=400;
    
    if(cx==2)
    cx=630;
    }
    
    
    
  

    
    
    
    DrawRoundRect(o1x,o1y,80,120,colors[OLIVE],20);

    o1y-=4;

    if(o1y<0)

    o1y=850;

     
    DrawRoundRect(o2x,o2y,130,70,colors[DARK_OLIVE_GREEN],30);    
    o2y-=4;

    if(o2y<0)

    o2y=850;

    
   
    DrawRoundRect(o3x,o3y,130,70,colors[AQUA],50);
    o3y-=4;

    if(o3y<0)

    o3y=850;
    
    DrawCircle( cx , cy , 10 , colors[GOLD]); // This will draw a circle at x=200,y=200 of radius 50
    
     cy-=5;
     
     
     

    if(cy<0)

    cy=850;
  

     
  if(life<1){

    DrawSquare( 0, 0,870,	colors[BLACK]); 
    DrawString( 350, 700, "\t\t\tGame Over ", colors[MISTY_ROSE]); 
    DrawString( 350,600, "distance covered:"+to_string(distance1), colors[MISTY_ROSE]); 
    DrawString( 350,500, "Total Score :"+to_string(score), colors[MISTY_ROSE]); 
     

}}    

   glutSwapBuffers(); // do not modify this line..

}


/*This function is called (automatically) whenever any non-printable key (such as up-arrow, down-arraw)

 * is pressed from the keyboard

 *

 * You will have to add the necessary code here when the arrow keys are pressed or any other key is pressed...

 *

 * This function has three argument variable key contains the ASCII of the key pressed, while x and y tells the

 * program coordinates of mouse pointer when key was pressed.

 *

 * */


void NonPrintableKeys(int key, int x, int y) {

    if (key == GLUT_KEY_LEFT   /*GLUT_KEY_LEFT is constant and contains ASCII for left arrow key*/) {

            if(c1<=170)
            c1=170;
            else
            c1-=230;                        // what to do when left key is pressed...

      

      

    } else if (key == GLUT_KEY_RIGHT  /*GLUT_KEY_RIGHT is constant and contains ASCII for right arrow key*/) {

        if(c1>=630)
        c1=630;
        else

        c1+=230;


    } else if (key == GLUT_KEY_UP) /*GLUT_KEY_UP is constant and contains ASCII for up arrow key*/ {
        if (c2<700)
        c2+=100;

    }

    else if (key == GLUT_KEY_DOWN)   /*GLUT_KEY_DOWN is constant and contains ASCII for down arrow key*/ {
    if(c2>140)
    c2-=100;

    }

    


    /* This function calls the Display function to redo the drawing. Whenever you need to redraw just call

     * this function*/

     glutPostRedisplay();


}


/*This function is called (automatically) whenever any printable key (such as x,b, enter, etc.)

 * is pressed from the keyboard

 * This function has three argument variable key contains the ASCII of the key pressed, while x and y tells the

 * program coordinates of mouse pointer when key was pressed.

 * */

void PrintableKeys(unsigned char key, int x, int y) {

    if (key == KEY_ESC/* Escape key ASCII*/) {

        exit(1); // exit the program when escape key is pressed.

    }

    if (key == 'P' || key=='p'/* Escape key ASCII*/) {

      p=0;  //exit(1); // exit the program when escape key is pressed.

        //aswangle+=90;

    }
     if(int(key)==13)     {  
        if (startGame == 0) {
            startGame = 1; 



        }
    }
     if (key == 'R' || key=='r'/* Escape key ASCII*/) {

      p=1;  //exit(1); // exit the program when escape key is pressed.

        //aswangle+=90;

    }

  
    

    glutPostRedisplay();

}


/*

 * This function is called after every 1000.0/FPS milliseconds

 * (FPS is defined on in the beginning).

 * You can use this function to animate objects and control the

 * speed of different moving objects by varying the constant FPS.

 *

 * */


void Timer(int m) {

if(!startGame || life<=0){
    glutPostRedisplay();

    glutTimerFunc( 20/ FPS, Timer, 0);
return ;
}

// implement your functionality here

    glutPostRedisplay();

// once again we tell the library to call our Timer function after next 1000/FPS

    glutTimerFunc( 20/ FPS, Timer, 0);
    


}


/*

 * our gateway main function

 * */

int main(int argc, char*argv[]) {
    cout<<"Enter your name:";
    getline(cin,playerName);

    int width = 850, height = 850; // i have set my window size to be 800 x 600

    InitRandomizer(); // seed the random number generator...

    glutInit(&argc, argv); // initialize the graphics library...


    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGBA); // we will be using color display mode

    glutInitWindowPosition(50, 50); // set the initial position of our window

    glutInitWindowSize(width, height); // set the size of our window

    glutCreateWindow("PF's Game"); // set the title of our game window

    SetCanvasSize(width, height); // set the number of pixels...


// Register your functions to the library,

// you are telling the library names of function to call for different tasks.

//glutDisplayFunc(display); // tell library which function to call for drawing Canvas.

    glutDisplayFunc(Display); // tell library which function to call for drawing Canvas.

    glutSpecialFunc(NonPrintableKeys); // tell library which function to call for non-printable ASCII characters

    glutKeyboardFunc(PrintableKeys); // tell library which function to call for printable ASCII characters

// This function tells the library to call our Timer function after 1000.0/FPS milliseconds...

    glutTimerFunc(5.0 / FPS, Timer, 0);


// now handle the control to library and it will call our registered functions when

// it deems necessary...

    glutMainLoop();

    return 1;

}

#endif /* Snake Game */ 
