CXX = g++
CXXFLAGS = -std=c++17 -Wall
TARGET = program6
OBJS = program6_driver.o train_queue.o maintenance_stack.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

program6_driver.o: program6_driver.cpp program6.h
	$(CXX) $(CXXFLAGS) -c program6_driver.cpp

train_queue.o: train_queue.cpp program6.h
	$(CXX) $(CXXFLAGS) -c train_queue.cpp

maintenance_stack.o: maintenance_stack.cpp program6.h
	$(CXX) $(CXXFLAGS) -c maintenance_stack.cpp

clean:
	rm -f $(OBJS) $(TARGET)
