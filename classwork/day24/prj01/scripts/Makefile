# Makefile v2 — variables and pattern rules
# Much more maintainable for real projects

# ── Compiler and flags ────────────────────────────────────────────────
CXX      := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -Wpedantic
INCLUDES := -I./inc
LDFLAGS  :=
LDLIBS   :=


# ── Source and object files ───────────────────────────────────────────
# List all .cpp files (or use wildcard):
SRCS := ./src/add.cpp ./src/sub.cpp ./src/mul.cpp ./src/calcMain.cpp

# Pattern substitution: replace .cpp with .o for every file in SRCS
OBJS := $(SRCS:.cpp=.o)

# ── Target ────────────────────────────────────────────────────────────
TARGET := app

# ── Default target ────────────────────────────────────────────────────
.PHONY: all
all: $(TARGET)

# ── Link ──────────────────────────────────────────────────────────────
$(TARGET): $(OBJS)
	$(CXX) $(LDFLAGS) $^ -o $@ $(LDLIBS)
#                     ^^    ^^
#                     $^ = all prerequisites (all .o files)
#                     $@ = the target name (app)

# ── Pattern rule: compile any .cpp to .o ─────────────────────────────
# % is a wildcard — matches any stem (main, mathlib, stringlib)
%.o: %.cpp
	$(CXX) $(CXXFLAGS) $(INCLUDES) -c $< -o $@
#                                      ^^    ^^
#                                      $< = first prerequisite (.cpp file)
#                                      $@ = target (.o file)

# ── Phony targets ────────────────────────────────────────────────────
.PHONY: clean run help

clean:
	rm -f $(OBJS) $(TARGET)

run: $(TARGET)
	./$(TARGET)

help:
	@echo "Targets:"
	@echo "  all    - Build $(TARGET) (default)"
	@echo "  clean  - Remove generated files"
	@echo "  run    - Build and run"
	@echo "  help   - Show this help"