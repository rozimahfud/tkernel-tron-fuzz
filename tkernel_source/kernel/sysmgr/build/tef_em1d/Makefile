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
#	Makefile for gmake
#	T-Kernel/System Manager (system-dependent description)
#

# T-Engine type
MACHINE = em1d
TETYPE = tef

# default rules
include ../../../../etc/makerules

# source files (system-dependent)
SRC = chkplv.c power.c cache.c

# Extension source files
VPATH += ../../../extension/memory/nommu
SRC += memmgr.c segmgr.c

# include main makefile (common description)
include ../../src/Makefile.common
