/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce578a0
 * RVA: 0x2578A0
 * Ghidra symbol: FUN_1e5dce578a0
 * Signature: undefined FUN_1e5dce578a0(void)
 */

void FUN_1e5dce578a0(undefined8 param_1,int *param_2,int *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong *plVar9;
  
  iVar8 = *param_2;
  iVar4 = *param_3;
  if ((iVar4 != iVar8) || (param_3[1] != param_2[1])) {
    iVar6 = FUN_1e5dce58740(param_1,param_3);
    iVar7 = FUN_1e5dce58740();
    lVar3 = (longlong)iVar7 * 0xc;
    if (iVar8 == iVar4) {
      plVar9 = (longlong *)(DAT_1e5dd769e88 + (longlong)iVar8 * 0x18);
      iVar8 = FUN_1e5dce58990((longlong)iVar7,iVar8);
      if (param_3[1] < iVar8) {
        lVar1 = *plVar9 + (longlong)iVar6 * 0xc;
        lVar3 = *plVar9 + lVar3;
        if (lVar3 != lVar1) {
          lVar5 = plVar9[1];
          FUN_1e5dd16b4d0(lVar3,lVar1,lVar5 - lVar1);
          plVar9[1] = lVar3 + (lVar5 - lVar1);
        }
      }
      else if (*plVar9 + lVar3 != plVar9[1]) {
        plVar9[1] = *plVar9 + lVar3;
      }
    }
    else {
      plVar9 = (longlong *)(DAT_1e5dd769e88 + (longlong)iVar8 * 0x18);
      plVar2 = (longlong *)(DAT_1e5dd769e88 + (longlong)iVar4 * 0x18);
      if (*plVar9 + lVar3 != plVar9[1]) {
        plVar9[1] = *plVar9 + lVar3;
      }
      lVar1 = *plVar2;
      lVar3 = lVar1 + (longlong)iVar6 * 0xc;
      if (lVar1 != lVar3) {
        lVar5 = plVar2[1];
        FUN_1e5dd16b4d0(lVar1,lVar3,lVar5 - lVar3);
        plVar2[1] = (lVar5 - lVar3) + lVar1;
      }
      if (*param_2 < *param_3) {
        FUN_1e5dce66350(plVar9,plVar9[1],*plVar2,(plVar2[1] - *plVar2 >> 2) * -0x5555555555555555);
      }
      if (*param_2 < *param_3) {
        FUN_1e5dce58a90();
      }
    }
    DAT_1e5dd769edd = 1;
  }
  return;
}

