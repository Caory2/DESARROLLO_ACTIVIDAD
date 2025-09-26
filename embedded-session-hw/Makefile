CC=gcc
CFLAGS=-Wall -Wextra -std=c11
SRC_SENSOR=sensor/sensor.c
SRC_LED=actuadores/led_actuator.c
SRC_BUZZER=actuadores/buzzer_actuator.c
SRC_CTL=controlador/ctl.c

OBJS_64=$(SRC_SENSOR) $(SRC_LED) $(SRC_BUZZER) $(SRC_CTL)
OBJS_32=$(SRC_SENSOR) $(SRC_LED) $(SRC_BUZZER) $(SRC_CTL)

ctl64:
	$(CC) $(CFLAGS) -m64 $(OBJS_64) -o ctl64

ctl32:
	$(CC) $(CFLAGS) -m32 $(OBJS_32) -o ctl32

clean:
	rm -f ctl64 ctl32
