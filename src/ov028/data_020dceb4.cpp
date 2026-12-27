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
s32 (*data_ov028_020dceb4[66])(s32 *) = {
    func_ov028_020d3248, func_ov028_020d3280, func_ov028_020d329c,
    func_ov028_020d32b8, func_ov028_020d32e0, func_ov028_020d3324,
    func_ov028_020d3354, func_ov028_020d3380, func_ov028_020d33b0,
    func_ov028_020d33d4, func_ov028_020d33f8, func_ov028_020d3438,
    func_ov028_020d3490, func_ov028_020d34e4, func_ov028_020d353c,
    func_ov028_020d3570, func_ov028_020d3594, func_ov028_020d35c4,
    func_ov028_020d35e4, func_ov028_020d3624, func_ov028_020d366c,
    (s32 (*)(s32 *)) func_ov028_020d36b4, func_ov028_020d36e8, func_ov028_020d3724,
    func_ov028_020d376c, func_ov028_020d37b4, (s32 (*)(s32 *)) func_ov028_020d37cc,
    func_ov028_020d382c, func_ov028_020d3850, func_ov028_020d3874,
    func_ov028_020d389c, (s32 (*)(s32 *)) func_ov028_020d38c4, func_ov028_020d38f4,
    func_ov028_020d391c, func_ov028_020d3930, func_ov028_020d3958,
    func_ov028_020d3990, func_ov028_020d39b8, func_ov028_020d39f0,
    func_ov028_020d3a18, (s32 (*)(s32 *)) func_ov028_020d3a38, (s32 (*)(s32 *)) func_ov028_020d3a64,
    func_ov028_020d3a80, func_ov028_020d3acc, func_ov028_020d3b04,
    func_ov028_020d3b34, func_ov028_020d3bb0, func_ov028_020d3bcc,
    func_ov028_020d3bfc, func_ov028_020d3c10, (s32 (*)(s32 *)) func_ov028_020d3c24,
    func_ov028_020d3c44, func_ov028_020d3c80, func_ov028_020d3cc0,
    func_ov028_020d3cdc, func_ov028_020d3cf8, (s32 (*)(s32 *)) func_ov028_020d3d14,
    func_ov028_020d3d2c, func_ov028_020d3d48, func_ov028_020d3d64,
    func_ov028_020d3d80, func_ov028_020d3d9c, func_ov028_020d3db8,
    func_ov028_020d3dd4, func_ov028_020d3df4, 0};
