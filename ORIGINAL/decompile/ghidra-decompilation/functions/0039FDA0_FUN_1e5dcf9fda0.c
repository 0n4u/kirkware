/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9fda0
 * RVA: 0x39FDA0
 * Ghidra symbol: FUN_1e5dcf9fda0
 * Signature: undefined FUN_1e5dcf9fda0(void)
 */

ulonglong FUN_1e5dcf9fda0(uint *param_1,uint param_2,longlong param_3,int param_4,uint param_5,
                         char param_6)

{
  undefined8 uVar1;
  longlong lVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined *puVar12;
  uint uVar13;
  longlong lVar14;
  ulonglong uVar15;
  uint local_res18 [2];
  
  uVar1 = *(undefined8 *)(param_3 + 0x30);
  uVar10 = (ulonglong)param_2;
  local_res18[0] = 0;
  if (param_5 < 3) {
    param_1[1] = param_5;
    if (param_5 == 0) {
      if (param_2 < 0xe6) {
        uVar9 = FUN_1e5dcf7cd80(uVar1,2,0,uVar10,0,local_res18);
        *(undefined8 *)(param_1 + 2) = uVar9;
        if (local_res18[0] != 0) goto LAB_1e5dcfa0076;
        puVar12 = &DAT_1e5dd199760;
        goto LAB_1e5dcfa0043;
      }
    }
    else if (param_5 == 1) {
      if (param_2 < 0xa7) {
        uVar9 = FUN_1e5dcf7cd80(uVar1,2,0,uVar10,0,local_res18);
        *(undefined8 *)(param_1 + 2) = uVar9;
        if (local_res18[0] != 0) goto LAB_1e5dcfa0076;
        puVar12 = &DAT_1e5dd199930;
        goto LAB_1e5dcfa0043;
      }
    }
    else if ((param_5 == 2) && (param_2 < 0x58)) {
      uVar9 = FUN_1e5dcf7cd80(uVar1,2,0,uVar10,0,local_res18);
      *(undefined8 *)(param_1 + 2) = uVar9;
      if (local_res18[0] != 0) goto LAB_1e5dcfa0076;
      puVar12 = &DAT_1e5dd199a80;
LAB_1e5dcfa0043:
      FUN_1e5dd16b4d0(uVar9,puVar12,uVar10 * 2);
      goto LAB_1e5dcfa0051;
    }
LAB_1e5dcfa0005:
    local_res18[0] = 3;
  }
  else {
    param_1[1] = param_4 + param_5;
    local_res18[0] = FUN_1e5dcf7aad0(param_3);
    if (local_res18[0] != 0) goto LAB_1e5dcfa0076;
    bVar4 = FUN_1e5dcf7a430(param_3,local_res18);
    *param_1 = (uint)bVar4;
    if (local_res18[0] != 0) goto LAB_1e5dcfa0076;
    lVar14 = 2;
    puVar8 = (undefined2 *)FUN_1e5dcf7cd80(uVar1,2,0,param_2,0,local_res18);
    *(undefined2 **)(param_1 + 2) = puVar8;
    if (local_res18[0] != 0) goto LAB_1e5dcfa0076;
    *puVar8 = 0;
    uVar11 = *param_1;
    if (uVar11 == 0) {
      if (param_2 != 0) {
        local_res18[0] = FUN_1e5dcf79e20(param_3,param_2 * 2 + -2);
        if (local_res18[0] != 0) goto LAB_1e5dcfa0076;
        if (1 < param_2) {
          uVar15 = (ulonglong)(param_2 - 1);
          do {
            lVar2 = *(longlong *)(param_1 + 2);
            uVar7 = FUN_1e5dcf7a100(param_3);
            *(undefined2 *)(lVar2 + lVar14) = uVar7;
            lVar14 = lVar14 + 2;
            uVar15 = uVar15 - 1;
          } while (uVar15 != 0);
        }
        FUN_1e5dcf79f60(param_3);
      }
    }
    else {
      if ((uVar11 != 1) && (uVar11 != 2)) goto LAB_1e5dcfa0005;
      uVar15 = 1;
      if (1 < param_2) {
        while (uVar5 = FUN_1e5dcf7a940(param_3,local_res18), local_res18[0] == 0) {
          if (*param_1 == 2) {
            uVar6 = FUN_1e5dcf7a940();
            uVar11 = (uint)uVar6;
          }
          else {
            bVar4 = FUN_1e5dcf7a430(param_3,local_res18);
            uVar11 = (uint)bVar4;
          }
          if (local_res18[0] != 0) break;
          uVar3 = 0xffff - uVar5;
          if ((uint)uVar5 < 0xffff - uVar11 || (uint)uVar5 == 0xffff - uVar11) {
            uVar3 = uVar11;
          }
          lVar14 = uVar15 * 2;
          uVar11 = 0;
          while (uVar11 <= uVar3) {
            uVar11 = uVar11 + 1;
            uVar13 = (int)uVar15 + 1;
            uVar15 = (ulonglong)uVar13;
            *(ushort *)(lVar14 + *(longlong *)(param_1 + 2)) = uVar5;
            lVar14 = lVar14 + 2;
            uVar5 = uVar5 + 1;
            if (param_2 <= uVar13) goto LAB_1e5dcfa0051;
          }
        }
        goto LAB_1e5dcfa0076;
      }
    }
LAB_1e5dcfa0051:
    if (param_6 == '\0') {
      uVar10 = (ulonglong)local_res18[0];
    }
    else {
      uVar10 = FUN_1e5dcf9fc30(param_1,uVar10,uVar1);
      local_res18[0] = (uint)uVar10;
    }
    if ((int)uVar10 == 0) {
      return uVar10;
    }
  }
LAB_1e5dcfa0076:
  FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 2));
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 4));
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  return (ulonglong)local_res18[0];
}

