# ModalPlotter Makefile — UCRT64 + wxWidgets 3.3.2 (C:/wxWidgets3-3-2)
#
# Usage:
#   make                  # debug build (default)
#   make BUILD=release    # release build
#   make release          # same
#   make clean            # remove obj/ and bin/
#
# Prerequisites:
#   * lib-modal must be built first:
#       (cd ../lib-modal && make BUILD=debug)   # produces ../libs/lib-modalD.a
#       (cd ../lib-modal && make BUILD=release) # produces ../libs/lib-modal.a
#
# Override locations if needed:
#   make TOOLCHAIN=D:/msys64/ucrt64 WXROOT=D:/wxWidgets3-3-2

TOOLCHAIN ?= C:/msys64/ucrt64
WXROOT    ?= C:/wxWidgets3-3-2
CXX       := $(TOOLCHAIN)/bin/g++.exe
WINDRES   := $(TOOLCHAIN)/bin/windres.exe

BUILD     ?= debug

# Local sources (32 .cpp in this folder)
APP_SRCS := $(wildcard *.cpp)

# Shared sources pulled in from ../general (19 files)
GEN_SRCS := ../general/BasicDialogPreferences.cpp \
            ../general/BasicPanelGL.cpp \
            ../general/BasicSettingPanel.cpp \
            ../general/CMasterBase.cpp \
            ../general/COptionBase.cpp \
            ../general/OTimebin.cpp \
            ../general/UtilColor.cpp \
            ../general/UtilColorGL.cpp \
            ../general/UtilFile.cpp \
            ../general/UtilMath.cpp \
            ../general/UtilRect.cpp \
            ../general/UtilString.cpp \
            ../general/crypto.cpp \
            ../general/utilGL.cpp \
            ../general/wxColourPickerCtrlMini.cpp \
            ../general/wxGLString.cpp \
            ../general/wxListCtrlCheckBox.cpp \
            ../general/wxUtilFont.cpp \
            ../general/xmlxerces.cpp

# Resource compiler input
RC_SRC := resource.rc

# Flags shared by both configurations
CXXFLAGS_COMMON := -Wall \
                   -pipe \
                   -mthreads \
                   -std=c++17 \
                   -fext-numeric-literals \
                   -fno-keep-inline-dllexport \
                   -include wx_pch.h \
                   -Wno-write-strings \
                   -Wno-unknown-pragmas \
                   -D__WXMSW__ \
                   -DWX_PRECOMP \
                   -D__STD_UTF_16__ \
                   -DwxUSE_UNICODE \
                   -DXERCES_STATIC_LIBRARY \
                   -DUSE_ICU \
                   -I. \
                   -I../general \
                   -I../lib-modal \
                   -I$(WXROOT)/include

# Per-configuration tweaks (setup.h path and optimization)
ifeq ($(BUILD),release)
  CXXFLAGS := $(CXXFLAGS_COMMON) -O3 -Wextra -fno-inline -Wno-invalid-pch \
              -I$(WXROOT)/lib/gcc_lib/mswu
  RCFLAGS  := --include-dir=$(WXROOT)/include \
              --include-dir=$(WXROOT)/lib/gcc_lib/mswu
  OBJDIR   := obj/Release
  BINDIR   := bin/Release
  OUTPUT   := $(BINDIR)/ModalPlotter.exe
  LIBMODAL := ../libs/lib-modal.a
  WX_LIBS  := -lwxmsw33u_gl -lwxmsw33u -lwxregexu -lwxpng -lwxjpeg -lwxtiff -lwxzlib -lwxexpat -lwxwebp
  LDFLAGS  := -mthreads -USTRICT_ANSI -s -static-libstdc++ -static-libgcc -static
else
  CXXFLAGS := $(CXXFLAGS_COMMON) -g -Wno-unused-variable -Wno-unused-but-set-variable \
              -D__WXDEBUG__ \
              -I$(WXROOT)/lib/gcc_lib/mswud
  RCFLAGS  := --include-dir=$(WXROOT)/include \
              --include-dir=$(WXROOT)/lib/gcc_lib/mswud
  OBJDIR   := obj/Debug
  BINDIR   := bin/Debug
  OUTPUT   := $(BINDIR)/ModalPlotter.exe
  LIBMODAL := ../libs/lib-modalD.a
  WX_LIBS  := -lwxmsw33ud_gl -lwxmsw33ud -lwxregexud -lwxpngd -lwxjpegd -lwxtiffd -lwxzlibd -lwxexpatd -lwxwebpd
  LDFLAGS  := -mthreads -USTRICT_ANSI
endif

# Library search paths and link line.
# wx static libs live alongside system libs in the UCRT64 sysroot, so the
# wx archive path comes first.
LDLIBS := -L$(WXROOT)/lib/gcc_lib \
          -L../libs \
          $(LIBMODAL) \
          $(WX_LIBS) \
          -lopengl32 -lglu32 -lfreeglut \
          -lxerces-c -lcryptopp \
          -lkernel32 -luser32 -lgdi32 -lwinspool -lcomdlg32 \
          -ladvapi32 -lshell32 -lole32 -loleaut32 -luuid -lcomctl32 \
          -lwsock32 -lodbc32 -lws2_32 -lshlwapi -lversion -luxtheme \
          -loleacc -lmsimg32 -lgdiplus

# Object lists
APP_OBJS := $(APP_SRCS:%.cpp=$(OBJDIR)/ModalPlotter/%.o)
GEN_OBJS := $(patsubst ../general/%.cpp,$(OBJDIR)/general/%.o,$(GEN_SRCS))
RC_OBJ   := $(OBJDIR)/resource.res
OBJS     := $(APP_OBJS) $(GEN_OBJS)
DEPS     := $(OBJS:.o=.d)

.PHONY: all debug release clean

all: $(OUTPUT)

debug:
	$(MAKE) BUILD=debug

release:
	$(MAKE) BUILD=release

$(OUTPUT): $(OBJS) $(RC_OBJ) $(LIBMODAL) | $(BINDIR)/.
	$(CXX) $(LDFLAGS) -o $@ $(OBJS) $(RC_OBJ) $(LDLIBS)
	@echo ">>> built $@"

$(OBJDIR)/ModalPlotter/%.o: %.cpp | $(OBJDIR)/ModalPlotter/.
	$(CXX) $(CXXFLAGS) -MMD -MP -c $< -o $@

$(OBJDIR)/general/%.o: ../general/%.cpp | $(OBJDIR)/general/.
	$(CXX) $(CXXFLAGS) -MMD -MP -c $< -o $@

$(RC_OBJ): $(RC_SRC) | $(OBJDIR)/.
	$(WINDRES) $(RCFLAGS) -i $< -J rc -o $@ -O coff

# Refuse to link if lib-modal hasn't been built yet.
$(LIBMODAL):
	@echo "ERROR: $(LIBMODAL) does not exist. Build lib-modal first:" >&2
	@echo "       (cd ../lib-modal && make BUILD=$(BUILD))" >&2
	@false

# Directory creation sentinels.
%/.:
	@mkdir -p $*

clean:
	rm -rf obj bin

-include $(DEPS)
