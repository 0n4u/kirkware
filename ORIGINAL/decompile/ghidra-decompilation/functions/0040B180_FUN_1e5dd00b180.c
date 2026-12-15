/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00b180
 * RVA: 0x40B180
 * Ghidra symbol: FUN_1e5dd00b180
 * Signature: undefined FUN_1e5dd00b180(void)
 */

void FUN_1e5dd00b180(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  if ((param_1 != 0) && (lVar1 = *(longlong *)(param_1 + 0x10), lVar1 != 0)) {
    if (*(int *)(lVar1 + 0xa8) != 5) {
      FUN_1e5dcfe91e0(param_2,param_1,"new tunnel state \'failed\'");
      *(undefined4 *)(lVar1 + 0xa8) = 5;
      FUN_1e5dcfe85c0(lVar1);
      FUN_1e5dcfe85c0(lVar1 + 0x20);
      *(undefined4 *)(param_2 + 0x1378) = 0;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x1338));
      *(undefined8 *)(param_2 + 0x1338) = 0;
    }
    FUN_1e5dcfe8570(lVar1);
    FUN_1e5dcfe8570(lVar1 + 0x20);
    FUN_1e5dd0355f0(param_2,lVar1 + 0x50);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar1);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

