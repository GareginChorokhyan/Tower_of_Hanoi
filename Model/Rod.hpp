#ifndef ROD_HPP
#define ROD_HPP

#include <string>
#include <vector>

class Rod
{
public:
    using Disk = std::string;
    using Disks = std::vector<Disk>; 

private: 
    Disks disks;
    
public:
    Rod(int amountOfDisks = 0);

public:
    void addDisk(Disk disk);
    Disk popDisk();
    Disks getDisks() const;
};

#endif //ROD_HPP