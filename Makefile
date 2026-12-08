CXX      ?= g++
CXXFLAGS ?= -std=c++17 -Wall -Wextra -pedantic

# Every .cpp file is a standalone program. build/<topic>/<name> mirrors the source tree.
SOURCES  := $(shell find . -name '*.cpp' -not -path './build/*' | sort)
BINARIES := $(patsubst ./%.cpp,build/%,$(SOURCES))

.PHONY: all clean list

all: $(BINARIES)

build/%: %.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $< -o $@

list:
	@printf "%s\n" $(SOURCES)

clean:
	rm -rf build
