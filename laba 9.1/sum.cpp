#include "sum.h"
#include "dod.h"
#include "var.h"
#include <cmath>


using namespace nsVar;
using namespace nsDod;

namespace nsSum
{
    void sum()
    {
        n = 0;
        s = 0;

       
        a = -1 / x;
        s = a;

        while (fabs(a) >= eps)
        {
            dod();
            s += a;
        }

        // Додаємо π/2 до всієї суми
        s += 3.14159265358979323846 / 2;
    }
}
