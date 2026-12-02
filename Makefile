ifeq ($(strip $(PSL1GHT)),)
$(error "Please set PSL1GHT in your environment. export PSL1GHT=<path>")
endif

TITLE       := RevivalNet
APPID       := NP00REVIV
CONTENTID   := UP0001-$(APPID)_00-0000000000000000
ICON0       := $(CURDIR)/pkgfiles/ICON0.PNG
SFOXML      := $(CURDIR)/sfo.xml

include $(PSL1GHT)/ppu_rules

TARGET      := $(notdir $(CURDIR))
BUILD       := build
SOURCES     := source
INCLUDES    := include
PKGFILES    := $(CURDIR)/pkgfiles

LIBS        := -lcurl -ljpgdec -lpngdec -lgcm_sys -lsysutil -lsysmodule \
               -lnet -lnetctl -lio -lm -lrt -lsysfs -lfont3d -lavformat -lavcodec -lswscale

INCLUDE     := $(foreach dir,$(INCLUDES), -I$(CURDIR)/$(dir)) \
               $(LIBPSL1GHT_INC) -I$(PORTLIBS)/include

LIBDIRS     := $(PORTLIBS)

$(BUILD):
	@[ -d $@ ] || mkdir -p $@
	@$(MAKE) --no-print-directory -C $(BUILD) -f $(CURDIR)/Makefile

pkg: $(BUILD) $(TARGET).pkg

$(TARGET).pkg: $(BUILD)
	@echo "Building RevivalNet.pkg..."
	@mkdir -p $(BUILDDIR)/pkg/USRDIR/assets
	@cp $(ICON0) $(BUILDDIR)/pkg/ICON0.PNG
	@cp $(CURDIR)/assets/intro.mp4 $(BUILDDIR)/pkg/USRDIR/assets/intro.mp4
	@cp -f $(BUILDDIR)/$(TARGET).self $(BUILDDIR)/pkg/USRDIR/EBOOT.BIN
	@$(SFO) --title "$(TITLE)" --appid "$(APPID)" -f $(SFOXML) $(BUILDDIR)/pkg/PARAM.SFO
	@$(PKG) --contentid $(CONTENTID) $(BUILDDIR)/pkg/ $(TARGET).pkg

clean:
	@rm -rf $(BUILD) *.elf *.self *.pkg
