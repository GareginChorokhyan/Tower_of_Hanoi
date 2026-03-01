#include "Controller.hpp"

int Controller::buttonCheck()
{
    int button = win.input();

    switch (button)
    {
    case Keys::Left:
        if (current > 0)
        {
            --current;
        }
        break;
    case Keys::Right:
        if (current < (int)board.getTowers().size() - 1)
        {
            ++current;
        }
        break;
    case Keys::Enter:
        if (selectionMode)
        {
            board.move(from, current);
            from = -1;
            selectionMode = false;
        }
        else
        {
            from = current;
            selectionMode = true;
        }
        break;
    case Keys:: Esc:
        playQuit = true;
        break; 
    }     
    return 0;  
}

void Controller::play()
{
    while (!playQuit)
    {
        win.drawTower(board.getTowers(), current);
        buttonCheck();
    }
}