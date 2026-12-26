#include "code_02085fe8.h"

int WMi_SendCommandDirect(void *src, u32 len);
asm void MIi_CpuClear32(u32 data, void *dest, u32 size);
int WM_GetMPSendBufferSize(void);
asm void MIi_CpuCopy32(const void *src, void *dest, u32 size);
int WMi_CheckStateEx(int paramNum, ...);
void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback);
WMArm9Buf *GetSystemWork(void);
void DC_InvalidateRange(void *addr, u32 size);
int WM_GetMPReceiveBufferSize(void);

int WMi_StartMP(WirelessMessageCallback cb, u32 a, int b, u32 c, u16 e, void *f) {
    WMArm9Buf *w = GetSystemWork();
    WMStatus *st = w->st;
    struct {
        u16 mUnk_00;
        u16 pad_02;
        u32 mUnk_04[15];
    } buf;
    int r = WMi_CheckStateEx(2, 7, 8);
    if (r != 0) {
        return r;
    }
    DC_InvalidateRange(&st->mOwnMemberIndex, 2);
    DC_InvalidateRange(&st->mPwrMgtMode, 2);
    if (st->mOwnMemberIndex != 0 && st->mPwrMgtMode != 1) {
        return 3;
    }
    DC_InvalidateRange(&st->mMpFlag, 4);
    if (st->mMpFlag == 1) {
        return 3;
    }
    if (b & 0x3f) {
        return 6;
    }
    if (e & 0x1f) {
        return 6;
    }
    DC_InvalidateRange(&st->mSkipSizeCheck, 2);
    if (st->mSkipSizeCheck == 0) {
        if (b < WM_GetMPReceiveBufferSize()) {
            return 6;
        }
        if (e < WM_GetMPSendBufferSize()) {
            return 6;
        }
    }
    WMi_SetCallbackTable(0xe, cb);
    MIi_CpuClear32(0, &buf, 0x40);
    buf.mUnk_00 = 0xe;
    buf.mUnk_04[0] = a;
    buf.mUnk_04[1] = (u32) b >> 1;
    buf.mUnk_04[2] = c;
    buf.mUnk_04[3] = e;
    MIi_CpuClear32(0, &buf.mUnk_04[4], 0x1c);
    MIi_CpuCopy32(f, &buf.mUnk_04[11], 0x10);
    r = WMi_SendCommandDirect(&buf, 0x40);
    if (r == 0) {
        r = 2;
    }
    return r;
}
