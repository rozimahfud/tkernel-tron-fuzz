#
# ----------------------------------------------------------------------
#     T-Kernel 2.0 Software Package
#
#     Copyright 2011 by Ken Sakamura.
#     This software is distributed under the T-License 2.0.
# ----------------------------------------------------------------------
#
#     Released by T-Engine Forum(http://www.t-engine.org/) at 2011/05/17.
#
# ----------------------------------------------------------------------
#

ifndef BD
  BD = /usr/local/tef_em1d/tkernel_source
endif

ifndef GNU_BD
  GNU_BD = /usr/local/tef_em1d/tool/$(shell $(BD)/etc/platform)
endif

ifndef GNUarm_2
  GNUarm_2 = $(GNU_BD)/arm_2-unknown-tkernel
endif

#
#	Makefile
#		for GNU make
#
#	device driver : console/serial (em1d)

MACHINE = em1d
TETYPE = tef

SRC_SYSDEP = ns16450.c

# ----------------------------------------------------------------------------

DEPS = Dependencies
DEPENDENCIES_OUTPUT := $(DEPS)

include $(BD)/etc/makerules

DRIVER_INSTALLDIR = $(BD)/driver/$(TETYPE)_$(MACHINE)

HEADER += $(BD)/include/tkse $(BD)/tkse/include

# ----------------------------------------------------------------------------

TARGET = console

S = ../src

VPATH = $(S)
HEADER += $(S)

SRC = main.c consmlock.c console_drv.c sharemgr.c line_drv.c
SRC += $(SRC_SYSDEP)

OBJ = $(addsuffix .o, $(basename $(SRC)))

CFLAGS += $(CFLAGS_WARNING)

# ----------------------------------------------------------------------------

.PHONY: all clean install source clean_source clean_all

ALL = $(TARGET).o

all:	$(ALL)
	$(MAKE) -f mksvc

$(TARGET).o: $(OBJ)
	$(LINK_R.o) $^ $(OUTPUT_OPTION)

clean:
	$(RM) $(OBJ) $(ALL) $(DEPS)
	$(MAKE) -f mksvc clean

source:
	$(MAKE) -f mksvc source

clean_source:
	$(MAKE) -f mksvc clean_source

clean_all:
	$(RM) $(OBJ) $(ALL) $(DEPS)
	$(MAKE) -f mksvc clean_all

install: $(addprefix $(DRIVER_INSTALLDIR)/, $(ALL))
	$(MAKE) -f mksvc install

$(DRIVER_INSTALLDIR)/%: %
	$(BD)/etc/backup_copy -t -d !OLD $< $(DRIVER_INSTALLDIR)

ifdef DEPENDENCIES_OUTPUT
  $(DEPS): ; touch $(DEPS)
else
  $(DEPS): $(SRC) ; $(MAKEDEPS) $@ $?
endif
-include $(DEPS)
