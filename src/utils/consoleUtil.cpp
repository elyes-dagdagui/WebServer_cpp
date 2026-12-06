// consoleUtil.cpp - source file
// Console (IO events management)

// Includes
#include"utils/consoleUtil.h"
#include<iostream>


void toConsole(const std::string text, const bool endLine)
{
    if(endLine){
    std::cout << text << std::endl; 
    }
    else{
    std::cout << text;
    }
}