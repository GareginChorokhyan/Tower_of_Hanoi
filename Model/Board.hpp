#ifndef BOARD_HPP
#define BOARD_HPP

#include "Rod.hpp"

class Board
{

public:
    using Towers = std::vector<Rod>;

private:
    Towers towers;    

public:
    Board(int amountOfRods,int amountOfDisks);

public:
    Towers getTowers() const;
    void move(int from,int to);
    bool canMove(int from,int to) const;

};

#endif //BOARD_HPP