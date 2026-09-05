#include <iostream>
#include "game.h"

Game::Game(){
    isRunning = false;
}

void Game::init(){
    world = World();
    world.testMyPrint(); //this is how you call functions from another class
    


    frame = MyFrame("PvPark");
    frame.init();

    world.generate();
    //player = Player(world.spawn);
    //renderer.init();
}

void Game::run(){
    isRunning = true;
    Triangle triangle = Triangle(3, 4, 5);
    triangle.generateTriangle();

    //main game loop. include things like ticks, etc
    while(isRunning && !frame.shouldClose()){        
        frame.pollEvents();
        world.update(isRunning);


        triangle.printLengths(triangle.side1, triangle.side2, triangle.side3);
        triangle.render();
        frame.swapBuffers();

        //player.update();
        //renderer.render();
    }
    frame.destroy();
}