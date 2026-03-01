#include "Board.hpp"

Board::Board(int amountOfRods,int amountOfDisks)
{
    towers.push_back(Rod(amountOfDisks));
    for (int i = 2; i <= amountOfRods; i++)
    {
        towers.push_back(Rod());
    }    
}

void Board::move(int from,int to)
{
    if(canMove(from,to))
    {
        const auto disk = towers[from].popDisk();
        towers[to].addDisk(disk);
    }    
}

bool Board::canMove(int from,int to) const
{
   return ((int)towers.size() > from && !towers[from].getDisks().empty()
    && (towers[to].getDisks().empty() ||
    towers[from].getDisks().back() < towers[to].getDisks().back())); 
}

Board::Towers Board::getTowers() const
{
    return towers;
}