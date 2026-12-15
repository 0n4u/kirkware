/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fa0e0
 * RVA: 0x4FA0E0
 * Ghidra symbol: FUN_1e5dd0fa0e0
 * Signature: undefined FUN_1e5dd0fa0e0(void)
 */

undefined8 FUN_1e5dd0fa0e0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  
  if (*(longlong *)(param_1 + 0x28) != 0) {
    return 0xffffff75;
  }
  lVar1 = _calloc_base(1,param_3);
  *(longlong *)(param_1 + 0x28) = lVar1;
  if (lVar1 == 0) {
    return 0xffffff73;
  }
  *(undefined8 *)(param_1 + 0x30) = param_3;
  FUN_1e5dd16b4d0(lVar1,param_2,param_3);
  return 0;
}

