#ifndef WINDOW_HPP
#define WINDOW_HPP

#include "../Model/Board.hpp"
#include <ncurses.h>

class Window
{
private:
    using Key = int;

private:
    const int maxDiskSize;
    int winWidth;
    int winHeight;
    
public:
    Window(const int amountOfDisks);
    ~Window();

public:
    void drawTower(const Board::Towers &,const int current) const;
    int input() const;

private:
    void drawRod(const int x, const int y, const Rod::Disks &,bool isCurrent) const;
    void drawDisk(const int x, const int y, const Rod::Disk &) const;
};


#endif //WINDOW_HPP