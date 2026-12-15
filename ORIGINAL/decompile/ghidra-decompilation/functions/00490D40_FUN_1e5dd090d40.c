/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd090d40
 * RVA: 0x490D40
 * Ghidra symbol: FUN_1e5dd090d40
 * Signature: undefined FUN_1e5dd090d40(void)
 */

longlong FUN_1e5dd090d40(undefined4 *param_1)

{
  longlong lVar1;
  
  if (((((uint)param_1[5] < 5) && ((uint)param_1[6] < 5)) && ((uint)(param_1[6] + param_1[5]) < 5))
     && ((uint)param_1[7] < 5)) {
    lVar1 = FUN_1e5dd094e20(*param_1);
    return lVar1 + 0x6ec0;
  }
  return -1;
}

