/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfef8e0
 * RVA: 0x3EF8E0
 * Ghidra symbol: FUN_1e5dcfef8e0
 * Signature: undefined FUN_1e5dcfef8e0(void)
 */

void FUN_1e5dcfef8e0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar3 = FUN_1e5dd0d5d34(0);
  if ((*(longlong *)(param_1 + 0x7e0) <= lVar3) ||
     (*(longlong *)(param_1 + 0x7e0) == 0x7fffffffffffffff)) {
    lVar6 = 0x3f;
    *(undefined8 *)(param_1 + 0x7e0) = 0x7fffffffffffffff;
    lVar7 = param_1;
    do {
      lVar4 = FUN_1e5dcc0eab0(lVar7);
      while (lVar2 = lVar4, lVar2 != 0) {
        lVar5 = FUN_1e5dcc0eaa0(lVar2);
        lVar4 = FUN_1e5dcc50d80(lVar2);
        lVar1 = *(longlong *)(lVar5 + 0x68);
        if (lVar1 != 0) {
          if (lVar1 < lVar3) {
            FUN_1e5dcffdd10(lVar2);
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar5 + 0x60));
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar5 + 0x50));
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar5 + 0x58));
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar5 + 0x40));
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar5 + 0x48));
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar5);
            *(int *)(param_1 + 0x7e8) = *(int *)(param_1 + 0x7e8) + -1;
          }
          else if (lVar1 < *(longlong *)(param_1 + 0x7e0)) {
            *(longlong *)(param_1 + 0x7e0) = lVar1;
          }
        }
      }
      lVar7 = lVar7 + 0x20;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  return;
}

