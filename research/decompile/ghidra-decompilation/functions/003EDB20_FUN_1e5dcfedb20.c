/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfedb20
 * RVA: 0x3EDB20
 * Ghidra symbol: FUN_1e5dcfedb20
 * Signature: undefined FUN_1e5dcfedb20(void)
 */

void FUN_1e5dcfedb20(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (param_1 != 0) {
    lVar5 = 0x3f;
    lVar4 = param_1;
    do {
      lVar1 = FUN_1e5dcc0eab0(lVar4);
      while (lVar1 != 0) {
        lVar2 = FUN_1e5dcc0eaa0(lVar1);
        lVar3 = FUN_1e5dcc50d80(lVar1);
        FUN_1e5dcffdd10(lVar1);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar2 + 0x60));
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar2 + 0x50));
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar2 + 0x58));
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar2 + 0x40));
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar2 + 0x48));
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar2);
        lVar1 = lVar3;
      }
      lVar4 = lVar4 + 0x20;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    *(undefined4 *)(param_1 + 0x7e8) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1);
  }
  return;
}

