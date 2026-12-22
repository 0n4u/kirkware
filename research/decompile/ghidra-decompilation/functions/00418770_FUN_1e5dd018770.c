/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd018770
 * RVA: 0x418770
 * Ghidra symbol: FUN_1e5dd018770
 * Signature: undefined FUN_1e5dd018770(void)
 */

undefined8 FUN_1e5dd018770(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x698);
  if (lVar1 != 0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar1 + 0x150));
    *(undefined8 *)(lVar1 + 0x150) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar1 + 0x158));
    *(undefined8 *)(lVar1 + 0x158) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar1);
  }
  return 0;
}

