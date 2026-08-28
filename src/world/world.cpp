#include <iostream>
#include <string>
using namespace std;

#include "world.h"


World::World(){
    renderDistance = 16;
    spawn = 0.0;
    isGenerated = false;

}

void World::generate(){

    isGenerated = true;
}

void World::update(bool isRunning){
    if(!isRunning){
        return;
    }
    cout << "updating" << endl;
}


void World::testMyPrint(){
    cout << "right now, this is printing the world.cpp testMyPrint() function as well as helloWorld.cpp's printHelloWorld() functions here -> " + printHelloWorld() << endl;
}

