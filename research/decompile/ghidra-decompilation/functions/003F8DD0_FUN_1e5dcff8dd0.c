/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff8dd0
 * RVA: 0x3F8DD0
 * Ghidra symbol: FUN_1e5dcff8dd0
 * Signature: undefined FUN_1e5dcff8dd0(void)
 */

void FUN_1e5dcff8dd0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = FUN_1e5dcc0eab0(lVar1);
    while (lVar2 != 0) {
      lVar3 = FUN_1e5dcc0eaa0(lVar2);
      lVar2 = FUN_1e5dcc50d80(lVar2);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar3 + 0x20));
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar3);
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar1 + 0x20));
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar1);
    *param_1 = 0;
  }
  return;
}

