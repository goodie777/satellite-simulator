
#include <stdio.h>
#include "structures.h"

int main(void) {
    TC_101 data1 = {101};
    printf("command_id: %d\n", data1.command_id);

    
    TC_102 data2 = {102};

    data2.DeltaVx = 2.5;
    data2.DeltaVy = 7.4;
    data2.DeltaVz = 8.7;

    printf("command_id: %d\n", data2.command_id);
    printf("DeltaVx: %f\n", data2.DeltaVx);
    printf("DeltaVy: %f\n", data2.DeltaVy);
    printf("DeltaVz: %f\n", data2.DeltaVz);

    TC_103 data3 = {103};
    
    data3.operation_code = 7;
    data3.payload_id = 10;
    
    printf("command_id: %d\n", data3.command_id);
    printf("operation_code: %d\n", data3.operation_code);
    printf("payload_id: %d\n", data3.payload_id);


    return 0;

}




