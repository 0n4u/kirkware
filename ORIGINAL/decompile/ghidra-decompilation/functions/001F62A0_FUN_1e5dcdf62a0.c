/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf62a0
 * RVA: 0x1F62A0
 * Ghidra symbol: FUN_1e5dcdf62a0
 * Signature: undefined FUN_1e5dcdf62a0(void)
 */

uint * FUN_1e5dcdf62a0(uint *param_1,int *param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint local_res18 [2];
  int local_res20;
  uint local_78;
  int local_74;
  uint *local_70;
  ulonglong local_68;
  uint *local_60;
  uint *local_58;
  
  iVar10 = param_3 + -1 + param_2[2];
  uVar5 = 0x40000000;
  local_res18[0] = 0x40000000;
  puVar8 = (uint *)0x0;
  uVar3 = 0;
  iVar10 = iVar10 - iVar10 % param_2[2];
  local_68 = 0;
  local_70 = (uint *)0x0;
  if ((*param_2 < iVar10) || (local_74 = param_2[1], local_74 < param_4)) {
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[0] = 0;
    param_1[1] = 0;
    return param_1;
  }
  puVar6 = (uint *)(param_2 + 6);
  puVar7 = *(uint **)puVar6;
  uVar13 = *puVar7;
  uVar9 = uVar5;
  local_res20 = param_4;
  local_78 = uVar13;
  local_60 = puVar7;
  local_58 = puVar6;
  if ((int)(uVar13 + iVar10) <= *param_2) {
    do {
      uVar3 = FUN_1e5dcdf61e0(uVar13,puVar7,uVar13,iVar10,local_res18);
      if (param_2[4] == 0) {
        uVar13 = uVar9;
        if ((int)uVar5 <= (int)uVar3) {
          puVar6 = puVar8;
          uVar3 = uVar5;
        }
LAB_1e5dcdf63ce:
        uVar5 = uVar3;
        puVar8 = puVar6;
        uVar9 = uVar13;
      }
      else if (((int)(local_res20 + uVar3) <= param_2[1]) &&
              ((uVar13 = local_res18[0], (int)uVar3 < (int)uVar5 ||
               ((uVar3 == uVar5 && ((int)local_res18[0] < (int)uVar9)))))) goto LAB_1e5dcdf63ce;
      puVar6 = puVar7 + 2;
      puVar7 = *(uint **)(puVar7 + 2);
      uVar13 = *puVar7;
    } while ((int)(uVar13 + iVar10) <= *param_2);
    local_res18[0] = uVar9;
    local_70 = puVar8;
    if (puVar8 == (uint *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = **(uint **)puVar8;
      local_68 = (ulonglong)uVar3;
    }
  }
  puVar8 = local_60;
  uVar13 = local_78;
  if (param_2[4] == 1) {
    while ((int)uVar13 < iVar10) {
      puVar6 = puVar8 + 2;
      puVar8 = *(uint **)puVar6;
      uVar13 = **(uint **)puVar6;
    }
    if (puVar8 != (uint *)0x0) {
      puVar7 = *(uint **)(local_60 + 2);
      puVar6 = local_60 + 2;
      uVar13 = *puVar7;
      puVar11 = local_58;
      puVar12 = local_60;
      do {
        uVar9 = *puVar8 - iVar10;
        puVar1 = puVar7;
        puVar2 = puVar6;
        while (puVar6 = puVar2, puVar7 = puVar1, (int)uVar13 <= (int)uVar9) {
          puVar1 = *(uint **)(puVar7 + 2);
          puVar2 = puVar7 + 2;
          puVar11 = puVar6;
          puVar12 = puVar7;
          uVar13 = **(uint **)(puVar7 + 2);
        }
        uVar4 = FUN_1e5dcdf61e0(&local_78,puVar12,uVar9,iVar10,&local_78);
        uVar3 = (uint)local_68;
        if ((((int)(local_res20 + uVar4) <= local_74) && ((int)uVar4 <= (int)uVar5)) &&
           ((((int)uVar4 < (int)uVar5 || ((int)local_78 < (int)local_res18[0])) ||
            ((local_78 == local_res18[0] && ((int)uVar9 < (int)uVar3)))))) {
          local_res18[0] = local_78;
          local_68 = (ulonglong)uVar9;
          uVar5 = uVar4;
          uVar3 = uVar9;
          local_70 = puVar11;
        }
        puVar8 = *(uint **)(puVar8 + 2);
      } while (puVar8 != (uint *)0x0);
    }
  }
  *(uint **)(param_1 + 2) = local_70;
  *param_1 = uVar3;
  param_1[1] = uVar5;
  return param_1;
}

