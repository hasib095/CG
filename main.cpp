#include <GL/glut.h>
#include <GL/glu.h>

void init() {
    glClearColor(0.0, 0.0, 0.0, 1.0); // Background color (0-1)
    //glColor3f(1.0, 0.0, 0.0); // color of drawing Area
    glColor3f(1.0, 0.25, 1);
   // glColor3ub(255, 105, 180); // Hot Pink

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity(); //reset matrix
    gluOrtho2D(0, 250, 0, 250);
    //gluOrtho2D(0, 1, 0, 1);

}

// Display function
void display() {

    glClear(GL_COLOR_BUFFER_BIT);

    glBegin(GL_POLYGON);
    // draw Here 
    glEnd();
   
    glFlush();
}

// Main function
int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(600, 600);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("OpenGL Template");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}


