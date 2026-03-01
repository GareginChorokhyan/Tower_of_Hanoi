#ifndef CONTROLER_HPP
#define CONTROLER_HPP

#include "../Model/Board.hpp"
#include "../Window/Window.hpp"


class Controller
{

private:
    enum Keys
    {
        Left = 260,
        Right = 261, 
        Enter = 10,
        Esc = 27,
    };

private:
    bool playQuit = false;
    Board board;
    const Window win;
    int current = 0;
    bool selectionMode = false;
    int from = -1;
  
public:
    Controller(int amountOfDisks): board(3,amountOfDisks),win(amountOfDisks){}
    ~Controller() {}

public:
    int buttonCheck();

public:
    void play();

};

#endif //CONTROLER_HPP
