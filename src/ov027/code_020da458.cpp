#include "types.h"
#include "code_020846d0.h"
#include "code_020da510.h"
#include "code_020da500.h"
#include "ov027/code_020da180.h"
#include "ov027/code_020da458.h"
#include "ov027/code_020d8ad8.h"

extern u8 data_ov027_020eaa60[];
extern u8 data_ov027_020eacdc[];

u8 data_ov027_020eaa60[64] = {0, 0, 0,    0, 0, 0, 0, 0, 0x31, 1, 0x40, 0, 0, 0, 1, 0, 9, 0, 0, 0, 0, 0,
                              0, 0, 0xc8, 0, 0, 0, 0, 0, 0,    0, 0,    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                              0, 0, 0,    0, 0, 0, 0, 0, 0x40, 0, 0x40, 0, 0, 0, 0, 0, 0, 0, 0, 0};
u8 data_ov027_020eacdc[236];

void func_ov027_020da458(void) {
    WirelessLink *v2;

    func_ov027_020da510(0xc);
    switch (func_ov027_020da4dc()) {
        case 0:
        case 1:
            func_020848b4();
            func_ov027_020da604(1);
            break;
        case 9:
            if (func_ov027_020da5cc() != 0) {
                return;
            }
            v2 = (WirelessLink *) func_ov027_020da4d0();
            func_ov027_020dae00();
            v2->mResetRequested = 1;
            break;
    }
}

s32 func_ov027_020da4b4(void) {
    return func_ov027_020da4d0()->mEnded;
}

ParentParameter *func_ov027_020da4c4(void) {
    return (ParentParameter *) data_ov027_020eaa60;
}

struct WirelessLink *func_ov027_020da4d0(void) {
    return (struct WirelessLink *) data_ov027_020eacdc;
}

u32 func_ov027_020da4dc(void) {
    return *(u8 *) func_ov027_020da4d0();
}

WirelessLink *func_ov027_020da4ec(s32 a0) {
    WirelessLink *v1;

    v1 = (WirelessLink *) func_ov027_020da4d0();
    v1->mState = a0;
    return v1;
}

u8 DWCi_GetConnectionAID(void) {
    return ((u8 *) func_ov027_020da4d0())[1];
}

WirelessLink *func_ov027_020da510(s32 a0) {
    WirelessLink *v1;

    v1 = (WirelessLink *) func_ov027_020da4d0();
    v1->mRequestedState = a0;
    return v1;
}

s32 func_ov027_020da524(void) {
    return func_ov027_020da4d0()->mRole;
}

struct WirelessLink *func_ov027_020da534(s32 a0) {
    struct WirelessLink *p = func_ov027_020da4d0();

    ((WirelessLink *) p)->mRole = a0;
    return p;
}

s32 func_ov027_020da548(void) {
    return func_ov027_020da4d0()->mPort;
}

Unkov027_020da558 *func_ov027_020da558(void) {
    return (Unkov027_020da558 *) (func_ov027_020da4d0()->mScanParam);
}

s32 func_ov027_020da568(void) {
    return func_ov027_020da4d0()->mSendBufferSize;
}

s32 func_ov027_020da578(void) {
    return func_ov027_020da4d0()->mReceiveBufferSize;
}

s32 func_ov027_020da588(void) {
    return func_ov027_020da4d0()->mSendBuffer;
}

s32 func_ov027_020da598(void) {
    return func_ov027_020da4d0()->mReceiveBuffer;
}

Unkov027_020da5a8 *func_ov027_020da5a8(void) {
    return (Unkov027_020da5a8 *) (func_ov027_020da4d0()->mScanBuf);
}

struct WirelessLink *func_ov027_020da5b8(s32 a0) {
    struct WirelessLink *p = func_ov027_020da4d0();

    ((WirelessLink *) p)->mAid = a0;
    return p;
}

s32 func_ov027_020da5cc(void) {
    return func_ov027_020da4d0()->mConnected;
}

void func_ov027_020da5dc(s32 a0) {
    func_ov027_020da4d0()->mConnected = a0;
}

struct WirelessLink *func_ov027_020da5f0(s32 a0) {
    struct WirelessLink *p = func_ov027_020da4d0();

    ((WirelessLink *) p)->mWasDisconnected = a0;
    return p;
}

void func_ov027_020da604(s32 a0) {
    func_ov027_020da4d0()->mEnded = a0;
}

s32 func_ov027_020da618(void) {
    return (s32) ((u8 *) func_ov027_020da4d0() + 0x90);
}

struct LinkChildWork *func_ov027_020da628(void) {
    return (struct LinkChildWork *) func_ov027_020da618();
}

struct Unkov027_020d8b60Z *func_ov027_020da634(void) {
    return (struct Unkov027_020d8b60Z *) func_ov027_020da618();
}
