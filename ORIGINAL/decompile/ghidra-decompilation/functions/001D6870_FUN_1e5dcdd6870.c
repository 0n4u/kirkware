/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd6870
 * RVA: 0x1D6870
 * Ghidra symbol: FUN_1e5dcdd6870
 * Signature: undefined FUN_1e5dcdd6870(void)
 */

void FUN_1e5dcdd6870(float param_1,float param_2)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if (*(char *)(lVar1 + 0xbb) == '\0') {
    if (param_1 == 0.0) {
      if (param_2 < 0.0) {
        param_2 = *(float *)(DAT_1e5dd3ea8c8 + 0x393c);
      }
      param_2 = param_2 + *(float *)(lVar1 + 0x108);
    }
    else {
      fVar2 = 0.0;
      if (0.0 <= param_2) {
        fVar2 = param_2;
      }
      param_2 = (*(float *)(lVar1 + 0x20) - *(float *)(lVar1 + 0x84)) + param_1 + fVar2 +
                *(float *)(lVar1 + 0x14c) + *(float *)(lVar1 + 0x148);
    }
    *(float *)(lVar1 + 0x100) = param_2;
    *(undefined4 *)(lVar1 + 0x104) = *(undefined4 *)(lVar1 + 0x10c);
    *(undefined8 *)(lVar1 + 0x128) = *(undefined8 *)(lVar1 + 0x130);
    *(undefined4 *)(lVar1 + 0x138) = *(undefined4 *)(lVar1 + 0x13c);
    *(undefined1 *)(lVar1 + 0x140) = 1;
  }
  return;
}

