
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
    
    data3.command_id = 103;
    data3.operation_code = 7;
    data3.payload_id = 10;
    
    printf("command_id: %d\n", data3.command_id);
    printf("operation_code: %d\n", data3.operation_code);
    printf("payload_id: %d\n", data3.payload_id);


    // Telemetry Messages (TM). System Health Status 


    TM_201 data4 = {201};
    
    data4.status_code = 201;
    data4.cpu_usage = 20.1;
    data4.memory_usage = 10.2;
    data4.battery_level = 50.5;

    printf("status_code: %d\n", data4.status_code);
    printf("cpu_usage: %f\n", data4.cpu_usage);
    printf("memory_usage: %f\n", data4.memory_usage);
    printf("battery_level: %f\n", data4.battery_level);

    TM_202 data5 = {202};
    
    data5.status_code = 202;
    data5.current_altitude = 9.2;

    data5.velocity_vector[0] = 8.9;
    data5.velocity_vector[1] = 8.4;
    data5.velocity_vector[2] = 8.2;

    printf("status_code: %d\n", data5.status_code);

    printf("current_altitude: %f\n", data5.current_altitude);

    printf("velocity_vector[0]: %f\n", data5.velocity_vector[0]);
    printf("velocity_vector[1]: %f\n", data5.velocity_vector[1]);
    printf("velocity_vector[2]: %f\n", data5.velocity_vector[2]);

    TM_203 data6 = {203};

    data6.status_code = 203;
    data6.payload_id = 2;
    data6.operational_status = 9;

    printf("status_code: %d\n", data6.status_code);

    data6.data_measurements[0] = 8.7f;
    data6.data_measurements[1] = 9.9f;
    data6.data_measurements[2] = 10.8f;

    
    printf("payload_id: %d\n", data6.payload_id);
    printf("operational_status: %d\n", data6.operational_status);
    

    printf("data_measurements[0]: %f\n", data6.data_measurements[0]);
    printf("data_measurements[1]: %f\n", data6.data_measurements[1]);
    printf("data_measurements[2]: %f\n", data6.data_measurements[2]);
  
    return 0;

}





