/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdca860
 * RVA: 0x1CA860
 * Ghidra symbol: FUN_1e5dcdca860
 * Signature: undefined FUN_1e5dcdca860(void)
 */

longlong FUN_1e5dcdca860(float *param_1,int param_2)

{
  longlong lVar1;
  uint7 uVar2;
  
  lVar1 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  uVar2 = (uint7)((ulonglong)DAT_1e5dd3ea8c8 >> 8);
  if (((((param_1[3] < *(float *)(lVar1 + 0x23c) || param_1[3] == *(float *)(lVar1 + 0x23c)) ||
        (*(float *)(lVar1 + 0x244) < param_1[1] || *(float *)(lVar1 + 0x244) == param_1[1])) ||
       (param_1[2] < *(float *)(lVar1 + 0x238) || param_1[2] == *(float *)(lVar1 + 0x238))) ||
      (*(float *)(lVar1 + 0x240) < *param_1 || *(float *)(lVar1 + 0x240) == *param_1)) &&
     ((param_2 == 0 ||
      ((param_2 != *(int *)(DAT_1e5dd3ea8c8 + 0x40a8) &&
       (param_2 != *(int *)(DAT_1e5dd3ea8c8 + 0x4b20))))))) {
    return CONCAT71(uVar2,*(char *)(DAT_1e5dd3ea8c8 + 0x5fb0) == '\0');
  }
  return (ulonglong)uVar2 << 8;
}

