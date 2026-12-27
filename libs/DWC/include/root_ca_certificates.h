// Root certificates, each defined in its own root_ca_*.c.
#pragma once

struct CPSCaInfo;

#ifdef __cplusplus
extern "C" {
#endif

extern struct CPSCaInfo gBaltimoreRootCaInfo;
extern struct CPSCaInfo gGlobalSignRootCaInfo;
extern struct CPSCaInfo gGlobalSignRootR2CaInfo;
extern struct CPSCaInfo gGteGlobalRootCaInfo;
extern struct CPSCaInfo gGteRootCaInfo;
extern struct CPSCaInfo gNintendoCaInfo;
extern struct CPSCaInfo gRsaSecureServerCaInfo;
extern struct CPSCaInfo gThawtePremiumServerCaInfo;
extern struct CPSCaInfo gThawteServerCaInfo;
extern struct CPSCaInfo gVeriSignClass3CaInfo;
extern struct CPSCaInfo gVeriSignClass3G2CaInfo;
extern struct CPSCaInfo gVeriSignClass3G3CaInfo;

#ifdef __cplusplus
}
#endif
