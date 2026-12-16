###########################################################################
#
#   tiny.mak
#
#   Small driver-specific example makefile
#	Use make SUBTARGET=tiny to build
#
#   Copyright Nicola Salmoria and the MAME Team.
#   Visit  http://mamedev.org for licensing and usage restrictions.
#
###########################################################################

#-------------------------------------------------
# Definición de rutas base para SUBTARGET=tiny
#-------------------------------------------------
MAMESRC = $(SRC)/mame
MAMEOBJ = $(OBJ)/mame

DRIVERS = $(MAMEOBJ)/drivers
LAYOUT = $(MAMEOBJ)/layout
MACHINE = $(MAMEOBJ)/machine
AUDIO = $(MAMEOBJ)/audio
VIDEO = $(MAMEOBJ)/video

OBJDIRS += \
	$(MAMEOBJ) \
	$(DRIVERS) \
	$(LAYOUT) \
	$(MACHINE) \
	$(AUDIO) \
	$(VIDEO)

#-------------------------------------------------
# CPUs requeridas (MIPS3 DRC, PSX CPU, TMS32031, Z80, M68000, ADSP2100)
#-------------------------------------------------
CPUS += MIPS3
CPUS += PSX
CPUS += TMS32031
CPUS += Z80
CPUS += M68000
CPUS += ADSP2100

#-------------------------------------------------
# Chips de sonido requeridos
#-------------------------------------------------
SOUNDS += DAC
SOUNDS += DMADAC
SOUNDS += SPU
SOUNDS += YM2151
SOUNDS += YMF262
SOUNDS += YMZ280B
SOUNDS += OKIM6295
SOUNDS += QSOUND
SOUNDS += C352
SOUNDS += ICS2115
SOUNDS += CUSTOM
SOUNDS += SAMPLES

#-------------------------------------------------
# Objetos compartidos de Midway / Atari / ZN
#-------------------------------------------------
DRVLIBS += \
	$(MAMEOBJ)/tiny.o \
	$(DRIVERS)/kinst.o \
	$(DRIVERS)/zn.o $(MACHINE)/znsec.o \
	$(DRIVERS)/midvunit.o $(VIDEO)/midvunit.o \
	$(DRIVERS)/seattle.o \
	$(MACHINE)/midwayic.o \
	$(MACHINE)/idectrl.o \
	$(MACHINE)/smc91c9x.o \
	$(AUDIO)/dcs.o \
	$(AUDIO)/cage.o \
	$(AUDIO)/taitosnd.o \
	$(AUDIO)/namco52.o \
	$(VIDEO)/voodoo.o \
	$(VIDEO)/poly.o \
	$(VIDEO)/psx.o \
	$(MACHINE)/psx.o \
	$(MACHINE)/psxcards.o \
	$(MACHINE)/psxcd.o
