/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd129490
 * RVA: 0x529490
 * Ghidra symbol: FUN_1e5dd129490
 * Signature: undefined FUN_1e5dd129490(void)
 */

longlong FUN_1e5dd129490(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = 5;
  if (0x4f < (ulonglong)(param_2 * 0x40)) {
    lVar1 = 0xb;
  }
  return lVar1 * param_1 + 1;
}

