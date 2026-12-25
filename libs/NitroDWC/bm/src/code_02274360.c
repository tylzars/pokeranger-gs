#include "code_02274360.h"
#include "code_020792f0.h"
#include "code_02079d64.h"
#include "code_0208cacc.h"
#include "code_02274b78.h"

extern u8 gPackedWiFiInfo[32];
extern struct Unkov004_02274360B data_ov004_022ef41c;
struct Unkov011_02169d6c *_Z19func_ov004_02274d6cPK11DWCWiFiInfo(const DWCWiFiInfo *a0);

BOOL func_ov004_02274360(const DWCWiFiInfo *info, u8 *work) {
    s32 i;
    u32 v1;

    v1 = data_ov004_022ef41c.mUnk_08;
    _Z19func_ov004_02274d6cPK11DWCWiFiInfo(info);
    MATHi_CRC16InitTableRev(work + 0x200, 0xa001);
    for (i = 0; i < 2; i++) {
        if (readNvram(v1, 0x100, work) == 0) {
            func_020793c0();
            return 0;
        }
        MI_CpuCopy8(gPackedWiFiInfo, work + 0xf0, 0xe);
        *(u16 *) (work + 0xfe) = MATH_CalcCRC16(work + 0x200, work, 0xfe);
        do {
            writeNvram(v1, 0x100, work);
        } while (verify(work, v1, 0x100, work + 0x100) == 0);
        v1 += 0x100;
    }
    return writeDisable() != 0;
}
