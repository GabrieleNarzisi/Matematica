#include <iostream>
using namespace std;

float add (float a, float b)
{
    return a+b;
}

float subtract (float a, float b) 
{
    return a-b;
}

float multiply (float a, float b) 
{
    return a*b;
}

float divide (float a, float b) 
{
    return a/b;
}

float absolute (float a) 
{
    if (a < 0) {
        a = a*-1;
    }
    
    return a;
}

float max (float a, float b) 
{
    if (a-b>0) {
        return a;
    } else if (a-b<0) {
        return b;
    } else {
        return a;
    }
}

float min (float a, float b) 
{
    if (a-b>0) {
        return b;
    } else if (a-b<0) {
        return a;
    } else {
        return a;
    }
}

float square_root (float a) 
{
    int c;
    for(int i = 0; i < (a/2); i++) {
        if ((i*i) == a) {
            c = i;
            break;
        }
    }
    return c;
}