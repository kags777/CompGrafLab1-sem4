#include <windows.h>
#include <GL/gl.h>
#include <GL/glu.h>
#include <glut.h>

void resize(int width, int height)
{
}

void outline()
{
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0, 400, 0, 400, -1, 1);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    glLineWidth(1.0f);

    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_LINE_LOOP);
    float offset = 0.5f;
    glVertex2f(offset, offset);
    glVertex2f(400 - offset, offset);
    glVertex2f(400 - offset, 400 - offset);
    glVertex2f(offset, 400 - offset);
    glEnd();

    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_LINES);
    glVertex2f(0, 200);
    glVertex2f(400, 200);
    glVertex2f(200, 0);
    glVertex2f(200, 400);
    glEnd();

    glFlush();
}

void dots() {
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(-6, 6, -6, 6, -1, 1);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    glDisable(GL_POINT_SMOOTH);
    glPointSize(10.0f);

    glBegin(GL_POINTS);
    glColor3f(1.0f, 0.0f, 0.0f);
    glVertex2f(3.0f, 3.0f);
    glColor3f(0.0f, 1.0f, 0.0f);
    glVertex2f(3.0f, -4.0f);
    glEnd();

    glEnable(GL_POINT_SMOOTH);
    glHint(GL_POINT_SMOOTH_HINT, GL_NICEST);
    glPointSize(10.0f);

    glBegin(GL_POINTS);
    glColor3f(1.0f, 1.0f, 0.0f);
    glVertex2f(-3.0f, 4.0f);
    glColor3f(0.0f, 0.0f, 1.0f);
    glVertex2f(-5.0f, -5.0f);
    glEnd();
}

void lines() {
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(-6, 6, -6, 6, -1, 1);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    glLineWidth(6.0f);
    glDisable(GL_LINE_STIPPLE);

    glBegin(GL_LINES);
    glColor3f(0.0f, 1.0f, 0.0f);
    glVertex2f(-2.0f, -2.0f);
    glVertex2f(5.0f, 3.0f);
    glEnd();

    glLineWidth(2.0f);
    glDisable(GL_LINE_STIPPLE);

    glBegin(GL_LINES);
    glColor3f(1.0f, 1.0f, 0.0f);
    glVertex2f(-5.0f, -1.0f);
    glVertex2f(4.0f, 5.0f);
    glEnd();

    glLineWidth(2.0f);
    glEnable(GL_LINE_STIPPLE);
    glLineStipple(1, 0x00FF);

    glBegin(GL_LINES);
    glColor3f(1.0f, 0.0f, 0.0f);
    glVertex2f(-4.0f, 4.0f);
    glVertex2f(5.0f, -3.0f);
    glEnd();

    glDisable(GL_LINE_STIPPLE);
}

void complexLines() {
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(-6, 6, -6, 6, -1, 1);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    glLineWidth(3.0f);

    glBegin(GL_LINE_STRIP);
    glColor3f(0.0f, 0.0f, 0.0f);
    glVertex2f(-5.0f, 4.0f);
    glVertex2f(-3.0f, 5.0f);
    glVertex2f(-3.0f, 3.0f);
    glVertex2f(-5.0f, 2.0f);
    glVertex2f(-2.0f, 5.0f);
    glVertex2f(-2.0f, 2.0f);
    glEnd();

    glBegin(GL_LINE_LOOP);
    glColor3f(0.0f, 0.0f, 1.0f);
    glVertex2f(2.0f, 4.0f);
    glVertex2f(4.0f, 5.0f);
    glVertex2f(2.0f, 5.0f);
    glEnd();

    glBegin(GL_LINE_LOOP);
    glColor3f(1.0f, 0.5f, 0.0f);
    glVertex2f(-4.0f, -3.0f);
    glVertex2f(1.0f, -1.0f);
    glVertex2f(4.0f, -4.0f);
    glVertex2f(0.0f, -5.0f);
    glEnd();
}

