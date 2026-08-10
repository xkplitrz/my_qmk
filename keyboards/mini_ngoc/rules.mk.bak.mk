# MCU name
#MCU = at90usb1286

#BOOTLOADER = halfkay

# Build Options
#   comment out to disable the options.
#
BOOTMAGIC_ENABLE ?= no 	# Virtual DIP switch configuration(+1000)
MOUSEKEY_ENABLE ?= no	# Mouse keys(+4700)
EXTRAKEY_ENABLE ?= no 	# Audio control and System control(+450)
CONSOLE_ENABLE ?= no	# Console for debug(+400)
COMMAND_ENABLE ?= no    # Commands for debug and configuration
SLEEP_LED_ENABLE ?= no  # Breathing sleep LED during USB suspend
NKRO_ENABLE = yes		# USB Nkey Rollover - if this doesn't work, see here: https://github.com/tmk/tmk_keyboard/wiki/FAQ#nkro-doesnt-work
BACKLIGHT_ENABLE ?= no  # Enable keyboard backlight functionality
AUDIO_ENABLE ?= no
RGBLIGHT_ENABLE ?= no
LTO_ENABLE ?= yes
ENCODER_ENABLE ?= no		# Enable encoder to adjust volume etc
ENCODER_MAP_ENABLE ?= no
OLED_DRIVER_ENABLE ?= no		# Màn hình oled
BLUETOOTH = no				# Bluetooth ble
LEADER_ENABLE ?= no 		# Phím leader gõ công thức
SEND_STRING_ENABLE ?= yes	# Gõ phím ra đoạn văn bản
STENO_ENABLE = yes