/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce786e0
 * RVA: 0x2786E0
 * Ghidra symbol: FUN_1e5dce786e0
 * Signature: undefined FUN_1e5dce786e0(void)
 */

int FUN_1e5dce786e0(undefined8 param_1,int *param_2)

{
  int *piVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
joined_r0x01e5dce786ff:
  if (param_2 == (int *)0x0) {
    return -1;
  }
  iVar3 = *param_2;
  switch(iVar3) {
  case 0:
    iVar3 = param_2[4];
    if ((iVar3 == -1) || (iVar3 == -2)) {
      param_2 = *(int **)(*(longlong *)(*(longlong *)(param_2 + 2) + 0x10) + 8);
      goto joined_r0x01e5dce786ff;
    }
    if (iVar3 == -3) {
      param_2 = *(int **)(*(longlong *)(param_2 + 2) + 8);
      goto joined_r0x01e5dce786ff;
    }
    break;
  case 1:
    if (param_2[4] == -1) {
      return iVar5;
    }
    if (param_2[4] == -2) {
      return iVar5;
    }
    break;
  case 2:
    iVar5 = iVar5 + param_2[4];
    break;
  case 5:
  case 0xf:
    goto switchD_1e5dce78730_caseD_5;
  case 0xd:
  case 0x12:
  case 0x13:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
    if (iVar3 == 0x12) {
      piVar1 = *(int **)(param_2 + 2);
      if (*(longlong *)(*(longlong *)(piVar1 + 2) + 8) != *(longlong *)(param_2 + 4)) {
        return -1;
      }
      iVar3 = *piVar1;
      if (iVar3 == 2) {
        *param_2 = 0x17;
      }
      else if (iVar3 == 5) {
        *param_2 = 0x16;
      }
      else {
        if (iVar3 == 0xe) {
          if (*(char *)((longlong)piVar1 + 0x25) == '\0') {
            return -1;
          }
          *param_2 = 0x19;
          goto LAB_1e5dce78822;
        }
        if (iVar3 != 0xf) {
          return -1;
        }
        *param_2 = 0x18;
      }
    }
    else if (2 < iVar3 - 0x16U) {
      if (iVar3 != 0x19) {
        return -1;
      }
LAB_1e5dce78822:
      if (*(char *)(*(longlong *)(param_2 + 2) + 0x25) == '\0') {
        return -1;
      }
      if (*(longlong *)(param_2 + 0x4a) != *(longlong *)(param_2 + 0x48)) {
        return -1;
      }
      iVar5 = iVar5 + (int)*(longlong *)(param_2 + 0x48);
      goto switchD_1e5dce78730_caseD_10;
    }
    uVar2 = *(ulonglong *)(param_2 + 0x48);
    if (*(ulonglong *)(param_2 + 0x4a) != uVar2) {
      return -1;
    }
    if ((ulonglong)(longlong)(0x7fffffff - iVar5) < uVar2) {
      return -1;
    }
    param_2 = *(int **)(param_2 + 4);
    iVar5 = iVar5 + (int)uVar2;
    goto joined_r0x01e5dce786ff;
  case 0xe:
    if (*(char *)((longlong)param_2 + 0x25) == '\0') {
      return -1;
    }
switchD_1e5dce78730_caseD_5:
    iVar5 = iVar5 + 1;
    break;
  case 0x10:
    goto switchD_1e5dce78730_caseD_10;
  case 0x11:
    iVar3 = FUN_1e5dce786e0(param_1,*(undefined8 *)(param_2 + 2));
    iVar4 = FUN_1e5dce786e0(param_1,*(undefined8 *)(param_2 + 4));
    if (iVar3 < 0) {
      return -1;
    }
    if (iVar3 != iVar4) {
      return -1;
    }
    return iVar3 + iVar5;
  }
  param_2 = *(int **)(param_2 + 2);
  goto joined_r0x01e5dce786ff;
switchD_1e5dce78730_caseD_10:
  param_2 = *(int **)(param_2 + 4);
  goto joined_r0x01e5dce786ff;
}

