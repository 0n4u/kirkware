/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fa5c0
 * RVA: 0x4FA5C0
 * Ghidra symbol: FUN_1e5dd0fa5c0
 * Signature: undefined FUN_1e5dd0fa5c0(void)
 */

undefined8
FUN_1e5dd0fa5c0(undefined8 param_1,ulonglong param_2,longlong param_3,ulonglong param_4,
               ulonglong *param_5)

{
  if (param_4 < param_2) {
    return 0xffffff76;
  }
  FUN_1e5dd16b4d0(param_3,param_1,param_2);
  FUN_1e5dd16b110(param_2 + param_3,0,param_4 - param_2);
  *param_5 = param_2;
  return 0;
}

