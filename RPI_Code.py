import time
from smbus2 import SMBus

with SMBus(1) as bus:
    while True: 
        bus.write_byte(0x08, 1)
        time.sleep(0.5)
        bus.write_byte(0x08, 0)
        time.sleep(0.5)