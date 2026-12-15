/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe0ba0
 * RVA: 0x3E0BA0
 * Ghidra symbol: FUN_1e5dcfe0ba0
 * Signature: undefined FUN_1e5dcfe0ba0(void)
 */

undefined4 FUN_1e5dcfe0ba0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x60));
  uVar2 = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  if (param_2 != 0) {
    lVar1 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_2);
    *(longlong *)(param_1 + 0x60) = lVar1;
    if (lVar1 == 0) {
      uVar2 = 0x1b;
    }
    return uVar2;
  }
  return 0;
}

