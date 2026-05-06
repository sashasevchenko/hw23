/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include "Bus.h"

int main()
{
    Time_ start(6, 0);
    Time_ end(11, 0);
    Bus myBus(start, end, 30, 10);
    myBus.printSchedule();

    return 0;
}