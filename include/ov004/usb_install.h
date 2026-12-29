#pragma once

void SetupUsbInstall(void);
void LoadUsbInstallFilesAndSetBgCnt(void);
void StartUsbInstallFadeIn(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbInstallFadeIn(void);

#ifdef __cplusplus
}
#endif

void UpdateUsbInstallButtonsIn(void);
void UpdateUsbInstall(void);
void UpdateUsbInstallInput(void);
void UpdateUsbInstallNop(void);
void UpdateUsbInstallResult(void);
void StartUsbInstallClose(void);
void UpdateUsbInstallFadeOut(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbInstallRelease(void);

#ifdef __cplusplus
}
#endif
