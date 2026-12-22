/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd010bd0
 * RVA: 0x410BD0
 * Ghidra symbol: FUN_1e5dd010bd0
 * Signature: undefined FUN_1e5dd010bd0(void)
 */

longlong FUN_1e5dd010bd0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  
  lVar1 = *param_1 - *param_2;
  if (0x20c49ba5e353f6 < lVar1) {
    return 0x7fffffffffffffff;
  }
  if (lVar1 < -0x20c49ba5e353f6) {
    return -0x8000000000000000;
  }
  return (longlong)((((int)param_1[1] - (int)param_2[1]) + 999) / 1000) + lVar1 * 1000;
}

