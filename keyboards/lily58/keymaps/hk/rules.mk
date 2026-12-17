CAPS_WORD_ENABLE = yes
COMMAND_ENABLE = no  # Reserve both Shift keys for Caps Word.
LTO_ENABLE = yes

ifeq ($(strip $(OLED_ENABLE)), yes)
    SRC += ./lib/logo_reader.c
endif
