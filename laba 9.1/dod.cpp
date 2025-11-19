#include "dod.h"
#include "var.h"
#include <cmath>



using namespace nsVar;

namespace nsDod
{
    void dod()
    {
        // Рекурентна формула:
        // a_(n+1) = a_n * (-1) * (2n+1)/(2n+3) * 1/(x^2)
        a *= -1 * (2 * n + 1) / ((2 * n + 3) * x * x);
        n++;
    }
}
