/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd4720
 * RVA: 0x1D4720
 * Ghidra symbol: FUN_1e5dcdd4720
 * Signature: undefined FUN_1e5dcdd4720(void)
 */

longlong FUN_1e5dcdd4720(int param_1,float param_2)

{
  uint7 uVar1;
  
  uVar1 = (uint7)((ulonglong)DAT_1e5dd3ea8c8 >> 8);
  if (*(char *)((longlong)param_1 + 0xe50 + DAT_1e5dd3ea8c8) == '\0') {
    return (ulonglong)uVar1 << 8;
  }
  if (param_2 < 0.0) {
    param_2 = *(float *)(DAT_1e5dd3ea8c8 + 0x6c);
  }
  return CONCAT71(uVar1,param_2 * param_2 <=
                        *(float *)(DAT_1e5dd3ea8c8 + 0x38c0 + (longlong)param_1 * 4));
}

