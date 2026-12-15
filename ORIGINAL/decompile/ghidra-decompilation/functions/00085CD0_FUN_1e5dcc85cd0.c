/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc85cd0
 * RVA: 0x85CD0
 * Ghidra symbol: FUN_1e5dcc85cd0
 * Signature: undefined FUN_1e5dcc85cd0(void)
 */

longlong FUN_1e5dcc85cd0(longlong *param_1,undefined1 *param_2,longlong param_3)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = param_3;
  if (param_1[0xd] == 0) {
    if (*(longlong *)param_1[8] == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)param_1[0xb];
    }
    if (0 < param_3) {
      if (0 < iVar2) {
        lVar3 = (longlong)iVar2;
        if (param_3 < iVar2) {
          lVar3 = param_3;
        }
        FUN_1e5dd16b4d0(*(longlong *)param_1[8],param_2,lVar3);
        lVar5 = param_3 - lVar3;
        param_2 = param_2 + lVar3;
        *(int *)param_1[0xb] = *(int *)param_1[0xb] - (int)lVar3;
        *(longlong *)param_1[8] = *(longlong *)param_1[8] + (longlong)(int)lVar3;
        if (lVar5 < 1) goto LAB_1e5dcc85de5;
      }
      if (param_1[0x10] != 0) {
        lVar3 = FUN_1e5dd0cc400(param_2,1,lVar5);
        lVar5 = lVar5 - lVar3;
      }
    }
  }
  else {
    for (; 0 < lVar5; lVar5 = lVar5 + lVar3) {
      if ((*(longlong *)param_1[8] == 0) || (iVar2 = *(int *)param_1[0xb], iVar2 < 1)) {
        iVar2 = (**(code **)(*param_1 + 0x18))(param_1,*param_2);
        if (iVar2 == -1) break;
        lVar3 = -1;
        lVar4 = 1;
      }
      else {
        lVar4 = lVar5;
        if (iVar2 <= lVar5) {
          lVar4 = (longlong)iVar2;
        }
        FUN_1e5dd16b4d0(*(longlong *)param_1[8],param_2,lVar4);
        piVar1 = (int *)param_1[0xb];
        lVar3 = -lVar4;
        *piVar1 = *piVar1 - (int)lVar4;
        *(longlong *)param_1[8] = *(longlong *)param_1[8] + (longlong)(int)lVar4;
      }
      param_2 = param_2 + lVar4;
    }
  }
LAB_1e5dcc85de5:
  return param_3 - lVar5;
}

