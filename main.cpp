// main.cpp - source file
// WebServer program entry point

// Includes
#include<iostream>
#include "utils/stringUtil.h"
#include "utils/consoleUtil.h"

// Macros
#define AUTHOR_NAME "Ilyes Dagdagui"
#define PROJECT_NAME "WebServer C++"

void initialize(){
    toConsole(F(PROJECT_NAME << " project by " << AUTHOR_NAME));
    toConsole(F(PROJECT_NAME << " initialized!"));
}

int main(){
    // Let the initialize method do the work
    initialize();

    return 0;
}