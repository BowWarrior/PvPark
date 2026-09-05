#ifndef TRIANGLE_H
#define TRIANGLE_H

class Triangle{
    public:
        Triangle(int s1, int s2, int s3);
        void printLengths(int s1, int s2, int s3);
        int side1;
        int side2;
        int side3;
        void generateTriangle();
        void render();

    private:
        unsigned int VAO, VBO, shaderProgram;
        
        
};

#endif