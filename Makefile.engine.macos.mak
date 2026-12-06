BUILD_DIR := bin
OBJ_DIR   := obj

ASSEMBLY  := engine
EXTENSION := .dylib

COMPILER_FLAGS := -g -MD -fdeclspec -fPIC -ObjC
INCLUDE_FLAGS  := -Iengine/src -I$(VULKAN_SDK)/include
LINKER_FLAGS   := -g -shared -lvulkan -lobjc \
                  -framework AppKit -framework QuartzCore -framework Metal \
                  -framework IOKit -framework CoreFoundation \
                  -L$(VULKAN_SDK)/lib \
                  -install_name @rpath/libengine.dylib \
                  -Wl,-rpath,$(VULKAN_SDK)/lib \
                  -Wl,-rpath,.
DEFINES        := -D_DEBUG -DDEXPORT -DDPLATFORM_APPLE -DDPLATFORM_MAC

SRC_FILES := $(shell find $(ASSEMBLY) -type f \( -name "*.c" -o -name "*.m" \))
DIRECTORIES := $(shell find $(ASSEMBLY) -type d)
OBJ_FILES := $(SRC_FILES:%=$(OBJ_DIR)/%.o)

all: scaffold $(OBJ_FILES) link

.PHONY: scaffold
scaffold:
	@echo Scaffolding folder structure...
	@mkdir -p $(addprefix $(OBJ_DIR)/,$(DIRECTORIES))
	@mkdir -p $(BUILD_DIR)
	@echo Done.

.PHONY: link
link: $(OBJ_FILES)
	@echo Linking $(ASSEMBLY)...
	@clang $(OBJ_FILES) -o $(BUILD_DIR)/lib$(ASSEMBLY)$(EXTENSION) $(LINKER_FLAGS)
	@echo Done.

.PHONY: clean
clean:
	rm -rf $(BUILD_DIR)/lib$(ASSEMBLY)$(EXTENSION)
	rm -rf $(OBJ_DIR)/$(ASSEMBLY)

$(OBJ_DIR)/%.c.o: %.c
	@echo Compiling $<...
	@clang $< $(COMPILER_FLAGS) -c -o $@ $(DEFINES) $(INCLUDE_FLAGS)

$(OBJ_DIR)/%.m.o: %.m
	@echo Compiling $<...
	@clang $< $(COMPILER_FLAGS) -c -o $@ $(DEFINES) $(INCLUDE_FLAGS)

-include $(OBJ_FILES:.o=.d)