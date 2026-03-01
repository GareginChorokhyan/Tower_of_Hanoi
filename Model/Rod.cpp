#include"Rod.hpp"

Rod::Rod(int amountOfDisks)
{
    for(int i = amountOfDisks;i >= 1; --i)
    {
        disks.push_back(std::string(2*i+1,'#'));
    }
}

void Rod::addDisk(Disk disk)
{
    disks.push_back(disk);
}

Rod::Disk Rod::popDisk()
{
    const auto disk = disks.back();
    disks.pop_back();
    return disk;
}

Rod::Disks Rod::getDisks() const
{
    return disks;
}