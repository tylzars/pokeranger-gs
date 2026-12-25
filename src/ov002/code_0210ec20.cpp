#include "types.h"

typedef s32 (*FN)(...);
extern u8 data_020b617c[];
extern u8 data_020b6468[];
extern u8 data_020b874c[];
extern u8 data_020b8a92[];
extern u8 data_020bd3a4[];
extern u8 data_ov002_021260f0[];
extern u8 data_ov002_0212c590[];
s32 _Z13func_02022d24P14Unk02022d24Z_2P14Unk02022d24Y_2(...);
s32 _ZN18UnkStruct_020d3fe419func_ov002_020d6408EP12Unk020d6408Gii(...);
s32 _ZN18UnkStruct_0204b7b413func_0204b7b4Ei(...);
s32 _Z13func_0203fdd8P12Unk0203f8f4Zi(...);
s32 _Z13func_0200e61cP20Unkov003_0211e4dc_70iii(...);
s32 _Z13func_0204c1e4P11Unk0204c1e4(...);
s32 _Z13func_0204b7ccP18UnkStruct_0204b7b4ii(...);
s32 _Z13func_02040068P11Unk02040068i(...);
s32 _Z13func_02012934P12Unk02012934BP13Unk02012934_2i(...);
s32 _Z13func_02010668P12Unk02010668BP13Unk02010668_5i(...);
s32 _Z13func_0204c1fcP12Unk0204c1fcZi(...);
s32 _Z13func_0204c210P11Unk0204c210i(...);
s32 _Z13func_0200e724P12Unk0200e724Ziiiiiiiii(...);
s32 _Z13func_0205f2b4Pvi(...);
s32 _Z19func_ov002_020ed510P18Unkov002_020ed510Zi(...);
s32 _Z13func_02010968Pvi(...);
s32 _Z19func_ov002_020f7794P18UnkStruct_020f63c8ii(...);
s32 _Z19func_ov002_020edf6cP18Unkov002_020edf6cYiiiii(...);
s32 _Z19func_ov002_0210dc4cP18UnkStruct_020d3fe4P18UnkStruct_020422a4(...);
s32 _Z13func_02012dd0P12Unk02012dd0Zj(...);
s32 _ZN18UnkStruct_020b617c13func_02021cd4Ei(...);
s32 _ZN18UnkStruct_020b617c13func_02021ce4Ev(...);

