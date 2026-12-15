/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff87d0
 * RVA: 0x3F87D0
 * Ghidra symbol: FUN_1e5dcff87d0
 * Signature: undefined FUN_1e5dcff87d0(void)
 */

void FUN_1e5dcff87d0(longlong param_1,int param_2,longlong param_3,short param_4)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar3 = FUN_1e5dcc0eab0(param_1 + 8);
  while (lVar1 = lVar3, lVar1 != 0) {
    plVar4 = (longlong *)FUN_1e5dcc0eaa0(lVar1);
    lVar3 = FUN_1e5dcc50d80(lVar1);
    if ((param_2 == *(int *)((longlong)plVar4 + 0xc)) && (param_4 == (short)plVar4[1])) {
      lVar6 = -1;
      do {
        lVar7 = lVar6;
        lVar6 = lVar7 + 1;
      } while (*(char *)(param_3 + lVar6) != '\0');
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (*(char *)(*plVar4 + lVar5) != '\0');
      if ((lVar6 != 0) && (*(char *)(lVar7 + param_3) == '.')) {
        lVar6 = lVar7;
      }
      if ((lVar6 == lVar5) && (iVar2 = FUN_1e5dcfe8420(param_3), iVar2 != 0)) {
        FUN_1e5dcffdd10(lVar1);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*plVar4);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar4[2]);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar4);
      }
    }
  }
  return;
}

