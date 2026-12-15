/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce61230
 * RVA: 0x261230
 * Ghidra symbol: FUN_1e5dce61230
 * Signature: undefined FUN_1e5dce61230(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce61230(ulonglong param_1)

{
  char cVar1;
  undefined1 auVar2 [16];
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined4 uVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  longlong *plVar13;
  int iVar14;
  longlong *plVar15;
  longlong lVar16;
  byte *pbVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 local_res8;
  longlong *local_138;
  longlong local_130;
  longlong *local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  longlong *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined1 local_a8 [16];
  ulonglong local_98;
  ulonglong local_90;
  ulonglong uStack_88;
  ulonglong uStack_80;
  int local_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  longlong **local_50;
  undefined8 local_48;
  
  lVar16 = DAT_1e5dd769e88;
  if (DAT_1e5dd769e88 == DAT_1e5dd769e90) {
    return;
  }
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0xf;
  local_108 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0xf;
  local_d8 = (longlong *)0x0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  local_a8._8_8_ = _DAT_1e5dd769ea8;
  local_a8._0_8_ = _DAT_1e5dd769ea0;
  iVar18 = (int)_DAT_1e5dd769ea0;
  iVar14 = (int)(_DAT_1e5dd769ea0 >> 0x20);
  local_98 = DAT_1e5dd769eb0;
  iVar10 = (int)_DAT_1e5dd769ea8;
  bVar20 = SBORROW4(iVar10,iVar18);
  iVar12 = iVar10 - iVar18;
  bVar19 = false;
  if (iVar10 == iVar18) {
    iVar10 = (int)(_DAT_1e5dd769ea8 >> 0x20);
    bVar20 = SBORROW4(iVar10,iVar14);
    iVar12 = iVar10 - iVar14;
    bVar19 = iVar10 == iVar14;
  }
  local_res8 = param_1;
  if (bVar19 || bVar20 != iVar12 < 0) {
    uVar21 = FUN_1e5dce576d0(iVar10,&local_res8,&DAT_1e5dd769eb0);
    iVar12 = (int)local_res8;
    if ((int)DAT_1e5dd769eb0 == iVar12) {
      iVar18 = DAT_1e5dd769eb0._4_4_;
      if (DAT_1e5dd769eb0._4_4_ != local_res8._4_4_) goto LAB_1e5dce61378;
    }
    else {
LAB_1e5dce61378:
      DAT_1e5dd769eb0 = local_res8;
      DAT_1e5dd769ee8 = 1;
      uVar21 = FUN_1e5dce639a0();
      lVar16 = DAT_1e5dd769e88;
      iVar18 = DAT_1e5dd769eb0._4_4_;
    }
    if (iVar18 == 0) {
      if ((int)DAT_1e5dd769eb0 == 0) goto LAB_1e5dce6181b;
      local_c8 = 1;
      local_d8 = (longlong *)CONCAT62(local_d8._2_6_,10);
      iVar12 = iVar12 + -1;
      uVar6 = FUN_1e5dce58990(uVar21,iVar12);
      local_res8 = CONCAT44(uVar6,iVar12);
      uStack_b0 = local_res8;
      local_b8 = local_res8;
      FUN_1e5dce577e0(extraout_XMM0_Qa,&uStack_b0);
      plVar13 = (longlong *)(DAT_1e5dd769e88 + (longlong)(int)DAT_1e5dd769eb0 * 0x18);
      uVar6 = FUN_1e5dce58990((longlong)(int)DAT_1e5dd769eb0 * 3,(int)DAT_1e5dd769eb0 + -1);
      FUN_1e5dce66350(plVar13 + -3,plVar13[-2],*plVar13,
                      (plVar13[1] - *plVar13 >> 2) * -0x5555555555555555);
      local_138 = (longlong *)0x0;
      local_130 = 0;
      local_138 = (longlong *)FUN_1e5dd09bee4(0x48);
      *local_138 = (longlong)local_138;
      local_138[1] = (longlong)local_138;
      local_138[2] = (longlong)local_138;
      *(undefined2 *)(local_138 + 3) = 0x101;
      plVar13 = (longlong *)*DAT_1e5dd76a210;
      cVar1 = *(char *)((longlong)plVar13 + 0x19);
      plVar7 = DAT_1e5dd76a210;
      while (DAT_1e5dd76a210 = plVar7, cVar1 == '\0') {
        iVar12 = (int)plVar13[4] + -1;
        local_78 = (int)plVar13[4];
        if (iVar12 == (int)DAT_1e5dd769eb0) {
          local_78 = iVar12;
        }
        FUN_1e5dcc0f400(&local_70,plVar13 + 5);
        iVar12 = local_78;
        plVar4 = local_138;
        plVar7 = (longlong *)local_138[1];
        cVar1 = *(char *)((longlong)plVar7 + 0x19);
        local_128 = plVar7;
        plVar5 = local_138;
        uVar11 = 0;
        while (plVar3 = plVar7, cVar1 == '\0') {
          bVar19 = local_78 <= (int)plVar3[4];
          plVar7 = plVar3;
          plVar15 = plVar3;
          if (!bVar19) {
            plVar7 = plVar3 + 2;
            plVar15 = plVar5;
          }
          uVar11 = (uint)bVar19;
          cVar1 = *(char *)(*plVar7 + 0x19);
          plVar7 = (longlong *)*plVar7;
          local_128 = plVar3;
          plVar5 = plVar15;
        }
        uStack_120 = CONCAT44(uStack_120._4_4_,uVar11);
        if ((*(char *)((longlong)plVar5 + 0x19) != '\0') || (local_78 < (int)plVar5[4])) {
          if (local_130 == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc2d740();
          }
          local_50 = &local_138;
          local_48 = 0;
          puVar8 = (undefined8 *)FUN_1e5dd09bee4(0x48);
          *(int *)(puVar8 + 4) = iVar12;
          puVar8[5] = CONCAT71(uStack_6f,local_70);
          puVar8[6] = uStack_68;
          auVar2._8_8_ = uStack_58;
          auVar2._0_8_ = local_60;
          *(undefined1 (*) [16])(puVar8 + 7) = auVar2;
          local_60 = 0;
          uStack_58 = 0xf;
          local_70 = 0;
          *puVar8 = plVar4;
          puVar8[1] = plVar4;
          puVar8[2] = plVar4;
          *(undefined2 *)(puVar8 + 3) = 0;
          local_48 = 0;
          FUN_1e5dcc2e560(&local_138,&local_128,puVar8);
        }
        FUN_1e5dcc10ce0(&local_70);
        plVar7 = (longlong *)plVar13[2];
        if (*(char *)((longlong)plVar7 + 0x19) == '\0') {
          cVar1 = *(char *)(*plVar7 + 0x19);
          plVar13 = plVar7;
          plVar7 = (longlong *)*plVar7;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*plVar7 + 0x19);
            plVar13 = plVar7;
            plVar7 = (longlong *)*plVar7;
          }
        }
        else {
          cVar1 = *(char *)(plVar13[1] + 0x19);
          plVar5 = (longlong *)plVar13[1];
          plVar7 = plVar13;
          while ((plVar13 = plVar5, cVar1 == '\0' && (plVar7 == (longlong *)plVar13[2]))) {
            cVar1 = *(char *)(plVar13[1] + 0x19);
            plVar5 = (longlong *)plVar13[1];
            plVar7 = plVar13;
          }
        }
        plVar7 = DAT_1e5dd76a210;
        cVar1 = *(char *)((longlong)plVar13 + 0x19);
      }
      FUN_1e5dcc633e0(&DAT_1e5dd76a210,&DAT_1e5dd76a210,plVar7[1]);
      plVar7[1] = (longlong)plVar7;
      *plVar7 = (longlong)plVar7;
      plVar7[2] = (longlong)plVar7;
      plVar13 = DAT_1e5dd76a210;
      DAT_1e5dd76a210 = local_138;
      local_138 = plVar13;
      _DAT_1e5dd76a218 = local_130;
      local_130 = 0;
      FUN_1e5dce58e90(plVar13,DAT_1e5dd769eb0 & 0xffffffff);
      DAT_1e5dd769eb0._0_4_ = (int)DAT_1e5dd769eb0 + -1;
      DAT_1e5dd769eb0 = CONCAT44(uVar6,(int)DAT_1e5dd769eb0);
      cVar1 = *(char *)(local_138[1] + 0x19);
      plVar13 = (longlong *)local_138[1];
      while (cVar1 == '\0') {
        FUN_1e5dcc633e0(&local_138,&local_138,plVar13[2]);
        plVar7 = (longlong *)*plVar13;
        FUN_1e5dcc10ce0(plVar13 + 5);
        thunk_FUN_1e5dcd2e250(plVar13,0x48);
        plVar13 = plVar7;
        cVar1 = *(char *)((longlong)plVar7 + 0x19);
      }
      thunk_FUN_1e5dcd2e250(local_138,0x48);
    }
    else {
      plVar13 = (longlong *)(lVar16 + (longlong)(int)DAT_1e5dd769eb0 * 0x18);
      iVar12 = FUN_1e5dce58740((longlong)(int)DAT_1e5dd769eb0 * 3,&local_res8);
      iVar14 = iVar12 + -1;
      if (0 < iVar14) {
        lVar16 = (longlong)iVar14;
        pbVar17 = (byte *)(*plVar13 + lVar16 * 0xc);
        do {
          if ((*pbVar17 & 0xc0) != 0x80) break;
          iVar14 = iVar14 + -1;
          lVar16 = lVar16 + -1;
          pbVar17 = pbVar17 + -0xc;
        } while (0 < lVar16);
      }
      FUN_1e5dce576d0(extraout_XMM0_Qa_00,&local_res8,&DAT_1e5dd769eb0);
      local_b8 = CONCAT44((int)(local_res8 >> 0x20) + -1,(int)local_res8);
      DAT_1e5dd769eb0 = CONCAT44(iVar18 + -1,(int)DAT_1e5dd769eb0);
      lVar16 = *plVar13;
      lVar9 = plVar13[1] - lVar16;
      uStack_b0 = local_res8;
      while (((ulonglong)(longlong)iVar14 < (ulonglong)((lVar9 >> 2) * -0x5555555555555555) &&
             (iVar14 < iVar12))) {
        lVar9 = (longlong)iVar14 * 0xc;
        FUN_1e5dcc29e30(&local_d8,*(undefined1 *)(lVar9 + lVar16));
        lVar9 = *plVar13 + lVar9;
        lVar16 = lVar9 + 0xc;
        FUN_1e5dd16b4d0(lVar9,lVar16,plVar13[1] - lVar16);
        plVar13[1] = plVar13[1] + -0xc;
        lVar16 = *plVar13;
        lVar9 = plVar13[1] - lVar16;
        iVar12 = iVar12 + -1;
      }
    }
    DAT_1e5dd769edd = 1;
    FUN_1e5dce639a0();
    iVar12 = (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555;
    if ((int)DAT_1e5dd769eb0 + 1 < iVar12) {
      iVar12 = (int)DAT_1e5dd769eb0 + 1;
    }
    if ((int)DAT_1e5dd769eb0 < DAT_1e5dd769eec) {
      DAT_1e5dd769eec = (int)DAT_1e5dd769eb0;
    }
    iVar18 = DAT_1e5dd769ef0;
    if (DAT_1e5dd769ef0 < iVar12) {
      iVar18 = iVar12;
    }
    iVar12 = 0;
    if (0 < DAT_1e5dd769eec) {
      iVar12 = DAT_1e5dd769eec;
    }
    DAT_1e5dd769ef0 = iVar12;
    if (iVar12 < iVar18) {
      DAT_1e5dd769ef0 = iVar18;
    }
    DAT_1e5dd76a1c8 = 1;
    DAT_1e5dd769eec = iVar12;
  }
  else {
    FUN_1e5dce57250(iVar10,&local_128,&DAT_1e5dd769ea0,&DAT_1e5dd769ea8);
    local_d8 = local_128;
    uStack_d0 = uStack_120;
    local_c8 = local_118;
    uStack_c0 = uStack_110;
    local_b8 = _DAT_1e5dd769ea0;
    uStack_b0 = _DAT_1e5dd769ea8;
    FUN_1e5dce60670();
  }
  local_90 = _DAT_1e5dd769ea0;
  uStack_88 = _DAT_1e5dd769ea8;
  uStack_80 = DAT_1e5dd769eb0;
  FUN_1e5dce57cb0();
LAB_1e5dce6181b:
  FUN_1e5dcc10ce0(&local_d8);
  FUN_1e5dcc10ce0(&local_108);
  return;
}

