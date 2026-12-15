/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fe8b0
 * RVA: 0x4FE8B0
 * Ghidra symbol: FUN_1e5dd0fe8b0
 * Signature: undefined FUN_1e5dd0fe8b0(void)
 */

undefined8 FUN_1e5dd0fe8b0(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  
  if (1 < *(int *)(param_1 + 4) - 1U) {
    return 0xffffff77;
  }
  if (param_3 != 0) {
    lVar1 = _calloc_base(1,param_3);
    *(longlong *)(param_1 + 8) = lVar1;
    if (lVar1 == 0) {
      return 0xffffff73;
    }
    FUN_1e5dd16b4d0(lVar1,param_2,param_3);
    *(longlong *)(param_1 + 0x10) = param_3;
  }
  *(undefined4 *)(param_1 + 4) = 3;
  return 0;
}

