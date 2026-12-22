/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd032920
 * RVA: 0x432920
 * Ghidra symbol: FUN_1e5dd032920
 * Signature: undefined FUN_1e5dd032920(void)
 */

void FUN_1e5dd032920(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    FUN_1e5dd0423a0(*(undefined8 *)(lVar1 + 0x10));
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar1);
  *param_1 = 0;
  return;
}

