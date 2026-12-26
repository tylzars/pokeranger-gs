#include "unk_plain_types.h"
#include "ov028/code_020dc33c.h"
#include "registers.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020179ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov028/code_020d1b80_ov028.h"
#include "main/code_02016094.h"
#include "ov028/code_020db7a4.h"
#include "ov028/code_020d2854.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "code_0206ac44.h"
#include "ov028/code_020d7418.h"
#include "ov028/code_020d9310.h"
#include "ov028/code_020d34e4.h"

/* the handlers of the demo system calls, installed as syscall page 0xe */
void (*data_ov028_020dceb4[66])(void) = {
    (void (*)(void)) func_ov028_020d3248, (void (*)(void)) func_ov028_020d3280, (void (*)(void)) func_ov028_020d329c,
    (void (*)(void)) func_ov028_020d32b8, (void (*)(void)) func_ov028_020d32e0, (void (*)(void)) func_ov028_020d3324,
    (void (*)(void)) func_ov028_020d3354, (void (*)(void)) func_ov028_020d3380, (void (*)(void)) func_ov028_020d33b0,
    (void (*)(void)) func_ov028_020d33d4, (void (*)(void)) func_ov028_020d33f8, (void (*)(void)) func_ov028_020d3438,
    (void (*)(void)) func_ov028_020d3490, (void (*)(void)) func_ov028_020d34e4, (void (*)(void)) func_ov028_020d353c,
    (void (*)(void)) func_ov028_020d3570, (void (*)(void)) func_ov028_020d3594, (void (*)(void)) func_ov028_020d35c4,
    (void (*)(void)) func_ov028_020d35e4, (void (*)(void)) func_ov028_020d3624, (void (*)(void)) func_ov028_020d366c,
    (void (*)(void)) func_ov028_020d36b4, (void (*)(void)) func_ov028_020d36e8, (void (*)(void)) func_ov028_020d3724,
    (void (*)(void)) func_ov028_020d376c, (void (*)(void)) func_ov028_020d37b4, (void (*)(void)) func_ov028_020d37cc,
    (void (*)(void)) func_ov028_020d382c, (void (*)(void)) func_ov028_020d3850, (void (*)(void)) func_ov028_020d3874,
    (void (*)(void)) func_ov028_020d389c, (void (*)(void)) func_ov028_020d38c4, (void (*)(void)) func_ov028_020d38f4,
    (void (*)(void)) func_ov028_020d391c, (void (*)(void)) func_ov028_020d3930, (void (*)(void)) func_ov028_020d3958,
    (void (*)(void)) func_ov028_020d3990, (void (*)(void)) func_ov028_020d39b8, (void (*)(void)) func_ov028_020d39f0,
    (void (*)(void)) func_ov028_020d3a18, (void (*)(void)) func_ov028_020d3a38, (void (*)(void)) func_ov028_020d3a64,
    (void (*)(void)) func_ov028_020d3a80, (void (*)(void)) func_ov028_020d3acc, (void (*)(void)) func_ov028_020d3b04,
    (void (*)(void)) func_ov028_020d3b34, (void (*)(void)) func_ov028_020d3bb0, (void (*)(void)) func_ov028_020d3bcc,
    (void (*)(void)) func_ov028_020d3bfc, (void (*)(void)) func_ov028_020d3c10, (void (*)(void)) func_ov028_020d3c24,
    (void (*)(void)) func_ov028_020d3c44, (void (*)(void)) func_ov028_020d3c80, (void (*)(void)) func_ov028_020d3cc0,
    (void (*)(void)) func_ov028_020d3cdc, (void (*)(void)) func_ov028_020d3cf8, (void (*)(void)) func_ov028_020d3d14,
    (void (*)(void)) func_ov028_020d3d2c, (void (*)(void)) func_ov028_020d3d48, (void (*)(void)) func_ov028_020d3d64,
    (void (*)(void)) func_ov028_020d3d80, (void (*)(void)) func_ov028_020d3d9c, (void (*)(void)) func_ov028_020d3db8,
    (void (*)(void)) func_ov028_020d3dd4, (void (*)(void)) func_ov028_020d3df4, 0};
