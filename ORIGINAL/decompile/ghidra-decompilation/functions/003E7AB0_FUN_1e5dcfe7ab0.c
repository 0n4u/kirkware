/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7ab0
 * RVA: 0x3E7AB0
 * Ghidra symbol: FUN_1e5dcfe7ab0
 * Signature: undefined FUN_1e5dcfe7ab0(void)
 */

int FUN_1e5dcfe7ab0(longlong param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)(param_1 + 0x160);
  *plVar5 = (longlong)param_2;
  lVar2 = (**(code **)(*param_2 + 0x28))();
  if ((lVar2 != 0) && (*(char *)(param_1 + 0xa42) != '\0')) {
    plVar3 = (longlong *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
    if (plVar3 == (longlong *)0x0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
      return 0x1b;
    }
    plVar3[2] = (longlong)plVar3;
    *(undefined4 *)(plVar3 + 3) = 3;
    *plVar3 = (longlong)&PTR_s_cr_lineconv_1e5dd1ae6c0;
    FUN_1e5dcfe8950(plVar3 + 4,0x4000,1);
    if ((*plVar5 == 0) &&
       (iVar1 = FUN_1e5dcfe76c0(param_1,*(undefined8 *)(param_1 + 0x1160)), iVar1 != 0)) {
      (**(code **)(*plVar3 + 0x18))(param_1,plVar3);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar3);
      return iVar1;
    }
    lVar2 = *plVar5;
    if (lVar2 != 0) {
      lVar4 = lVar2;
      do {
        lVar2 = lVar4;
        if ((int)plVar3[3] <= *(int *)(lVar4 + 0x18)) break;
        lVar2 = *(longlong *)(lVar4 + 8);
        plVar5 = (longlong *)(lVar4 + 8);
        lVar4 = lVar2;
      } while (lVar2 != 0);
    }
    plVar3[1] = lVar2;
    *plVar5 = (longlong)plVar3;
  }
  return 0;
}

