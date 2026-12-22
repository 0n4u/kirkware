/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce5f490
 * RVA: 0x25F490
 * Ghidra symbol: FUN_1e5dce5f490
 * Signature: undefined FUN_1e5dce5f490(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce5f490(ulonglong param_1,ushort param_2,char param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined1 uVar3;
  char *pcVar4;
  ulonglong *puVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [8];
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 (*pauVar11) [16];
  undefined8 ****ppppuVar12;
  undefined1 auVar13 [8];
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong *puVar20;
  uint uVar21;
  undefined8 *puVar22;
  longlong lVar23;
  char *pcVar24;
  longlong lVar25;
  char cVar26;
  uint uVar27;
  byte bVar28;
  uint uVar29;
  int iVar30;
  longlong lVar31;
  byte bVar32;
  ulonglong uVar33;
  byte *pbVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  ulonglong uVar38;
  undefined8 uVar39;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined8 local_res8;
  ulonglong local_res20;
  byte local_118 [8];
  undefined8 local_110;
  uint local_108;
  undefined8 ***local_f8;
  undefined8 **ppuStack_f0;
  undefined8 **local_e8;
  undefined8 **ppuStack_e0;
  ulonglong local_d8;
  ulonglong uStack_d0;
  undefined1 local_c8 [8];
  undefined8 uStack_c0;
  undefined1 local_b8 [16];
  ulonglong local_a8;
  ulonglong uStack_a0;
  undefined1 local_98 [16];
  ulonglong local_88;
  ulonglong local_80;
  ulonglong uStack_78;
  ulonglong uStack_70;
  int local_68;
  undefined1 local_64 [4];
  undefined4 local_60;
  byte local_5c;
  longlong local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  
  uVar18 = _DAT_1e5dd769ea8;
  uVar21 = (uint)param_2;
  uVar19 = 0;
  ppuStack_f0 = (undefined8 ***)0x0;
  local_e8 = (undefined8 ***)0x0;
  ppuStack_e0 = (undefined8 ***)0xf;
  local_f8 = (undefined8 ****)0x0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_b8 = ZEXT816(0xf) << 0x40;
  stack0xffffffffffffff39 = SUB1615(ZEXT816(0),1);
  auVar6[0xf] = 0;
  auVar6._0_15_ = stack0xffffffffffffff39;
  _local_c8 = auVar6 << 8;
  local_a8 = 0;
  uStack_a0 = 0;
  local_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_98._8_8_ = _DAT_1e5dd769ea8;
  local_98._0_8_ = _DAT_1e5dd769ea0;
  uVar15 = (uint)_DAT_1e5dd769ea0;
  local_88 = DAT_1e5dd769eb0;
  uVar14 = (uint)_DAT_1e5dd769ea8;
  bVar36 = SBORROW4(uVar14,uVar15);
  iVar8 = uVar14 - uVar15;
  uVar29 = (uint)(_DAT_1e5dd769ea0 >> 0x20);
  uVar16 = (uint)(_DAT_1e5dd769ea8 >> 0x20);
  uVar17 = param_1;
  uVar38 = _DAT_1e5dd769ea8;
  if (uVar14 == uVar15) {
    uVar38 = (ulonglong)uVar16;
    uVar17 = (ulonglong)uVar16;
    bVar36 = SBORROW4(uVar16,uVar29);
    iVar8 = uVar16 - uVar29;
  }
  uVar27 = 0;
  uVar33 = 0xf;
  local_res8 = param_1;
  if (uVar14 == uVar15 && uVar16 == uVar29 || bVar36 != iVar8 < 0) {
LAB_1e5dce5fa9f:
    uVar39 = FUN_1e5dce576d0(uVar38,&local_res8,&DAT_1e5dd769eb0);
    uVar18 = local_res8;
    local_d8 = local_res8;
    iVar8 = (int)local_res8;
    if (uVar21 == 10) {
      iVar30 = iVar8 + 1;
      uVar39 = FUN_1e5dce59270(uVar39,iVar30);
      plVar1 = (longlong *)(DAT_1e5dd769e88 + (longlong)iVar8 * 0x18);
      plVar2 = (longlong *)(DAT_1e5dd769e88 + (longlong)iVar30 * 0x18);
      if ((DAT_1e5dd76a181 != '\0') &&
         (lVar31 = *plVar1, uVar17 = uVar19, (plVar1[1] - lVar31 >> 2) * -0x5555555555555555 != 0))
      {
        do {
          uVar18 = local_res8;
          if ((0x7f < *(byte *)(lVar31 + uVar17)) ||
             (iVar8 = isblank(*(byte *)(lVar31 + uVar17)), uVar18 = local_res8,
             uVar39 = extraout_XMM0_Qa_03, iVar8 == 0)) break;
          uVar39 = FUN_1e5dcd4a740(plVar2,*plVar1 + uVar17);
          uVar19 = uVar19 + 1;
          lVar31 = *plVar1;
          uVar18 = local_res8;
          uVar17 = uVar17 + 0xc;
        } while (uVar19 < (ulonglong)((plVar1[1] - lVar31 >> 2) * -0x5555555555555555));
      }
      lVar31 = plVar2[1];
      local_110 = (lVar31 - *plVar2 >> 2) * -0x5555555555555555;
      iVar8 = FUN_1e5dce58740(uVar39,&local_res8);
      lVar25 = *plVar1 + (longlong)iVar8 * 0xc;
      uVar39 = FUN_1e5dce66350(plVar2,lVar31,lVar25,(plVar1[1] - lVar25 >> 2) * -0x5555555555555555)
      ;
      lVar25 = *plVar1;
      lVar31 = lVar25 + (plVar1[1] - lVar25 >> 2) * 4;
      lVar25 = (longlong)iVar8 * 0xc + lVar25;
      if (lVar25 != lVar31) {
        lVar23 = plVar1[1] - lVar31;
        uVar39 = FUN_1e5dd16b4d0(lVar25,lVar31,lVar23);
        plVar1[1] = lVar25 + lVar23;
      }
      iVar8 = FUN_1e5dce58860(uVar39,iVar30,local_110 & 0xffffffff);
      local_res8 = CONCAT44(iVar8,iVar30);
      if (((int)DAT_1e5dd769eb0 != iVar30) ||
         (uVar39 = extraout_XMM0_Qa_04, DAT_1e5dd769eb0._4_4_ != iVar8)) {
        DAT_1e5dd769eb0 = local_res8;
        DAT_1e5dd769ee8 = 1;
        uVar39 = FUN_1e5dce639a0();
      }
      local_e8 = (undefined8 ***)0x1;
      ppppuVar12 = &local_f8;
      if ((undefined8 ***)0xf < ppuStack_e0) {
        ppppuVar12 = (undefined8 ****)local_f8;
      }
      *(undefined2 *)ppppuVar12 = 10;
    }
    else {
      bVar32 = (byte)param_2;
      if (param_2 < 0x80) {
        pbVar34 = local_118 + 1;
        local_118[0] = bVar32;
      }
      else if (uVar21 < 0x800) {
        local_118[0] = (char)(param_2 >> 6) - 0x40;
        pbVar34 = local_118 + 2;
        local_118[1] = (bVar32 & 0x3f) + 0x80;
      }
      else {
        uVar17 = local_res8;
        if (uVar21 - 0xdc00 < 0x400) goto LAB_1e5dce600ea;
        local_118[2] = ((byte)(param_2 >> 6) & 0x3f) + 0x80;
        cVar26 = (bVar32 & 0x3f) + 0x80;
        bVar32 = (byte)(param_2 >> 0xc);
        if (uVar21 - 0xd800 < 0x400) {
          local_118[0] = 0xf0;
          pbVar34 = local_118 + 4;
          local_118[1] = bVar32 + 0x80;
          local_118[3] = cVar26;
        }
        else {
          local_118[0] = bVar32 - 0x20;
          pbVar34 = local_118 + 3;
          local_118[1] = local_118[2];
          local_118[2] = cVar26;
        }
      }
      *pbVar34 = 0;
      plVar1 = (longlong *)(DAT_1e5dd769e88 + (longlong)iVar8 * 0x18);
      uVar15 = FUN_1e5dce58740((longlong)iVar8 * 3,&local_res8);
      uVar17 = (ulonglong)(int)uVar15;
      local_res20._0_4_ = uVar15;
      if ((DAT_1e5dd769ed4._4_1_ != '\0') &&
         ((int)uVar15 < (int)(plVar1[1] - *plVar1 >> 2) * -0x55555555)) {
        local_110 = uVar17 * 0xc;
        iVar30 = FUN_1e5dce57790(*(undefined1 *)(local_110 + *plVar1));
        local_a8 = DAT_1e5dd769eb0;
        uVar9 = FUN_1e5dce58860(DAT_1e5dd769eb0,uVar18 & 0xffffffff,iVar30 + uVar15);
        local_res8 = CONCAT44(uVar9,iVar8);
        uStack_a0 = local_res8;
        if (0 < iVar30) {
          while( true ) {
            local_68 = iVar30 + -1;
            local_res20._0_4_ = (uint)uVar17;
            if ((int)(plVar1[1] - *plVar1 >> 2) * -0x55555555 <= (int)(uint)local_res20) break;
            uVar3 = *(undefined1 *)(*plVar1 + local_110);
            local_res8 = CONCAT71(local_res8._1_7_,uVar3);
            uVar39 = local_b8._0_8_;
            if ((ulonglong)local_b8._0_8_ < uVar33) {
              local_b8._0_8_ = local_b8._0_8_ + 1;
              auVar13 = (undefined1  [8])local_c8;
              if (0xf < uVar33) {
                auVar13 = local_c8;
              }
              *(undefined1 *)((longlong)auVar13 + uVar39) = uVar3;
              *(undefined1 *)((longlong)auVar13 + uVar39 + 1) = 0;
            }
            else {
              if (local_b8._0_8_ == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              uVar17 = local_b8._0_8_ + 1 | 0xf;
              if (uVar17 < 0x8000000000000000) {
                if (0x7fffffffffffffff - (uVar33 >> 1) < uVar33) {
                  uVar17 = 0x7fffffffffffffff;
                }
                else {
                  uVar38 = uVar33 + (uVar33 >> 1);
                  if (uVar17 < uVar38) {
                    uVar17 = uVar38;
                  }
                }
              }
              else {
                uVar17 = 0x7fffffffffffffff;
              }
              lVar31 = FUN_1e5dcc108e0(uVar17 + 1);
              local_b8._8_8_ = uVar17;
              local_b8._0_8_ = uVar39 + 1;
              if (uVar33 < 0x10) {
                FUN_1e5dd16b4d0(lVar31,local_c8);
                *(undefined1 *)(uVar39 + lVar31) = (undefined1)local_res8;
                *(undefined1 *)(uVar39 + 1 + lVar31) = 0;
              }
              else {
                auVar7 = local_c8;
                FUN_1e5dd16b4d0(lVar31,local_c8);
                *(undefined1 *)(uVar39 + lVar31) = (undefined1)local_res8;
                *(undefined1 *)(uVar39 + 1 + lVar31) = 0;
                auVar13 = auVar7;
                if ((0xfff < uVar33 + 1) &&
                   (auVar13 = *(undefined1 (*) [8])((longlong)auVar7 + -8),
                   0x1f < ((longlong)auVar7 - (longlong)auVar13) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250(auVar13);
              }
              local_c8 = (undefined1  [8])lVar31;
              uVar17 = (ulonglong)uVar15;
            }
            local_res20._0_4_ = (uint)uVar17;
            lVar31 = local_110 + *plVar1 + 0xc;
            FUN_1e5dd16b4d0(local_110 + *plVar1,lVar31,plVar1[1] - lVar31);
            plVar1[1] = plVar1[1] + -0xc;
            if (local_68 < 1) break;
            uVar33 = local_b8._8_8_;
            iVar30 = local_68;
          }
          uVar17 = (ulonglong)(int)(uint)local_res20;
        }
      }
      pbVar34 = local_118;
      if (local_118[0] != 0) {
        lVar31 = uVar17 * 0xc;
        bVar32 = local_118[0];
        bVar28 = (byte)local_108;
        local_res20._0_4_ = uVar15;
        do {
          local_110 = CONCAT71(local_110._1_7_,bVar32);
          local_110 = local_110 & 0xffffffff;
          local_108 = CONCAT31(local_108._1_3_,bVar28) & 0xfffffff8;
          puVar20 = (ulonglong *)(*plVar1 + lVar31);
          puVar5 = (ulonglong *)plVar1[1];
          if (puVar5 == (ulonglong *)plVar1[2]) {
            FUN_1e5dce67830(plVar1,puVar20,&local_110);
          }
          else if (puVar20 == puVar5) {
            *puVar5 = local_110;
            *(uint *)(puVar5 + 1) = local_108;
            plVar1[1] = plVar1[1] + 0xc;
          }
          else {
            *puVar5 = *(ulonglong *)((longlong)puVar5 + -0xc);
            *(undefined4 *)(puVar5 + 1) = *(undefined4 *)((longlong)puVar5 + -4);
            plVar1[1] = plVar1[1] + 0xc;
            FUN_1e5dd16b4d0((longlong)puVar5 - (((longlong)puVar5 + -0xc) - (longlong)puVar20),
                            puVar20);
            *puVar20 = local_110;
            *(uint *)(puVar20 + 1) = local_108;
          }
          pbVar34 = pbVar34 + 1;
          local_res20._0_4_ = (uint)local_res20 + 1;
          lVar31 = lVar31 + 0xc;
          bVar32 = *pbVar34;
          bVar28 = bVar28 & 0xf8;
        } while (bVar32 != 0);
      }
      lVar31 = -1;
      do {
        lVar25 = lVar31 + 1;
        lVar31 = lVar31 + 1;
      } while (local_118[lVar25] != 0);
      uVar39 = FUN_1e5dcc2a700(&local_f8,local_118);
      iVar30 = FUN_1e5dce58860(uVar39,uVar18 & 0xffffffff,(uint)local_res20);
      local_res8 = CONCAT44(iVar30,iVar8);
      if (((int)DAT_1e5dd769eb0 != iVar8) ||
         (uVar39 = extraout_XMM0_Qa_05, DAT_1e5dd769eb0._4_4_ != iVar30)) {
        DAT_1e5dd769ee8 = 1;
        DAT_1e5dd769eb0 = local_res8;
        uVar39 = FUN_1e5dce639a0();
      }
    }
    DAT_1e5dd769edd = 1;
    FUN_1e5dce576d0(uVar39,&local_res8,&DAT_1e5dd769eb0);
    uStack_d0 = local_res8;
    local_80 = _DAT_1e5dd769ea0;
    uStack_78 = _DAT_1e5dd769ea8;
    uStack_70 = DAT_1e5dd769eb0;
    FUN_1e5dce57cb0();
    uVar16 = (int)uVar18 - 1;
    uVar15 = (int)uVar18 + 2;
    uVar29 = (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555;
    if ((int)uVar15 < (int)uVar29) {
      uVar29 = uVar15;
    }
    uVar15 = DAT_1e5dd769eec;
    if ((int)uVar16 < (int)DAT_1e5dd769eec) {
      uVar15 = uVar16;
    }
    uVar16 = DAT_1e5dd769ef0;
    if ((int)DAT_1e5dd769ef0 < (int)uVar29) {
      uVar16 = uVar29;
    }
    DAT_1e5dd769eec = uVar27;
    if (0 < (int)uVar15) {
      DAT_1e5dd769eec = uVar15;
    }
    DAT_1e5dd769ef0 = DAT_1e5dd769eec;
    if ((int)DAT_1e5dd769eec < (int)uVar16) {
      DAT_1e5dd769ef0 = uVar16;
    }
    DAT_1e5dd76a1c8 = 1;
  }
  else {
    if ((uVar21 != 9) || (uVar15 == uVar14)) {
      FUN_1e5dce57250(uVar17,&local_58);
      if (0xf < (ulonglong)local_b8._8_8_) {
        if ((0xfff < local_b8._8_8_ + 1) &&
           (0x1f < ((longlong)local_c8 - *(longlong *)((longlong)local_c8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      uStack_c0 = uStack_50;
      local_c8 = (undefined1  [8])local_58;
      local_b8._8_8_ = uStack_40;
      local_b8._0_8_ = local_48;
      local_a8 = _DAT_1e5dd769ea0;
      uStack_a0 = _DAT_1e5dd769ea8;
      uVar38 = FUN_1e5dce60670();
      uVar33 = local_b8._8_8_;
      goto LAB_1e5dce5fa9f;
    }
    local_res8 = _DAT_1e5dd769ea8;
    local_110 = _DAT_1e5dd769ea8;
    bVar37 = SBORROW4(uVar15,uVar14);
    iVar8 = uVar15 - uVar14;
    bVar36 = uVar15 != uVar14;
    if (!bVar36) {
      bVar37 = SBORROW4(uVar29,uVar16);
      iVar8 = uVar29 - uVar16;
    }
    bVar35 = uVar29 != uVar16;
    bVar37 = bVar37 != iVar8 < 0;
    local_res20._0_4_ = uVar15;
    if ((bVar36 || bVar35) && !bVar37) {
      local_res8 = _DAT_1e5dd769ea0;
      local_res20._0_4_ = uVar14;
    }
    uVar21 = (uint)local_res20;
    if (!bVar36 && !bVar35 || bVar37) {
      uVar15 = uVar14;
    }
    local_res20 = (ulonglong)(uint)local_res20;
    if (!bVar36 && !bVar35 || bVar37) {
      uVar29 = uVar16;
    }
    if ((uVar29 == 0) && (0 < (int)uVar15)) {
      uVar15 = uVar15 - 1;
      local_res8 = CONCAT44(local_res8._4_4_,uVar15);
      uVar29 = uVar15;
    }
    else {
      uVar29 = (uint)local_res8;
    }
    iVar8 = (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555;
    if (iVar8 <= (int)uVar15) {
      if (DAT_1e5dd769e88 == DAT_1e5dd769e90) {
        local_res8 = (ulonglong)local_res8._4_4_ << 0x20;
        uVar29 = uVar27;
      }
      else {
        uVar29 = iVar8 - 1;
        local_res8 = CONCAT44(local_res8._4_4_,uVar29);
      }
    }
    uVar9 = FUN_1e5dce58990(0xaaaaaaaaaaaaaaab,uVar29);
    local_res8 = CONCAT44(uVar9,(uint)local_res8);
    local_a8 = local_res20;
    uStack_a0 = local_res8;
    pauVar11 = (undefined1 (*) [16])FUN_1e5dce57250(extraout_XMM0_Qa,&local_58);
    if ((undefined1 (*) [16])local_c8 != pauVar11) {
      if (0xf < (ulonglong)local_b8._8_8_) {
        if ((0xfff < local_b8._8_8_ + 1) &&
           (0x1f < ((longlong)local_c8 - *(longlong *)((longlong)local_c8 + -8)) - 8U))
        goto LAB_1e5dce6011e;
        thunk_FUN_1e5dcd2e250();
      }
      _local_c8 = *pauVar11;
      local_b8 = pauVar11[1];
      *(undefined8 *)pauVar11[1] = 0;
      *(undefined8 *)(pauVar11[1] + 8) = 0xf;
      (*pauVar11)[0] = 0;
    }
    if (0xf < uStack_40) {
      if ((0xfff < uStack_40 + 1) && (0x1f < (local_58 - *(longlong *)(local_58 + -8)) - 8U)) {
LAB_1e5dce6011e:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    bVar36 = false;
    uVar17 = local_res8;
    if ((int)uVar29 < (int)uVar21) goto LAB_1e5dce600ea;
    lVar31 = (longlong)(int)uVar21 * 0x18;
    local_res8 = (ulonglong)((uVar29 - uVar21) + 1);
    bVar32 = local_5c;
    do {
      puVar22 = (undefined8 *)(DAT_1e5dd769e88 + lVar31);
      if (param_3 == '\0') {
        local_64[0] = 9;
        local_60 = 0xc;
        bVar32 = bVar32 & 0xf8;
        local_5c = bVar32;
        FUN_1e5dce65b60(puVar22,local_118,*puVar22,local_64);
        bVar36 = true;
      }
      else {
        pcVar4 = (char *)*puVar22;
        pcVar24 = (char *)puVar22[1];
        if (pcVar4 != pcVar24) {
          if (*pcVar4 == '\t') {
            FUN_1e5dd16b4d0(pcVar4,pcVar4 + 0xc,(longlong)pcVar24 - (longlong)(pcVar4 + 0xc));
            puVar22[1] = puVar22[1] + -0xc;
            bVar36 = true;
          }
          else {
            uVar17 = uVar19;
            if (0 < (int)DAT_1e5dd769ed4) {
              do {
                pcVar4 = (char *)*puVar22;
                if ((pcVar4 == pcVar24) || (*pcVar4 != ' ')) break;
                FUN_1e5dd16b4d0(pcVar4,pcVar4 + 0xc,(longlong)pcVar24 - (longlong)(pcVar4 + 0xc));
                puVar22[1] = puVar22[1] + -0xc;
                pcVar24 = (char *)puVar22[1];
                bVar36 = true;
                uVar15 = (int)uVar17 + 1;
                uVar17 = (ulonglong)uVar15;
              } while ((int)uVar15 < (int)DAT_1e5dd769ed4);
            }
          }
        }
      }
      lVar31 = lVar31 + 0x18;
      local_res8 = local_res8 - 1;
    } while (local_res8 != 0);
    uVar17 = 0;
    if (!bVar36) goto LAB_1e5dce600ea;
    uVar9 = FUN_1e5dce58860();
    local_res8 = CONCAT44(uVar9,uVar21);
    if (local_110._4_4_ == 0) {
      if (0 < (int)(uVar14 - 1)) {
        uVar27 = uVar14 - 1;
      }
      uVar10 = FUN_1e5dce58990(extraout_XMM0_Qa_00,uVar27);
      local_res8 = CONCAT44(uVar10,uVar27);
      uVar17 = CONCAT44(uVar10,uVar27);
      ppppuVar12 = (undefined8 ****)FUN_1e5dce57250(extraout_XMM0_Qa_02,&local_58);
      if (&local_f8 != ppppuVar12) {
        if ((undefined8 ***)0xf < ppuStack_e0) {
          if ((0xfff < (longlong)ppuStack_e0 + 1U) &&
             (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1]))))
          goto LAB_1e5dce60148;
          thunk_FUN_1e5dcd2e250();
        }
        local_f8 = *ppppuVar12;
        ppuStack_f0 = ppppuVar12[1];
        local_e8 = ppppuVar12[2];
        ppuStack_e0 = ppppuVar12[3];
        ppppuVar12[2] = (undefined8 ***)0x0;
        ppppuVar12[3] = (undefined8 ***)0xf;
        *(undefined1 *)ppppuVar12 = 0;
      }
      uVar38 = uVar18 & 0xffffffff;
      if (0xf < uStack_40) {
        if ((0xfff < uStack_40 + 1) && (0x1f < (local_58 - *(longlong *)(local_58 + -8)) - 8U)) {
LAB_1e5dce60148:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    else {
      uVar10 = FUN_1e5dce58990(extraout_XMM0_Qa_00,uVar29);
      local_res8 = CONCAT44(uVar10,uVar29);
      uVar17 = CONCAT44(uVar10,uVar29);
      ppppuVar12 = (undefined8 ****)FUN_1e5dce57250(extraout_XMM0_Qa_01,&local_58);
      if (&local_f8 != ppppuVar12) {
        if ((undefined8 ***)0xf < ppuStack_e0) {
          if ((0xfff < (longlong)ppuStack_e0 + 1U) &&
             (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1]))))
          goto LAB_1e5dce60133;
          thunk_FUN_1e5dcd2e250();
        }
        local_f8 = *ppppuVar12;
        ppuStack_f0 = ppppuVar12[1];
        local_e8 = ppppuVar12[2];
        ppuStack_e0 = ppppuVar12[3];
        ppppuVar12[2] = (undefined8 ***)0x0;
        ppppuVar12[3] = (undefined8 ***)0xf;
        *(undefined1 *)ppppuVar12 = 0;
      }
      uVar38 = uVar17;
      if (0xf < uStack_40) {
        if ((0xfff < uStack_40 + 1) && (0x1f < (local_58 - *(longlong *)(local_58 + -8)) - 8U)) {
LAB_1e5dce60133:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    local_80 = _DAT_1e5dd769ea0;
    uStack_78 = _DAT_1e5dd769ea8;
    uStack_70 = DAT_1e5dd769eb0;
    _DAT_1e5dd769ea0 = CONCAT44(uVar9,uVar21);
    _DAT_1e5dd769ea8 = uVar38;
    local_d8 = CONCAT44(uVar9,uVar21);
    uStack_d0 = uVar17;
    FUN_1e5dce57cb0();
    DAT_1e5dd769edd = 1;
  }
  FUN_1e5dce639a0();
  uVar17 = local_res8;
LAB_1e5dce600ea:
  local_res8 = uVar17;
  FUN_1e5dcc10ce0(local_c8);
  FUN_1e5dcc10ce0(&local_f8);
  return;
}

