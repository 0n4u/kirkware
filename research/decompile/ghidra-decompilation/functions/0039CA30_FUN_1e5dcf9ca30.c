/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9ca30
 * RVA: 0x39CA30
 * Ghidra symbol: FUN_1e5dcf9ca30
 * Signature: undefined FUN_1e5dcf9ca30(void)
 */

int FUN_1e5dcf9ca30(int *param_1,int *param_2,longlong param_3)

{
  int iVar1;
  int iVar3;
  int **ppiVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *local_res8;
  code *pcVar2;
  
  local_res8 = *(int **)(param_1 + 0xb8);
  iVar1 = 0;
  iVar7 = 0;
  piVar6 = local_res8;
  if ((local_res8 != (int *)0x0) && (*local_res8 == 0)) {
    piVar6 = (int *)0x0;
  }
  if (*(int *)(param_3 + 0x14) == 0xb) {
    (**(code **)(param_3 + 0x18))(param_1,param_2);
    return param_2[6];
  }
  iVar3 = 0;
  switch(*(undefined4 *)(param_3 + 0x10)) {
  case 3:
    param_1 = param_1 + 0x44;
    break;
  case 4:
    local_res8 = param_1 + 0x36;
    ppiVar4 = &local_res8;
    piVar5 = local_res8;
    if (piVar6 != (int *)0x0) {
      iVar7 = *piVar6;
      ppiVar4 = (int **)(piVar6 + 0x46);
      piVar5 = *ppiVar4;
    }
    goto LAB_1e5dcf9cb5c;
  case 5:
    local_res8 = param_1 + 0x45;
    ppiVar4 = &local_res8;
    piVar5 = local_res8;
    iVar7 = iVar3;
    if (piVar6 != (int *)0x0) {
      iVar7 = *piVar6;
      ppiVar4 = (int **)(piVar6 + 0x68);
      piVar5 = *ppiVar4;
    }
    goto LAB_1e5dcf9cb5c;
  case 6:
    local_res8 = param_1 + 0x9f;
    ppiVar4 = &local_res8;
    piVar5 = local_res8;
    iVar7 = iVar3;
    if (piVar6 != (int *)0x0) {
      ppiVar4 = (int **)(piVar6 + 0x8c);
      piVar5 = *ppiVar4;
      iVar7 = *piVar6;
    }
    goto LAB_1e5dcf9cb5c;
  case 7:
    local_res8 = param_2;
    goto LAB_1e5dcf9cb54;
  case 8:
    break;
  case 9:
    goto LAB_1e5dcf9cb54;
  default:
    param_1 = param_1 + 0x36;
  }
  local_res8 = param_1;
LAB_1e5dcf9cb54:
  ppiVar4 = &local_res8;
  piVar5 = local_res8;
  iVar7 = iVar3;
LAB_1e5dcf9cb5c:
  if (piVar5 != (int *)0x0) {
    if (*(int *)(param_3 + 0x14) - 9U < 2) {
      pcVar2 = *(code **)(param_2 + 0x22);
    }
    else {
      pcVar2 = *(code **)(param_2 + 0x20);
    }
    iVar1 = (*pcVar2)(param_2,param_3,ppiVar4,iVar7,0);
  }
  return iVar1;
}

