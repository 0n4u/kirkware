/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfee680
 * RVA: 0x3EE680
 * Ghidra symbol: FUN_1e5dcfee680
 * Signature: undefined FUN_1e5dcfee680(void)
 */

void FUN_1e5dcfee680(longlong param_1,char param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  
  plVar1 = (longlong *)(param_1 + 0xa78);
  if (*(longlong *)(param_1 + 0x7d8) == 0) {
    FUN_1e5dcff7940(param_1,2,2);
  }
  else {
    FUN_1e5dcff7940(param_1,2,2);
    iVar3 = FUN_1e5dcfee850(param_1,*plVar1,*(undefined8 *)(param_1 + 0x7d8));
    if (iVar3 != 0) {
      uVar4 = FUN_1e5dd0128d0(iVar3);
      FUN_1e5dcfe9190(param_1,"WARNING: failed to save cookies in %s: %s",
                      *(undefined8 *)(param_1 + 0x7d8),uVar4);
    }
  }
  if ((param_2 != '\0') &&
     ((*(longlong *)(param_1 + 0xf8) == 0 ||
      (*plVar1 != *(longlong *)(*(longlong *)(param_1 + 0xf8) + 0xf8))))) {
    lVar2 = *plVar1;
    if (lVar2 != 0) {
      lVar9 = 0x3f;
      lVar8 = lVar2;
      do {
        lVar5 = FUN_1e5dcc0eab0(lVar8);
        while (lVar5 != 0) {
          lVar6 = FUN_1e5dcc0eaa0(lVar5);
          lVar7 = FUN_1e5dcc50d80(lVar5);
          FUN_1e5dcffdd10(lVar5);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar6 + 0x60));
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar6 + 0x50));
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar6 + 0x58));
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar6 + 0x40));
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar6 + 0x48));
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar6);
          lVar5 = lVar7;
        }
        lVar8 = lVar8 + 0x20;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      *(undefined4 *)(lVar2 + 0x7e8) = 0;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar2);
    }
    *(undefined8 *)(param_1 + 0xa78) = 0;
  }
  FUN_1e5dcff7980(param_1,2);
  return;
}

