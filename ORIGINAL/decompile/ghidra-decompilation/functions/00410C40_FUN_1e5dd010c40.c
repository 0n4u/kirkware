/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd010c40
 * RVA: 0x410C40
 * Ghidra symbol: FUN_1e5dd010c40
 * Signature: undefined FUN_1e5dd010c40(void)
 */

longlong FUN_1e5dd010c40(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  
  lVar1 = *param_1 - *param_2;
  if (0x8637bd05af5 < lVar1) {
    return 0x7fffffffffffffff;
  }
  if (lVar1 < -0x8637bd05af5) {
    return -0x8000000000000000;
  }
  return ((longlong)(int)param_1[1] - (longlong)(int)param_2[1]) + lVar1 * 1000000;
}

