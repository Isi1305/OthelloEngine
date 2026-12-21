@echo off
g++ -std=c++17 -Wall -Wextra tests.cpp board.cpp game.cpp rules.cpp -o tests && tests