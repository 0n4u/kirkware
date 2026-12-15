/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1168f0
 * RVA: 0x5168F0
 * Ghidra symbol: FUN_1e5dd1168f0
 * Signature: undefined FUN_1e5dd1168f0(void)
 */

undefined8
FUN_1e5dd1168f0(undefined8 param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,
               ulonglong param_5,ulonglong *param_6,longlong *param_7)

{
  if (param_5 < param_3) {
    return 0xffffff76;
  }
  FUN_1e5dd16b4d0(param_4);
  *param_6 = param_3;
  *param_7 = param_3 * 8;
  return 0;
}