void figures() {
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(-6, 6, -6, 6, -1, 1);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    glLineWidth(2.0f);

    glPolygonMode(GL_FRONT_AND_BACK, GL_LINE);
    glBegin(GL_QUAD_STRIP);
    glColor3f(1.0f, 0.0f, 0.0f);
    glVertex2f(-5.0f, -3.0f);
    glVertex2f(-3.0f, -3.0f);
    glVertex2f(-5.0f, -1.0f);
    glVertex2f(-3.0f, -1.0f);
    glVertex2f(-5.0f, 1.0f);
    glVertex2f(-3.0f, 1.0f);
    glVertex2f(-5.0f, 3.0f);
    glVertex2f(-3.0f, 3.0f);
    glVertex2f(-5.0f, 5.0f);
    glVertex2f(-3.0f, 5.0f);
    glEnd();

    glPolygonMode(GL_FRONT_AND_BACK, GL_FILL);

    glBegin(GL_TRIANGLES);

    glColor3f(1.0f, 0.0f, 0.0f);
    glVertex2f(0.0f, 0.0f);
    glVertex2f(2.0f, 4.0f);
    glVertex2f(3.0f, 3.0f);

    glColor3f(1.0f, 0.5f, 0.0f);
    glVertex2f(0.0f, 0.0f);
    glVertex2f(3.0f, 3.0f);
    glVertex2f(3.0f, 2.0f);

    glColor3f(1.0f, 1.0f, 0.0f);
    glVertex2f(0.0f, 0.0f);
    glVertex2f(3.0f, 2.0f);
    glVertex2f(3.0f, 0.0f);

    glColor3f(0.0f, 1.0f, 0.0f);
    glVertex2f(0.0f, 0.0f);
    glVertex2f(3.0f, 0.0f);
    glVertex2f(3.0f, -1.0f);

    glColor3f(0.5f, 0.5f, 1.0f);
    glVertex2f(0.0f, 0.0f);
    glVertex2f(3.0f, -1.0f);
    glVertex2f(2.0f, -2.0f);

    glColor3f(0.0f, 0.0f, 1.0f);
    glVertex2f(0.0f, 0.0f);
    glVertex2f(2.0f, -2.0f);
    glVertex2f(1.0f, -3.0f);

    glEnd();

    glPolygonMode(GL_FRONT_AND_BACK, GL_FILL);
}

void display(void)
{
    glViewport(0, 0, 400, 400);
    dots();
    outline();

    glViewport(400, 0, 400, 400);
    complexLines();
    outline();

    glViewport(0, 400, 400, 400);
    lines();
    outline();

    glViewport(400, 400, 400, 400);
    figures();
    outline();

    glFlush();
}

void init(void)
{
    glEnable(GL_COLOR_MATERIAL);
    glEnable(GL_LIGHTING);
    glEnable(GL_LIGHT0);
    glEnable(GL_DEPTH_TEST);
    glClearColor(1.0, 1.0, 1.0, 0.0);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(-5.0, 5.0, -5.0, 5.0, 2.0, 12.0);
    glMatrixMode(GL_MODELVIEW);
    gluLookAt(2, 3, 5, 0, 1, 0, 0, 1, 0);
}


void displayB()
{
    glClearColor(1, 1, 1, 1);
    glClear(GL_COLOR_BUFFER_BIT);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0, 400, 0, 400, -1, 1);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    glBegin(GL_QUADS);

    glColor3f(0, 0, 1);
    glVertex2f(100, 50);
    glVertex2f(150, 50);
    glVertex2f(150, 350);
    glVertex2f(100, 350);

    glColor3f(1, 0, 0);
    glVertex2f(150, 300);
    glVertex2f(320, 300);
    glVertex2f(320, 350);
    glVertex2f(150, 350);

    glColor3f(1, 0, 1);
    glVertex2f(270, 230);
    glVertex2f(320, 230);
    glVertex2f(320, 100);
    glVertex2f(270, 100);

    glColor3f(0, 1, 0);
    glVertex2f(150, 180);
    glVertex2f(270, 180);
    glVertex2f(270, 230);
    glVertex2f(150, 230);

    glColor3f(1, 0.5, 0);
    glVertex2f(150, 50);
    glVertex2f(320, 50);
    glVertex2f(320, 100);
    glVertex2f(150, 100);

    glEnd();

    glFlush();
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB | GLUT_DEPTH);

    glutInitWindowPosition(50, 10);
    glutInitWindowSize(800, 800);
    glutCreateWindow("Main Window");
    glutReshapeFunc(resize);
    init();
    glutDisplayFunc(display);

    glutInitWindowPosition(900, 10);
    glutInitWindowSize(400, 400);
    glutCreateWindow("Letter B");
    glutDisplayFunc(displayB);

    glutMainLoop();
    return 0;
}