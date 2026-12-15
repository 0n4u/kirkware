/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc25ab0
 * RVA: 0x25AB0
 * Ghidra symbol: FUN_1e5dcc25ab0
 * Signature: undefined FUN_1e5dcc25ab0(void)
 */

undefined8 *
FUN_1e5dcc25ab0(undefined8 *param_1,undefined8 *param_2,undefined1 (*param_3) [16],int *param_4)

{
  undefined1 auVar1 [16];
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  ulonglong uVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  ulonglong uVar14;
  longlong lVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  undefined8 local_40;
  uint local_38 [2];
  undefined1 local_30;
  
  iVar3 = param_4[1];
  if ((iVar3 < 0) && (*param_4 < 1)) {
    puVar13 = *(undefined1 **)*param_3;
    puVar10 = puVar13 + *(longlong *)(*param_3 + 8);
    for (; puVar13 != puVar10; puVar13 = puVar13 + 1) {
      uVar2 = *puVar13;
      if ((ulonglong)param_2[3] < param_2[2] + 1) {
        (**(code **)*param_2)(param_2);
      }
      *(undefined1 *)(param_2[2] + param_2[1]) = uVar2;
      param_2[2] = param_2[2] + 1;
    }
    *param_1 = param_2;
  }
  else {
    auVar1 = *param_3;
    uVar16 = auVar1._0_4_;
    uVar17 = auVar1._4_4_;
    uVar18 = auVar1._8_4_;
    uVar19 = auVar1._12_4_;
    local_50 = auVar1._0_8_;
    local_40 = 0;
    lVar15 = auVar1._8_8_ + local_50;
    local_38[0] = 0;
    local_48 = lVar15;
    if (local_50 != lVar15) {
      puVar5 = (undefined8 *)FUN_1e5dcc18e10(&local_68,local_50,lVar15,local_38);
      local_40 = *puVar5;
    }
    local_30 = 0;
    iVar11 = 0;
    if (local_50 != local_48) {
      iVar9 = 0x7fffffff;
      iVar11 = 0;
      do {
        puVar7 = &DAT_1e5dd247270;
        if ((iVar11 == iVar3) && (-1 < iVar3)) break;
        if (local_38[0] < 0x25fd) {
          uVar4 = 1;
          do {
            if (local_38[0] < *puVar7) goto LAB_1e5dcc25c4e;
            uVar4 = uVar4 ^ 3;
            puVar7 = puVar7 + 1;
          } while (puVar7 != (uint *)&DAT_1e5dd247598);
          uVar4 = 1;
        }
        else {
          puVar6 = &DAT_1e5dd247270;
          uVar8 = 0xca;
          do {
            uVar14 = uVar8 >> 1;
            if ((uint)puVar6[uVar14] <= local_38[0]) {
              puVar6 = puVar6 + uVar14 + 1;
              uVar14 = uVar8 + (-1 - uVar14);
            }
            uVar8 = uVar14;
          } while (0 < (longlong)uVar14);
          uVar4 = ((uint)((longlong)(puVar6 + -0x7977491c9c) >> 2) & 1) + 1;
        }
LAB_1e5dcc25c4e:
        if ((int)(0x7fffffff - uVar4) < iVar11) {
          if (iVar3 < 0) goto LAB_1e5dcc25c8e;
          break;
        }
        iVar12 = iVar11 + uVar4;
        if (((iVar3 < iVar12) && (-1 < iVar3)) ||
           (FUN_1e5dcc28940(&local_50), iVar11 = iVar12, local_50 == local_48)) break;
      } while( true );
    }
    iVar9 = iVar11;
    lVar15 = local_50;
LAB_1e5dcc25c8e:
    local_68 = uVar16;
    uStack_64 = uVar17;
    uStack_60 = uVar18;
    uStack_5c = uVar19;
    local_58 = lVar15;
    FUN_1e5dcc28340(param_1,param_2,iVar9,param_4);
  }
  return param_1;
}

