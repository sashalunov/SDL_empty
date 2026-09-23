CXX = g++
CXXFLAGS = -O3 -Wall -std=c++17 -I. -I/usr/include/SDL2 -D_REENTRANT
LDFLAGS = -lSDL2 -lvulkan

TARGET = main
SRC = main.cpp \
      Engine/VulkanContext.cpp \
      Engine/SwapChain.cpp \
      Engine/Pipeline.cpp \
      App/VulkanApp.cpp

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET) $(LDFLAGS)

clean:
	rm -f $(TARGET)

.PHONY: all clean
