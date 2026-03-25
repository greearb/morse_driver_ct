#include <linux/firmware.h>
#include <linux/module.h>
#include <linux/delay.h>

#include "hw.h"
#include "morse.h"
#include "firmware.h"
#include "mac.h"
#include "bus.h"
#include "debug.h"
#include "yaps.h"

#define MM_BCF_MASTER_FIRMWARE "bcf_mf"
#define MM_BCF_BOARDTYPE_BASE "bcf_boardtype_"

#define MM_BCF_MASTER_A "15457"
#define MM_BCF_BOARD_8X "0807"

MODULE_FIRMWARE(MORSE_FW_DIR "/" MM_BCF_MASTER_FIRMWARE
				 MM_BCF_MASTER_A
				 MORSE_FW_EXT);

MODULE_FIRMWARE(MORSE_FW_DIR "/" MM_BCF_BOARDTYPE_BASE
				 MM_BCF_BOARD_8X
				 MORSE_FW_EXT);
