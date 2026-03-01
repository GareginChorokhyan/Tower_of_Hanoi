#include "Window.hpp"
#include <algorithm>

Window::Window(const int numOfDisks) : maxDiskSize(numOfDisks * 2 - 1)
{
    initscr();
    keypad(stdscr, true);
    getmaxyx(stdscr, winHeight, winWidth);
    noecho();
    curs_set(0);
}

Window::~Window()
{
    endwin();
}

Window::Key Window::input() const
{
    return getch();
}

void Window::drawTower(const Board::Towers &towers, const int current) const
{
    clear();
    int currentWinHeight = 0;
    int currentWinWidth = 0;
    getmaxyx(stdscr, currentWinHeight, currentWinWidth);

    const int maxRenderedDiskWidth = maxDiskSize + 2;
    const int rodSpacing = maxRenderedDiskWidth + 1;
    const int towerCount = static_cast<int>(towers.size());
    const int totalWidth = towerCount * maxRenderedDiskWidth + (towerCount - 1);
    const int startY = std::max(0, (currentWinWidth - totalWidth) / 2);
    const int baseX = currentWinHeight - 3;

    for(int i = 1; i <= (int)towers.size(); ++i)
    {
        drawRod(baseX, startY + (i - 1) * rodSpacing, towers[i-1].getDisks(), current == i-1);
    }

    refresh();
}

void Window::drawRod(const int x, const int y, const Rod::Disks &disks,bool isCurrent) const
{
    const int amountOfDisks = (maxDiskSize + 1) / 2;
    const int rodCenterOffset = (maxDiskSize + 2) / 2;

    for (int i = 0; i < amountOfDisks; ++i)
    {
        mvprintw(x - i, y + rodCenterOffset, "|");
    }
    if(isCurrent)
    {
        mvprintw(x + 2, y + rodCenterOffset, "^");
    }

    for (int i = 0; i < (int)disks.size(); ++i)
    {
        drawDisk(x - i, y, disks[i]);
    }
}

void Window::drawDisk(const int x, const int y, const Rod::Disk &disk) const
{
    const int currentDiskSize = disk.size();
    const int start = ((maxDiskSize + 2) - currentDiskSize) / 2;

    mvprintw(x,y+start,"%s",disk.c_str());

   
    
}