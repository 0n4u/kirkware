/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce93100
 * RVA: 0x293100
 * Ghidra symbol: FUN_1e5dce93100
 * Signature: undefined FUN_1e5dce93100(void)
 */

void FUN_1e5dce93100(void)

{
  float fVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  float fVar6;
  
  fVar1 = *(float *)(DAT_1e5dd3ea8c8 + 0x18);
  if (0.0 <= fVar1) {
    fVar6 = 0.02;
    if (fVar1 <= 0.02) {
      fVar6 = fVar1;
    }
  }
  else {
    fVar6 = 0.0;
  }
  iVar5 = 0;
  if ((DAT_1e5dd3d5f20 - DAT_1e5dd3d5f18 >> 4) * -0x5555555555555555 != 0) {
    uVar3 = 0;
    lVar4 = 0;
    do {
      *(float *)(lVar4 + 0x28 + DAT_1e5dd3d5f18) =
           ((float)(*(char *)(lVar4 + 0x2c + DAT_1e5dd3d5f18) == '\0') -
           *(float *)(lVar4 + 0x28 + DAT_1e5dd3d5f18)) * fVar6 * 21.0 +
           *(float *)(lVar4 + 0x28 + DAT_1e5dd3d5f18);
      if ((*(char *)(lVar4 + 0x2c + DAT_1e5dd3d5f18) != '\0') &&
         (ABS(*(float *)(lVar4 + 0x28 + DAT_1e5dd3d5f18) - 0.0) < 0.01)) {
        FUN_1e5dcc38240(uVar3 * 0x30 + DAT_1e5dd3d5f18 + 0x30,DAT_1e5dd3d5f20);
        FUN_1e5dcc10ce0(DAT_1e5dd3d5f20 + -0x30);
        DAT_1e5dd3d5f20 = DAT_1e5dd3d5f20 + -0x30;
      }
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 0x30;
      uVar3 = (ulonglong)iVar5;
    } while (uVar3 < (ulonglong)((DAT_1e5dd3d5f20 - DAT_1e5dd3d5f18 >> 4) * -0x5555555555555555));
  }
  iVar5 = 0;
  if ((DAT_1e5dd3d5f38 - DAT_1e5dd3d5f30 >> 3) * 0x4ec4ec4ec4ec4ec5 != 0) {
    uVar3 = 0;
    lVar4 = 0;
    do {
      *(float *)(lVar4 + 0x40 + DAT_1e5dd3d5f30) =
           ((float)(*(char *)(lVar4 + 0x44 + DAT_1e5dd3d5f30) == '\0') -
           *(float *)(lVar4 + 0x40 + DAT_1e5dd3d5f30)) * fVar6 * 21.0 +
           *(float *)(lVar4 + 0x40 + DAT_1e5dd3d5f30);
      if ((*(char *)(lVar4 + 0x44 + DAT_1e5dd3d5f30) != '\0') &&
         (ABS(*(float *)(lVar4 + 0x40 + DAT_1e5dd3d5f30) - 0.0) < 0.01)) {
        FUN_1e5dcd905e0(uVar3 * 0x68 + DAT_1e5dd3d5f30 + 0x68,DAT_1e5dd3d5f38);
        lVar2 = DAT_1e5dd3d5f38;
        FUN_1e5dcc10ce0(DAT_1e5dd3d5f38 + -0x20);
        FUN_1e5dcc10ce0(lVar2 + -0x48);
        FUN_1e5dcc10ce0(lVar2 + -0x68);
        DAT_1e5dd3d5f38 = DAT_1e5dd3d5f38 + -0x68;
      }
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 0x68;
      uVar3 = (ulonglong)iVar5;
    } while (uVar3 < (ulonglong)((DAT_1e5dd3d5f38 - DAT_1e5dd3d5f30 >> 3) * 0x4ec4ec4ec4ec4ec5));
  }
  return;
}

