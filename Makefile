CC = gcc

INCLUDE = -Iinclude

SRC_DIR = src
APP_DIR = apps
BUILD_DIR = build
BIN_DIR = bin

CFLAGS = -Wall -Wextra $(INCLUDE) -MMD -MP

MODE ?= debug

ifeq ($(MODE),debug)
CFLAGS += -g -DDEBUG
else ifeq ($(MODE),release)
CFLAGS += -O2 -DNDEBUG
endif

COMMON_SRC = $(wildcard $(SRC_DIR)/*.c)

COMMON_OBJ = $(patsubst $(SRC_DIR)/%.c,$(BUILD_DIR)/%.o,$(COMMON_SRC))

TARGETS = \
$(BIN_DIR)/add_student \
$(BIN_DIR)/search_student \
$(BIN_DIR)/display_student

.PHONY: all clean debug release run

all: $(TARGETS)

$(BIN_DIR)/add_student: $(BUILD_DIR)/add_main.o $(COMMON_OBJ)
	$(CC) $^ -o $@

$(BIN_DIR)/search_student: $(BUILD_DIR)/search_main.o $(COMMON_OBJ)
	$(CC) $^ -o $@

$(BIN_DIR)/display_student: $(BUILD_DIR)/display_main.o $(COMMON_OBJ)
	$(CC) $^ -o $@

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD_DIR)/%.o: $(APP_DIR)/%.c
	$(CC) $(CFLAGS) -c $< -o $@

debug:
	$(MAKE) clean
	$(MAKE) MODE=debug

release:
	$(MAKE) clean
	$(MAKE) MODE=release

run:
	./bin/display_student

clean:
	rm -f $(BUILD_DIR)/*.o $(BUILD_DIR)/*.d $(BIN_DIR)/* students.dat

-include $(BUILD_DIR)/*.d
