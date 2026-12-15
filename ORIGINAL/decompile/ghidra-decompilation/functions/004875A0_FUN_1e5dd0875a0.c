/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0875a0
 * RVA: 0x4875A0
 * Ghidra symbol: FUN_1e5dd0875a0
 * Signature: undefined FUN_1e5dd0875a0(void)
 */

undefined4 FUN_1e5dd0875a0(longlong *param_1,uint param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  bool bVar3;
  longlong local_res8;
  longlong local_res18;
  
  if ((*param_1 == 0) && (param_1[1] != 0)) {
    return 0xb;
  }
  if ((param_1[3] == 0) && (param_1[4] != 0)) {
    return 0xb;
  }
  lVar1 = param_1[7];
  if (lVar1 == 0) {
    return 0xb;
  }
  if (*(longlong *)(lVar1 + 0x18) == 0) {
    return 0xb;
  }
  if (4 < param_2) {
    return 0xb;
  }
  if (*(char *)((longlong)(int)param_2 + 0x60 + lVar1) == '\0') {
    return 0xb;
  }
  if ((((((param_1[8] != 0) || (param_1[9] != 0)) || (param_1[10] != 0)) ||
       ((param_1[0xb] != 0 || (param_1[0xd] != 0)))) ||
      ((param_1[0xe] != 0 || ((param_1[0xf] != 0 || ((int)param_1[0x10] != 0)))))) ||
     (*(int *)((longlong)param_1 + 0x84) != 0)) {
    return 8;
  }
  switch(*(undefined4 *)(lVar1 + 0x50)) {
  case 0:
    if (param_2 == 1) {
      *(undefined4 *)(lVar1 + 0x50) = 1;
    }
    else if (param_2 == 2) {
      *(undefined4 *)(lVar1 + 0x50) = 2;
    }
    else if (param_2 == 3) {
      *(undefined4 *)(lVar1 + 0x50) = 3;
    }
    else if (param_2 == 4) {
      *(undefined4 *)(lVar1 + 0x50) = 4;
    }
    goto LAB_1e5dd0876ed;
  case 1:
    bVar3 = param_2 == 1;
    break;
  case 2:
    bVar3 = param_2 == 2;
    break;
  case 3:
    bVar3 = param_2 == 3;
    break;
  case 4:
    bVar3 = param_2 == 4;
    break;
  case 5:
    return 1;
  default:
    goto switchD_1e5dd087686_caseD_6;
  }
  if ((!bVar3) || (*(longlong *)(lVar1 + 0x58) != param_1[1])) {
switchD_1e5dd087686_caseD_6:
    return 0xb;
  }
LAB_1e5dd0876ed:
  local_res18 = 0;
  local_res8 = 0;
  uVar2 = (*(code *)((undefined8 *)param_1[7])[3])
                    (*(undefined8 *)param_1[7],param_1[6],*param_1,&local_res18,param_1[1],
                     param_1[3],&local_res8,param_1[4],param_2);
  if (local_res18 != 0) {
    *param_1 = *param_1 + local_res18;
    param_1[1] = param_1[1] - local_res18;
    param_1[2] = param_1[2] + local_res18;
  }
  if (local_res8 != 0) {
    param_1[3] = param_1[3] + local_res8;
    param_1[4] = param_1[4] - local_res8;
    param_1[5] = param_1[5] + local_res8;
  }
  *(longlong *)(param_1[7] + 0x58) = param_1[1];
  switch(uVar2) {
  case 0:
    if ((local_res8 == 0) && (local_res18 == 0)) {
      if (*(char *)(param_1[7] + 0x65) == '\0') {
        *(undefined1 *)(param_1[7] + 0x65) = 1;
        return uVar2;
      }
      return 10;
    }
    break;
  case 1:
    lVar1 = param_1[7];
    if (((*(int *)(lVar1 + 0x50) - 1U & 0xfffffffc) == 0) && (*(int *)(lVar1 + 0x50) != 3)) {
      *(undefined4 *)(lVar1 + 0x50) = 0;
      *(undefined1 *)(param_1[7] + 0x65) = 0;
      return uVar2;
    }
    *(undefined4 *)(lVar1 + 0x50) = 5;
    break;
  case 2:
  case 3:
  case 4:
  case 6:
    break;
  default:
    *(undefined4 *)(param_1[7] + 0x50) = 6;
    return uVar2;
  case 0xc:
    *(undefined1 *)(param_1[7] + 0x65) = 0;
    if (*(int *)(param_1[7] + 0x50) != 3) {
      return uVar2;
    }
    *(undefined4 *)(param_1[7] + 0x50) = 0;
    return uVar2;
  case 0x65:
    *(undefined1 *)(param_1[7] + 0x65) = 0;
    return 0;
  }
  *(undefined1 *)(param_1[7] + 0x65) = 0;
  return uVar2;
}

