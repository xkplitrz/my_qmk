# MCU name
MCU = at90usb1286

# Bootloader selection
BOOTLOADER = halfkay

# Build Options
#   change yes to no to disable
#
BOOTMAGIC_ENABLE = no      	# Enable Bootmagic Lite
MOUSEKEY_ENABLE = no        # Mouse keys
EXTRAKEY_ENABLE = yes       # Audio control and System control
CONSOLE_ENABLE = no         # Console for debug
COMMAND_ENABLE = no         # Commands for debug and configuration
NKRO_ENABLE = yes           # Enable N-Key Rollover
BACKLIGHT_ENABLE = no       # Enable keyboard backlight functionality
RGBLIGHT_ENABLE = no        # Enable keyboard RGB underglow
AUDIO_ENABLE = no           # Audio output
LAYOUTS_HAS_RGB = no
LTO_ENABLE = yes
ENCODER_ENABLE = yes		# Enable encoder to adjust volume etc
OLED_DRIVER_ENABLE = no		# Màn hình oled
BLUETOOTH = no				# Bluetooth ble
LEADER_ENABLE = yes 		# Phím leader gõ công thức
SEND_STRING_ENABLE = yes	# Gõ phím ra đoạn văn bản