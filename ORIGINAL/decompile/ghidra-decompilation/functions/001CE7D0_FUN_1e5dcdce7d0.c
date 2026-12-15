/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdce7d0
 * RVA: 0x1CE7D0
 * Ghidra symbol: FUN_1e5dcdce7d0
 * Signature: undefined FUN_1e5dcdce7d0(void)
 */

void FUN_1e5dcdce7d0(longlong param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  if ((((*(char *)(param_1 + 0xb9) == '\0') || ('\0' < *(char *)(param_1 + 0xd0))) ||
      ('\0' < *(char *)(param_1 + 0xd1))) &&
     (((*(char *)(param_1 + 0xbd) == '\0' || (*(char *)(param_1 + 0xd9) != '\0')) ||
      (*(char *)(param_1 + 0xd8) < '\x01')))) {
    fVar1 = *(float *)(param_1 + 0x48);
    if (fVar1 == 0.0) {
      fVar1 = (float)(int)(*(float *)(param_1 + 0x118) - *(float *)(param_1 + 0x110));
    }
    *param_2 = fVar1;
    fVar1 = *(float *)(param_1 + 0x4c);
    if (fVar1 == 0.0) {
      fVar1 = (float)(int)(*(float *)(param_1 + 0x11c) - *(float *)(param_1 + 0x114));
    }
    param_2[1] = fVar1;
    fVar1 = *(float *)(param_1 + 0x48);
    if (fVar1 == 0.0) {
      fVar1 = *(float *)(param_1 + 0x118);
      if (*(float *)(param_1 + 0x118) <= *(float *)(param_1 + 0x120)) {
        fVar1 = *(float *)(param_1 + 0x120);
      }
      fVar1 = (float)(int)(fVar1 - *(float *)(param_1 + 0x110));
    }
    *param_3 = fVar1;
    fVar1 = *(float *)(param_1 + 0x4c);
    if (fVar1 == 0.0) {
      fVar1 = *(float *)(param_1 + 0x11c);
      if (*(float *)(param_1 + 0x11c) <= *(float *)(param_1 + 0x124)) {
        fVar1 = *(float *)(param_1 + 0x124);
      }
      fVar1 = (float)(int)(fVar1 - *(float *)(param_1 + 0x114));
    }
    param_3[1] = fVar1;
    return;
  }
  *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)param_3 = *(undefined8 *)(param_1 + 0x40);
  return;
}

