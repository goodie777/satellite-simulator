import struct
import socket
from structures import *


def prints():
    data = TC_101(101)

    print(data.command_id)


    data2 = TC_102(102, 2.5,7.4,8.7)

    print(data2.command_id)
    print(data2.DeltaVx)
    print(data2.DeltaVy)
    print(data2.DeltaVz)


    data3 = TC_103(7,16,58)

    print(data3.command_id)
    print(data3.operation_code)
    print(data3.payload_id)

    # TM 

    TM_data1 = TM_201(201,7.5,8.9,10.0 )

    print(TM_data1.status_code)
    print(TM_data1.cpu_usage)
    print(TM_data1.memory_usage )
    print(TM_data1.battery_level)

    TM_data2 = TM_202(202,100.0,(c_float * 3)(9.8, 7.7, 5.4))

    print(TM_data2.status_code)
    print(TM_data2.current_altitude)
    print(list(TM_data2.velocity_vector))


    TM_data3 = TM_203(203,200,300, (c_float * 3)(7.7, 9.9, 11.7))

    print(TM_data3.status_code )
    print(TM_data3.payload_id)
    print(TM_data3.operational_status)
    print(list(TM_data3.data_measurements)) 

def main():
    # define our TC data
    data = TC_101(101)

    # pack the data into the byte stream
    packet = struct.pack('I', data.command_id)

    print(packet)
    # 0x00 0x00 0x00 0x65

    # connect to our socket 
    s = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
    s.connect(("127.0.0.1", 5000))

    s.sendall(packet)

    s.close()
    print("Hello")


if __name__ == "__main__":
    main()