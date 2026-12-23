CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17

TARGET = calculator

SRC = main.cpp calculator.cpp
OBJ = $(SRC:.cpp=.o)
# the above converts the main.cpp and calculator.cpp into main.o and calculator.o respectively 

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(OBJ) -o $@

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)

.PHONY: all clean