// non-matching: size, frame: 52 bytes larger (0x654 vs 0x620); 220 words differ (first +0x0)
void func_ov002_0210ec20(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    u32 v46;
    s32 v47;
    s32 v48;
    u16 v49;
    s32 v50;
    s32 v51;
    s32 v52;

    v1 = a0;
    v2 = a1;
    _Z13func_02022d24P14Unk02022d24Z_2P14Unk02022d24Y_2((s32) data_020b6468, a1);
    v3 = v1;
    *(s32 *) ((u8 *) v3 + 0x1f30) = *(u16 *) ((u8 *) v2 + 0x54);
    v4 = v2;
    v5 = v1;
    *(s32 *) ((u8 *) v3 + 0x1f34) = *(s32 *) ((u8 *) v2 + 0x50);
    _ZN18UnkStruct_020d3fe419func_ov002_020d6408EP12Unk020d6408Gii(v5, v4, 0x1fffe0, 1);
    v6 = *(s32 *) ((u8 *) v2 + 0x7c);
    _ZN18UnkStruct_0204b7b413func_0204b7b4Ei(v6 + 0xfc, *(u16 *) ((u8 *) v2 + 0x54));
    v7 = _Z13func_0203fdd8P12Unk0203f8f4Zi(v1 + 0x1f74, 5);
    v8 = v6;
    v9 = *(s32 *) ((u8 *) v1 + 0x1f30) & 0xff;
    v10 = v7;
    v11 = ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v8) + 0x74))(v8) * 0x224 + (s32) data_020b8a92;
    *(u8 *) ((u8 *) v11 + 1) = (*(u8 *) ((u8 *) v11 + 1) & 0xf0) | (v9 & 0xf);
    if (v10 != 0) {
        v12 = _Z13func_0200e61cP20Unkov003_0211e4dc_70iii((s32) data_ov002_021260f0, 0x8a4, -1, 5);
        v13 = _Z13func_0200e61cP20Unkov003_0211e4dc_70iii((s32) data_ov002_021260f0, 0x8a5, -1, 5);
        v14 = _Z13func_0200e61cP20Unkov003_0211e4dc_70iii((s32) data_ov002_021260f0, 0x8a6, -1, 5);
        v15 = *(s32 *) ((u8 *) v1 + 0x2434);
        if (v15 != 0) {
            _Z13func_0204c1e4P11Unk0204c1e4(v15);
        }
        v16 = v1;
        v17 = 0;
        v18 = v16;
        v19 = v16 + 0x1000;
        v20 = v17;
        v21 = v17;
        v22 = -1;
        do {
            v23 = _Z13func_0204b7ccP18UnkStruct_0204b7b4ii(v6 + 0xfc, *(s32 *) ((u8 *) v19 + 0xf30), v22);
            v24 = v23 + v21;
            v25 = *(s16 *) ((u8 *) v23 + v21) + 4;
            switch (v25) {
                case 3:
                    break;
                case 2:
                    v26 = v13;
                    v27 = 2;
                l122:;
                    if (v26 != 0 && (v28 = _Z13func_02040068P11Unk02040068i(v7, v20)) != 0) {
                        v29 = _Z13func_02012934P12Unk02012934BP13Unk02012934_2i(*(s32 *) ((u8 *) v18 + 0x237c), 0, 1);
                        *(s32 *) ((u8 *) v29 + 0x7f4) = v27;
                        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v29) + 0x24))(v29, *(s16 *) ((u8 *) v28) << 0xc,
                                                                               *(s16 *) ((u8 *) v28 + 2) << 0xc);
                        _Z13func_02010668P12Unk02010668BP13Unk02010668_5i(v29, v26, 0);
                        v30 = *(s32 *) ((u8 *) v29);
                        if (v27 != 3) {
                            ((FN) * (s32 *) ((u8 *) v30 + 0x18))(v29);
                        } else {
                            ((FN) * (s32 *) ((u8 *) v30 + 0x1c))(v29);
                        }
                        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v29) + 0x14))(v29, 4, 0);
                        v31 = v24;
                        v32 = *(s16 *) ((u8 *) v31 + 2);
                        *(u8 *) ((u8 *) v29 + 0x7f0) = *(s16 *) ((u8 *) v31);
                        *(u8 *) ((u8 *) v29 + 0x7f1) = v32;
                        v33 = *(s32 *) ((u8 *) v18 + 0x2434);
                        if (v33 != 0) {
                            *(u16 *) ((u8 *) _Z13func_0204c1fcP12Unk0204c1fcZi(v33, v17)) = *(s16 *) ((u8 *) v28);
                            *(u16 *) ((u8 *) _Z13func_0204c1fcP12Unk0204c1fcZi(*(s32 *) ((u8 *) v18 + 0x2434), v17) +
                                      2) = *(s16 *) ((u8 *) v28 + 2);
                            *(u16 *) ((u8 *) _Z13func_0204c1fcP12Unk0204c1fcZi(*(s32 *) ((u8 *) v18 + 0x2434), v17) +
                                      4) = v27;
                            v17++;
                            _Z13func_0204c210P11Unk0204c210i(*(s32 *) ((u8 *) v18 + 0x2434), v17);
                        }
                    }
                    break;
                case 0:
                    v26 = v14;
                    v27 = 1;
                    goto l122;
                case 1:
                    v26 = v14;
                    v27 = 3;
                    goto l122;
                default:
                    if (*(u16 *) ((u8 *) v2 + 0x54) == *(u8 *) ((u8 *) v6 + 0x101)) {
                        v26 = v14;
                        v27 = 1;
                    } else {
                        v26 = v12;
                        v27 = 0;
                    }
                    goto l122;
            }
            v21 += 4;
            v34 = v20 + 1;
            v20 = v34;
        } while (v34 < 9);
    }
    v35 = *(s32 *) ((u8 *) v1 + 0x1f3c);
    v36 = _Z13func_0200e724P12Unk0200e724Ziiiiiiiii(v1 + 0x1e6c, 0x99d, 0x1fffff, 5, 0, 0, 0, 0, 0, 0);
    v37 = *(s32 *) ((u8 *) data_020b874c + 0xf88);
    v38 = *(s32 *) ((u8 *) v2 + 0x48) + *(s32 *) ((u8 *) v35 + 0xc);
    v39 = _Z13func_0205f2b4Pvi((s32) data_020bd3a4, 0x10c);
    v40 = 0;
    if (v37 > 0) {
        v41 = (s32) data_020b874c;
        do {
            if (*(u16 *) ((u8 *) v2 + 0x54) == *(u8 *) ((u8 *) v41 + 0xf58)) {
                v42 = _Z19func_ov002_020ed510P18Unkov002_020ed510Zi(v35, 0x1a);
                *(s32 *) ((u8 *) v42 + 8) = v38;
                v38++;
                _Z13func_02010668P12Unk02010668BP13Unk02010668_5i(v42, v36, 0);
                ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v42) + 0x24))(v42, 0, 0);
                ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v42) + 0x18))(v42);
                ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v42) + 0x14))(v42, 1, 0);
                _Z13func_02010968Pvi(v42, 0);
                *(u8 *) ((u8 *) v42 + 0x1d2) = 7;
                ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v42) + 0x80))(
                    v42, *(s8 *) ((u8 *) v39 + 9), *(s8 *) ((u8 *) v39 + 0xa), *(u8 *) ((u8 *) v39 + 0xb),
                    *(u8 *) ((u8 *) v39 + 0xc));
                _Z19func_ov002_020f7794P18UnkStruct_020f63c8ii(v42, *(u8 *) ((u8 *) v39 + 0x19),
                                                               *(u8 *) ((u8 *) v39 + 0x1a));
                v43 = *(s8 *) ((u8 *) v39 + 0x18) << 0xc;
                *(s32 *) ((u8 *) v42 + 0x7cc) = *(s8 *) ((u8 *) v39 + 0x17) << 0xc;
                *(s32 *) ((u8 *) v42 + 0x7d0) = v43;
                *(u8 *) ((u8 *) v42 + 0x875) = 0;
                *(u8 *) ((u8 *) v42 + 0x875) = 0 | *(u8 *) ((u8 *) v39 + 0x12);
                *(s32 *) ((u8 *) v42 + 0x920) = v39;
                _Z19func_ov002_020edf6cP18Unkov002_020edf6cYiiiii(
                    v42, *(s8 *) ((u8 *) v39 + 0xe), *(s8 *) ((u8 *) v39 + 0xf), *(u8 *) ((u8 *) v39 + 0x10),
                    *(u8 *) ((u8 *) v39 + 0x11), *(u8 *) ((u8 *) v39 + 0xd));
                *(s32 *) ((u8 *) v42 + 0x870) = 0x10c;
                _Z13func_02010968Pvi(v42, 0);
                ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v42) + 0xc0))(v42, 0x1a, 0, 0, 0, 0, 7);
                *(s32 *) ((u8 *) v42 + 0x928) = *(u16 *) ((u8 *) v41 + 0xf5c);
            }
            v41 += 6;
            v40++;
        } while (v40 < v37);
    }
    _Z19func_ov002_0210dc4cP18UnkStruct_020d3fe4P18UnkStruct_020422a4(v1, v6);
    v44 = *(s32 *) ((u8 *) data_020b874c + 0xc4);
    v45 = *(s32 *) ((u8 *) data_020b874c + 0xcc);
    v46 = 0;
    if ((u32) * (s32 *) ((u8 *) data_ov002_0212c590 + 0xc) > 0) {
        v47 = v46;
        do {
            v48 = _Z13func_02012dd0P12Unk02012dd0Zj((s32) data_ov002_0212c590, v46);
            if (v48 != 0) {
                v49 = *(s32 *) ((u8 *) v48 + 8);
                v50 = (v44 & (1 << v49)) != 0;
                if (v50 != 0) {
                    v51 = (v45 & (1 << v49)) != 0;
                    if (v51 == 0) {
                        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v48) + 0x18))(v48);
                        *(u8 *) ((u8 *) v48 + 0xbd1) = 1;
                    } else {
                        v52 = v48;
                        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v52) + 0x1c))(v52);
                        *(u8 *) ((u8 *) v48 + 0xbd1) = v47;
                    }
                } else {
                    v52 = v48;
                    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v52) + 0x1c))(v52);
                    *(u8 *) ((u8 *) v48 + 0xbd1) = v47;
                }
            }
            v46++;
        } while (v46 < (u32) * (s32 *) ((u8 *) data_ov002_0212c590 + 0xc));
    }
    _ZN18UnkStruct_020b617c13func_02021cd4Ei((s32) data_020b617c, 0x1b5);
    _ZN18UnkStruct_020b617c13func_02021cd4Ei((s32) data_020b617c, 0x1cd);
    _ZN18UnkStruct_020b617c13func_02021ce4Ev((s32) data_020b617c);
    *(s32 *) ((u8 *) v1 + 0x23a0) = 1;
}
