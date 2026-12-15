/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc37670
 * RVA: 0x37670
 * Ghidra symbol: FUN_1e5dcc37670
 * Signature: undefined FUN_1e5dcc37670(void)
 */

longlong FUN_1e5dcc37670(longlong *param_1,undefined1 *param_2,longlong param_3)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  for (lVar4 = param_3; 0 < lVar4; lVar4 = lVar4 + lVar2) {
    if ((*(longlong *)param_1[7] == 0) || (iVar3 = *(int *)param_1[10], iVar3 < 1)) {
      iVar3 = (**(code **)(*param_1 + 0x38))(param_1);
      if (iVar3 == -1) break;
      *param_2 = (char)iVar3;
      lVar2 = -1;
      lVar5 = 1;
    }
    else {
      lVar5 = lVar4;
      if (iVar3 <= lVar4) {
        lVar5 = (longlong)iVar3;
      }
      FUN_1e5dd16b4d0(param_2,*(longlong *)param_1[7],lVar5);
      piVar1 = (int *)param_1[10];
      lVar2 = -lVar5;
      *piVar1 = *piVar1 - (int)lVar5;
      *(longlong *)param_1[7] = *(longlong *)param_1[7] + (longlong)(int)lVar5;
    }
    param_2 = param_2 + lVar5;
  }
  return param_3 - lVar4;
}

