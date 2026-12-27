#include "constants.h"

int calc(int mass){
    return mass*Constant::gravity;
}

int gen_ID(){
    static int Id = 0;
    return ++Id;
}