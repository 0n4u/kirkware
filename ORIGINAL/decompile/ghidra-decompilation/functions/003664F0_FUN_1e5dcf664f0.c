/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf664f0
 * RVA: 0x3664F0
 * Ghidra symbol: FUN_1e5dcf664f0
 * Signature: undefined FUN_1e5dcf664f0(void)
 */

ulonglong FUN_1e5dcf664f0(double param_1,uint param_2,ulonglong param_3,longlong *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  uint uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  byte bVar11;
  longlong lVar12;
  char *pcVar13;
  byte bVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  int iVar21;
  uint uVar22;
  bool bVar23;
  undefined8 local_res8;
  uint local_res10 [2];
  undefined8 local_res18;
  uint local_98 [4];
  uint local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint *local_78;
  undefined8 local_68;
  uint *puStack_60;
  uint *local_58;
  
  uVar22 = (uint)((ulonglong)param_1 >> 0x20);
  uVar9 = (ulonglong)param_2;
  cVar15 = (char)(param_3 >> 0x20);
  local_res10[0] = param_2;
  local_res18 = param_3;
  if (param_1 <= 0.0) {
    if ((0 < (int)param_2) && (cVar15 == '\x02')) {
      if ((ulonglong)param_4[2] < uVar9) {
        (*(code *)param_4[3])(param_4,uVar9);
      }
      uVar20 = uVar9;
      if ((ulonglong)param_4[2] < uVar9) {
        uVar20 = param_4[2];
      }
      param_4[1] = uVar20;
      FUN_1e5dd16b110(*param_4,0x30,uVar9);
      return (ulonglong)-param_2;
    }
    if ((ulonglong)param_4[2] < param_4[1] + 1U) {
      (*(code *)param_4[3])(param_4);
    }
    *(undefined1 *)(param_4[1] + *param_4) = 0x30;
    param_4[1] = param_4[1] + 1;
    return 0;
  }
  if ((int)param_2 < 0) {
    if ((param_3 & 0x2000000000000) != 0) {
      uVar9 = FUN_1e5dcf68bd0((float)param_1);
      FUN_1e5dcf6ae20(&local_res18,param_4,uVar9 & 0xffffffff);
      return uVar9 >> 0x20;
    }
    puVar10 = (undefined8 *)FUN_1e5dcf68e50(&local_88,param_1);
    uVar9 = puVar10[1];
    FUN_1e5dcf6b330(&local_res18,param_4,*puVar10);
    return uVar9 & 0xffffffff;
  }
  uVar20 = (ulonglong)param_1 & 0xfffffffffffff;
  uVar8 = uVar22 >> 0x14 & 0x7ff;
  if (uVar8 == 0) {
    lVar12 = 0x3f;
    if (uVar20 != 0) {
      for (; uVar20 >> lVar12 == 0; lVar12 = lVar12 + -1) {
      }
    }
    local_res8 = local_res8 & 0xffffffff00000000;
    iVar16 = ((uint)lVar12 ^ 0x3f) - 10;
    iVar17 = -0x431 - iVar16;
    lVar12 = uVar20 << ((byte)iVar16 & 0x3f);
  }
  else {
    iVar17 = uVar8 - 0x433;
    lVar12 = (uVar20 | 0x10000000000000) * 2;
  }
  iVar16 = 2 - (iVar17 * 0x4d105 >> 0x14);
  iVar21 = -iVar16;
  FUN_1e5dcf72f10(&local_88,iVar16);
  auVar1._4_4_ = uStack_7c;
  auVar1._0_4_ = uStack_80;
  local_res8._0_4_ = 0;
  local_res8._4_4_ = 0;
  uVar20 = lVar12 << ((char)(iVar16 * 0x1a934f >> 0x13) + (char)iVar17 & 0x3fU);
  auVar1._8_8_ = 0;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar20;
  local_68 = SUB168(auVar1 * auVar3,0);
  auVar2._4_4_ = uStack_84;
  auVar2._0_4_ = local_88;
  auVar2._8_8_ = 0;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar20;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = SUB168(auVar2 * auVar4,8);
  auVar7 = auVar1 * auVar3 + auVar7;
  uVar19 = auVar7._8_8_;
  bVar23 = auVar7._0_8_ != 0;
  uVar20 = uVar19;
  if (uVar19 < 1000000000000000000) {
    uVar20 = uVar19 * 10;
  }
  iVar17 = -(uint)(uVar19 < 1000000000000000000) + 0x13;
  if (cVar15 == '\x02') {
    FUN_1e5dcf71210(local_res10,iVar17 + iVar21);
    uVar9 = (ulonglong)local_res10[0];
  }
  uVar8 = (uint)uVar9;
  if ((int)uVar8 < iVar17) {
    if ((int)uVar8 < 1) {
      uVar22 = iVar21 + iVar17;
      if ((int)uVar8 < 0) {
        param_4[1] = 0;
        goto LAB_1e5dcf66a6f;
      }
      if (param_4[2] == 0) {
        (*(code *)param_4[3])(param_4,1);
      }
      param_4[1] = (ulonglong)(param_4[2] != 0);
      *(char *)*param_4 = (5000000000000000000 < (bVar23 | uVar20)) + '0';
    }
    else {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar20;
      uVar22 = iVar21 + (iVar17 - uVar8);
      uVar19 = SUB168(ZEXT816(0x6df37f675ef6eae0) * auVar5,8) >> 0x20;
      uVar20 = uVar20 + uVar19 * -10000000000;
      local_res8._0_4_ = uVar8;
      if (9 < (int)uVar8) {
        local_res8._0_4_ = 9;
      }
      local_68 = &local_res8;
      puStack_60 = &local_88;
      local_58 = local_98;
      FUN_1e5dcf6f430(&local_68,uVar19,*param_4);
      if ((int)uVar8 < 10) {
        if ((int)uVar8 < 9) {
          if (local_88 < *(uint *)(&DAT_1e5dd1918f8 + (longlong)(int)(8 - (uint)local_res8) * 4)) {
            bVar11 = (byte)local_98[0] & 1;
            if (uVar20 != 0) {
              bVar11 = 1;
            }
            if ((byte)((byte)(local_88 >> 0x1f) & (bVar11 | bVar23)) == 0) {
              FUN_1e5dcf74050(param_4,uVar9);
              goto LAB_1e5dcf66a6b;
            }
          }
        }
        else if (uVar20 < 0x12a05f201) {
          if (uVar20 != 5000000000) goto LAB_1e5dcf66956;
          if (((local_98[0] & 1) == 0) && (!bVar23)) {
            FUN_1e5dcf74050(param_4,uVar9);
            goto LAB_1e5dcf66a6b;
          }
        }
LAB_1e5dcf668f4:
        lVar12 = (longlong)(int)(uVar8 - 1);
        *(char *)(lVar12 + *param_4) = *(char *)(lVar12 + *param_4) + '\x01';
        for (; (0 < lVar12 && ('9' < *(char *)(lVar12 + *param_4))); lVar12 = lVar12 + -1) {
          *(undefined1 *)(lVar12 + *param_4) = 0x30;
          pcVar13 = (char *)(lVar12 + -1 + *param_4);
          *pcVar13 = *pcVar13 + '\x01';
        }
        if ('9' < *(char *)*param_4) {
          *(char *)*param_4 = '1';
          if (cVar15 == '\x02') {
            *(undefined1 *)((longlong)(int)uVar8 + *param_4) = 0x30;
            FUN_1e5dcf74050(param_4,uVar8 + 1);
            goto LAB_1e5dcf66a6b;
          }
          uVar22 = uVar22 + 1;
        }
      }
      else {
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uVar20;
        uVar18 = (int)uVar20 + SUB164(ZEXT816(0x199999999999999a) * auVar6,8) * -10;
        local_res8._0_4_ = uVar8 - 9;
        FUN_1e5dcf6f430(&local_68,SUB168(ZEXT816(0x199999999999999a) * auVar6,8),*param_4 + 9);
        if ((int)uVar8 < 0x12) {
          if (local_88 < *(uint *)(&DAT_1e5dd1918f8 + (longlong)(int)(8 - (uint)local_res8) * 4)) {
            bVar11 = (byte)local_98[0] & 1;
            if (uVar18 != 0) {
              bVar11 = 1;
            }
            if ((byte)((byte)(local_88 >> 0x1f) & (bVar11 | bVar23)) == 0) {
              FUN_1e5dcf74050(param_4,uVar9);
              goto LAB_1e5dcf66a6b;
            }
          }
          goto LAB_1e5dcf668f4;
        }
        if ((5 < uVar18) || ((uVar18 == 5 && (((local_98[0] & 1) != 0 || (bVar23))))))
        goto LAB_1e5dcf668f4;
      }
LAB_1e5dcf66956:
      FUN_1e5dcf74050(param_4,uVar9);
    }
  }
  else {
    puStack_60 = (uint *)0x0;
    local_res8._0_4_ = -(uint)(uVar19 < 1000000000000000000) + 0x12 + iVar21;
    if ((local_res18 & 0x2000000000000) == 0) {
      local_68 = (undefined8 *)((ulonglong)param_1 & 0xfffffffffffff);
      uVar22 = uVar22 >> 0x14 & 0x7ff;
      if ((local_68 == (undefined8 *)0x0) && (1 < uVar22)) {
        bVar11 = 1;
LAB_1e5dcf669fe:
        local_68 = local_68 + 0x2000000000000;
      }
      else {
        bVar11 = 0;
        if (uVar22 != 0) goto LAB_1e5dcf669fe;
        uVar22 = 1;
      }
      iVar17 = uVar22 - 0x433;
    }
    else {
      uVar22 = (uint)(float)param_1 >> 0x17;
      local_68 = (undefined8 *)(ulonglong)((uint)(float)param_1 & 0x7fffff);
      uVar18 = uVar22 & 0xff;
      if ((local_68 == (undefined8 *)0x0) && (1 < uVar18)) {
        bVar11 = 1;
      }
      else {
        bVar11 = 0;
        if ((char)uVar22 == '\0') {
          iVar17 = -0x95;
          goto LAB_1e5dcf66a15;
        }
      }
      local_68 = local_68 + 0x100000;
      iVar17 = uVar18 - 0x96;
    }
LAB_1e5dcf66a15:
    local_58 = (uint *)CONCAT44(local_58._4_4_,iVar17);
    local_88 = (uint)local_68;
    uStack_84 = local_68._4_4_;
    uStack_80 = 0;
    uStack_7c = 0;
    local_78 = local_58;
    bVar14 = bVar11 | 4;
    if (cVar15 != '\x02') {
      bVar14 = bVar11;
    }
    if (0x2ff < (int)uVar8) {
      uVar9 = 0x2ff;
    }
    FUN_1e5dcf71950(&local_88,bVar14,uVar9,param_4,&local_res8);
    uVar22 = (uint)local_res8;
  }
LAB_1e5dcf66a6b:
LAB_1e5dcf66a6f:
  if ((cVar15 != '\x02') && ((local_res18._6_1_ & 4) == 0)) {
    uVar9 = param_4[1];
    if (uVar9 != 0) {
      pcVar13 = (char *)(*param_4 + -1 + uVar9);
      do {
        if (*pcVar13 != '0') break;
        pcVar13 = pcVar13 + -1;
        uVar22 = uVar22 + 1;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    if ((ulonglong)param_4[2] < uVar9) {
      (*(code *)param_4[3])(param_4,uVar9);
    }
    uVar20 = param_4[2];
    if (uVar9 <= (ulonglong)param_4[2]) {
      uVar20 = uVar9;
    }
    param_4[1] = uVar20;
  }
  return (ulonglong)uVar22;
}

