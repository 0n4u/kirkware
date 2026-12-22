/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfbf6e0
 * RVA: 0x3BF6E0
 * Ghidra symbol: FUN_1e5dcfbf6e0
 * Signature: undefined FUN_1e5dcfbf6e0(void)
 */

ulonglong FUN_1e5dcfbf6e0(uint *param_1,int param_2,int param_3,undefined8 param_4,uint *param_5)

{
  uint uVar1;
  byte *pbVar2;
  longlong lVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint *local_res8;
  uint local_res18 [2];
  undefined8 local_res20;
  
  uVar9 = 0;
  iVar4 = param_2;
  if (param_3 < 0) {
    iVar4 = param_2 + param_3;
    if (param_3 != -0x15) {
      iVar4 = param_2;
    }
    uVar9 = 3;
    if (param_3 != -0x15) {
      uVar9 = 1;
    }
    param_3 = 0;
  }
  uVar10 = *param_1;
  uVar8 = 0;
  piVar5 = *(int **)(param_1 + 2);
  local_res20 = param_4;
  if (uVar10 != 0) {
    do {
      if ((*piVar5 == iVar4) && (piVar5[1] == param_3)) goto LAB_1e5dcfbf7db;
      uVar8 = uVar8 + 1;
      piVar5 = piVar5 + 3;
    } while (uVar8 < uVar10);
  }
  uVar1 = uVar10 + 1;
  uVar7 = (ulonglong)uVar1;
  if (param_1[1] < uVar1) {
    uVar10 = uVar10 + 8 & 0xfffffff8;
    uVar6 = FUN_1e5dcf7cd80(param_4,0xc,param_1[1],uVar10,*(int **)(param_1 + 2),local_res18);
    *(undefined8 *)(param_1 + 2) = uVar6;
    if (local_res18[0] != 0) {
      return (ulonglong)local_res18[0];
    }
    param_1[1] = uVar10;
  }
  lVar3 = *(longlong *)(param_1 + 2);
  *param_1 = uVar1;
  *(int *)(lVar3 + -0xc + uVar7 * 0xc) = iVar4;
  *(int *)(lVar3 + -8 + uVar7 * 0xc) = param_3;
  *(undefined4 *)(lVar3 + -4 + uVar7 * 0xc) = uVar9;
LAB_1e5dcfbf7db:
  if (param_1[4] == 0) {
    uVar7 = FUN_1e5dcfc0490(param_1 + 4,local_res20,&local_res8);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
  }
  else {
    local_res8 = (uint *)(*(longlong *)(param_1 + 6) + ((ulonglong)param_1[4] * 3 + -3) * 8);
  }
  if (*local_res8 <= uVar8) {
    uVar7 = FUN_1e5dcfc0400(local_res8,uVar8 + 1,local_res20);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    *local_res8 = uVar8 + 1;
  }
  pbVar2 = (byte *)((ulonglong)(uVar8 >> 3) + *(longlong *)(local_res8 + 2));
  *pbVar2 = *pbVar2 | (byte)(0x80 >> ((byte)uVar8 & 7));
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar8;
  }
  return 0;
}

