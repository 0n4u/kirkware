/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f85a0
 * RVA: 0x4F85A0
 * Ghidra symbol: FUN_1e5dd0f85a0
 * Signature: undefined FUN_1e5dd0f85a0(void)
 */

uint FUN_1e5dd0f85a0(uint *param_1,byte param_2,ushort *param_3,int param_4)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  longlong lVar4;
  ushort *puVar5;
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_res10;
  
  uVar3 = 1;
  uVar8 = 1 << (param_2 & 0x1f);
  if (param_4 == 0) {
    local_res10 = CONCAT22(*param_3,(undefined2)local_res10);
    local_res10 = local_res10 & 0xffffff00;
    *param_1 = local_res10;
  }
  else if (param_4 == 1) {
    local_res10 = CONCAT31(local_res10._1_3_,1);
    if (*param_3 < param_3[1]) {
      local_res10 = CONCAT22(*param_3,(undefined2)local_res10);
      *param_1 = local_res10;
      uVar1 = param_3[1];
    }
    else {
      local_res10 = CONCAT22(param_3[1],(undefined2)local_res10);
      *param_1 = local_res10;
      uVar1 = *param_3;
    }
    local_res10 = CONCAT31(local_res10._1_3_,1);
    uVar3 = 2;
    local_res10 = CONCAT22(uVar1,(undefined2)local_res10);
    param_1[1] = local_res10;
  }
  else {
    iVar7 = 1;
    if (param_4 == 2) {
      local_res10 = CONCAT22(*param_3,(undefined2)local_res10);
      local_res10 = CONCAT31(local_res10._1_3_,1);
      *param_1 = local_res10;
      local_res10 = CONCAT22(*param_3,(undefined2)local_res10);
      local_res10 = CONCAT31(local_res10._1_3_,1);
      param_1[2] = local_res10;
      local_res10 = CONCAT31(local_res10._1_3_,2);
      if (param_3[1] < param_3[2]) {
        local_res10 = CONCAT22(param_3[1],(undefined2)local_res10);
        param_1[1] = local_res10;
        uVar1 = param_3[2];
      }
      else {
        local_res10 = CONCAT22(param_3[2],(undefined2)local_res10);
        param_1[1] = local_res10;
        uVar1 = param_3[1];
      }
      local_res10 = CONCAT31(local_res10._1_3_,2);
      uVar3 = 4;
      local_res10 = CONCAT22(uVar1,(undefined2)local_res10);
      param_1[3] = local_res10;
    }
    else if (param_4 == 3) {
      lVar4 = 3;
      uVar3 = 4;
      puVar5 = param_3;
      do {
        if (iVar7 < 4) {
          uVar6 = (ulonglong)(4 - iVar7);
          puVar2 = puVar5;
          do {
            puVar2 = puVar2 + 1;
            uVar1 = *puVar2;
            if (uVar1 < *puVar5) {
              *puVar2 = *puVar5;
              *puVar5 = uVar1;
            }
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        puVar5 = puVar5 + 1;
        iVar7 = iVar7 + 1;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      local_res10 = CONCAT22(*param_3,(undefined2)local_res10);
      local_res10 = CONCAT31(local_res10._1_3_,2);
      *param_1 = local_res10;
      local_res10 = CONCAT22(param_3[1],(undefined2)local_res10);
      local_res10 = CONCAT31(local_res10._1_3_,2);
      param_1[2] = local_res10;
      local_res10 = CONCAT22(param_3[2],(undefined2)local_res10);
      local_res10 = CONCAT31(local_res10._1_3_,2);
      param_1[1] = local_res10;
      local_res10 = CONCAT22(param_3[3],(undefined2)local_res10);
      local_res10 = CONCAT31(local_res10._1_3_,2);
      param_1[3] = local_res10;
    }
    else if (param_4 == 4) {
      uVar1 = param_3[3];
      if (uVar1 < param_3[2]) {
        param_3[3] = param_3[2];
        param_3[2] = uVar1;
      }
      local_res10 = CONCAT22(*param_3,(undefined2)local_res10);
      local_res10 = CONCAT31(local_res10._1_3_,1);
      *param_1 = local_res10;
      local_res10 = CONCAT22(param_3[1],(undefined2)local_res10);
      local_res10 = CONCAT31(local_res10._1_3_,2);
      param_1[1] = local_res10;
      local_res10 = CONCAT22(*param_3,(undefined2)local_res10);
      local_res10 = CONCAT31(local_res10._1_3_,1);
      param_1[2] = local_res10;
      local_res10 = CONCAT22(param_3[2],(undefined2)local_res10);
      local_res10 = CONCAT31(local_res10._1_3_,3);
      param_1[3] = local_res10;
      local_res10 = CONCAT22(*param_3,(undefined2)local_res10);
      local_res10 = CONCAT31(local_res10._1_3_,1);
      param_1[4] = local_res10;
      local_res10 = CONCAT22(param_3[1],(undefined2)local_res10);
      local_res10 = CONCAT31(local_res10._1_3_,2);
      param_1[5] = local_res10;
      local_res10 = CONCAT22(*param_3,(undefined2)local_res10);
      local_res10 = CONCAT31(local_res10._1_3_,1);
      uVar3 = 8;
      param_1[6] = local_res10;
      local_res10 = CONCAT22(param_3[3],(undefined2)local_res10);
      local_res10 = CONCAT31(local_res10._1_3_,3);
      param_1[7] = local_res10;
    }
  }
  for (; uVar3 != uVar8; uVar3 = uVar3 * 2) {
    FUN_1e5dd16b4d0(param_1 + uVar3,param_1);
  }
  return uVar8;
}

