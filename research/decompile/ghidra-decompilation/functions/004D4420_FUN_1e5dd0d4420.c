/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d4420
 * RVA: 0x4D4420
 * Ghidra symbol: FUN_1e5dd0d4420
 * Signature: undefined FUN_1e5dd0d4420(void)
 */

longlong FUN_1e5dd0d4420(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong uVar1;
  
  uVar1 = FUN_1e5dd0de230(param_2,param_3);
  FUN_1e5dd16b4d0(param_1,param_2,uVar1 * 2);
  if (uVar1 < param_3) {
    FUN_1e5dd16b110(uVar1 * 2 + param_1,0,(param_3 - uVar1) * 2);
  }
  return param_1;
}

