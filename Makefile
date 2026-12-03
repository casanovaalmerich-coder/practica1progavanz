.SUFFIXES: .cpp .h .o

.cpp.o:
	g++ -Wall -Wextra -std=c++17 -c $< -o $@

all: robotic_arm.out

RoboticArm.o: RoboticArm.cpp RoboticArm.h

main.o: main.cpp RoboticArm.h

robotic_arm.out: main.o RoboticArm.o
	g++ -Wall -Wextra -std=c++17 -o robotic_arm.out main.o RoboticArm.o

clean:
	rm -f *.o robotic_arm.out

test: all
	./robotic_arm.out

.PHONY: all clean test
