/*
multi threading

using posix thread
and using c++ thread

*/

#include <iostream>
#include <chrono>

using namespace std;

typedef unsigned long long ULL;

void findODD(ULL,ULL);
void findEven(ULL,ULL);

ULL sumODD = 0;
ULL sumEven = 0;



int main()
{
   ULL start=0, end=1900000000;
   
   auto startTime = chrono::high_resolution_clock::now();
   findEven(start,end);
   findODD(start,end);

   auto endTime = chrono::high_resolution_clock::now();
   cout<<sumODD<<endl;
   cout<<sumEven<<endl;
    chrono::duration<double> d = endTime - startTime;

   cout<<"\nExecution Time: "<<d.count()<<" seconds\n";
   return 0;
}


void findODD(ULL start, ULL end)
{
    ULL i;
    for(i=start;i<end;i++)
    {
        if(i%2 != 0)
        {
            sumODD += i;
        }
    }  
}


void findEven(ULL start, ULL end)
{
    ULL i;
    for(i=start;i<end;i++)
    {
        if(i%2 == 0)
        {
            sumEven += i;
        }
    }  
}