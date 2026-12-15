/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffb020
 * RVA: 0x3FB020
 * Ghidra symbol: FUN_1e5dcffb020
 * Signature: undefined FUN_1e5dcffb020(void)
 */

undefined8 FUN_1e5dcffb020(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong local_res8;
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    return 1;
  }
  if ((param_2 == (int *)0x0) || (*param_2 != -0x3f212453)) {
    return 2;
  }
  if (*(int **)(param_2 + 0x3a) != (int *)0x0) {
    if (*(int **)(param_2 + 0x3a) != param_1) {
      return 2;
    }
    if (param_1[1] == 0) {
      return 4;
    }
    if (*(char *)((longlong)param_1 + 0x26b) != '\0') {
      return 8;
    }
    iVar1 = param_2[0x18];
    if (iVar1 < 0x10) {
      param_1[2] = param_1[2] + -1;
    }
    if ((*(longlong *)(param_2 + 6) != 0) && (param_2[0x18] - 10U < 6)) {
      FUN_1e5dd004d60(*(longlong *)(param_2 + 6),2);
    }
    if (*(longlong *)(param_2 + 6) != 0) {
      FUN_1e5dcffb790(param_2,param_2[0x19],iVar1 < 0x10);
    }
    cVar2 = FUN_1e5dcff9b40(param_2);
    FUN_1e5dcffdd10(param_2 + 8);
    if (param_2[0x38] == 1) {
      param_2[0x36] = 0;
      param_2[0x37] = 0;
      param_2[0x38] = 0;
    }
    FUN_1e5dd032960(param_2 + 0x4dc);
    param_2[0x18] = 0x10;
    FUN_1e5dcffd3e0(param_1,param_2);
    FUN_1e5dcff9ab0(param_2);
    if ((((*(char *)((longlong)param_2 + 0xa3a) != '\0') && (*(longlong *)(param_2 + 0x3c) == 0)) &&
        (lVar3 = FUN_1e5dd004db0(param_2,&local_res8), lVar3 != -1)) && (local_res8 != 0)) {
      FUN_1e5dd000280(param_2,local_res8,1);
    }
    if (*(longlong *)(param_2 + 0x314) != -1) {
      FUN_1e5dd000470(param_2,*(longlong *)(param_2 + 0x314),&LAB_1e5dcffa940,0);
    }
    lVar3 = FUN_1e5dcc0eab0(param_1 + 4);
    while (lVar3 != 0) {
      lVar4 = FUN_1e5dcc0eaa0(lVar3);
      if (*(int **)(lVar4 + 0x28) == param_2) {
        FUN_1e5dcffdd10(lVar3);
        break;
      }
      lVar3 = FUN_1e5dcc50d80();
    }
    param_2[0x3a] = 0;
    param_2[0x3b] = 0;
    param_2[4] = -1;
    param_2[5] = -1;
    param_1[1] = param_1[1] + -1;
    FUN_1e5dcffd350(param_1);
    if (cVar2 != '\0') {
      uVar5 = FUN_1e5dcffa740(param_1);
      return uVar5;
    }
  }
  return 0;
}

