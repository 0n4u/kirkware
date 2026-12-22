/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce5c5e0
 * RVA: 0x25C5E0
 * Ghidra symbol: FUN_1e5dce5c5e0
 * Signature: undefined FUN_1e5dce5c5e0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce5c5e0(void)

{
  longlong *plVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong *puVar17;
  int iVar18;
  ulonglong uVar19;
  int iVar20;
  undefined8 uVar21;
  int iVar22;
  int iVar23;
  char *pcVar24;
  byte bVar25;
  uint uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  longlong lVar29;
  longlong *plVar30;
  bool bVar31;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar32;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  float fVar33;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined4 extraout_XMM0_Da_07;
  undefined4 extraout_XMM0_Da_08;
  undefined8 local_res10;
  longlong local_res18;
  undefined8 local_res20;
  undefined1 local_58 [24];
  
  lVar5 = DAT_1e5dd3ea8c8;
  local_res18 = DAT_1e5dd3ea8c8;
  cVar2 = *(char *)(DAT_1e5dd3ea8c8 + 0xe65);
  bVar31 = *(char *)(DAT_1e5dd3ea8c8 + 0x59) == '\0';
  *(undefined8 *)(DAT_1e5dd3ea8c8 + 0xc0) = 0;
  lVar29 = *(longlong *)(lVar5 + 0x4b18);
  lVar14 = 0xe5f;
  if (bVar31) {
    lVar14 = 0xe5c;
  }
  cVar10 = *(char *)(lVar14 + 8 + lVar5);
  uVar26 = 0xe5c;
  if (bVar31) {
    uVar26 = 0xe5e;
  }
  cVar11 = *(char *)((ulonglong)uVar26 + 8 + lVar5);
  if (lVar29 == 0) {
    return;
  }
  if (lVar29 != *(longlong *)(lVar5 + 0x4048)) {
    return;
  }
  lVar14 = *(longlong *)(lVar5 + 0x4050);
  iVar13 = 1;
  if ((lVar14 != 0) && (lVar14 == *(longlong *)(lVar5 + 0x4048))) {
    lVar29 = *(longlong *)(lVar29 + 0x378);
    if ((((lVar29 == 0) ||
         ((*(char *)(lVar29 + 0xb7) == '\0' ||
          (lVar15 = *(longlong *)(lVar14 + 0x378), lVar29 == lVar15)))) ||
        (((*(uint *)(lVar29 + 0x14) >> 0x1b & 1) == 0 &&
         ((*(uint *)(lVar29 + 0x14) >> 0x1a & 1) == 0)))) ||
       (*(longlong *)(lVar15 + 0x378) == lVar29)) {
LAB_1e5dce5c6d4:
      if (((*(int *)(lVar5 + 0x40a8) == 0) || (*(char *)(lVar5 + 0x40b5) != '\0')) ||
         (*(int *)(lVar5 + 0x40a8) == *(int *)(lVar14 + 0x7c))) {
        *(undefined4 *)(lVar5 + 0x4eb8) = 1;
      }
    }
    else {
      do {
        if (lVar15 == lVar29) goto LAB_1e5dce5c6d4;
        lVar15 = *(longlong *)(lVar15 + 0x370);
      } while (lVar15 != 0);
    }
  }
  *(undefined2 *)(lVar5 + 0xcb) = 0x101;
  cVar9 = DAT_1e5dd769efe;
  DAT_1e5dd3ea17f = 1;
  if (DAT_1e5dd769ed4._5_1_ != '\0') {
    if (cVar10 == '\0') {
LAB_1e5dce5c897:
      if (cVar11 != '\0') goto LAB_1e5dce5ce2f;
LAB_1e5dce5c89f:
      if (DAT_1e5dd769efe != '\0') {
        cVar8 = FUN_1e5dcdd4290(0x203,0,1);
        if (cVar8 == '\0') {
          cVar8 = FUN_1e5dcdd4290(0x204,0,1);
          if (cVar8 == '\0') goto LAB_1e5dce5c917;
          iVar13 = DAT_1e5dd769f00 + 1;
          DAT_1e5dd769f00 = (int)(DAT_1e5dd769f18 - DAT_1e5dd769f10 >> 5) + -1;
          if (iVar13 < DAT_1e5dd769f00) {
            DAT_1e5dd769f00 = iVar13;
          }
        }
        else {
          iVar13 = DAT_1e5dd769f00 + -1;
          DAT_1e5dd769f00 = 0;
          if (0 < iVar13) {
            DAT_1e5dd769f00 = iVar13;
          }
        }
        *(undefined1 *)(local_res18 + 0xcb) = 1;
        goto LAB_1e5dce5d1d7;
      }
LAB_1e5dce5c917:
      cVar8 = FUN_1e5dcdd4290(0x203,0,1);
      if (cVar8 != '\0') {
        FUN_1e5dce60760(extraout_XMM0_Da_00,1,cVar2);
        goto LAB_1e5dce5d1d7;
      }
      cVar8 = FUN_1e5dcdd4290(0x204,0,1);
      if (cVar8 != '\0') {
        FUN_1e5dce60830(extraout_XMM0_Da_01,1,cVar2);
        goto LAB_1e5dce5d1d7;
      }
    }
    else {
LAB_1e5dce5c95d:
      if (cVar11 != '\0') goto LAB_1e5dce5ccbd;
    }
LAB_1e5dce5c965:
    cVar8 = FUN_1e5dcdd4290(0x201,0,1);
    if (cVar8 != '\0') {
      FUN_1e5dce60920();
      goto LAB_1e5dce5d1d7;
    }
    cVar8 = FUN_1e5dcdd4290(0x202,0,1);
    if (cVar8 != '\0') {
      FUN_1e5dce60b40();
      goto LAB_1e5dce5d1d7;
    }
    cVar8 = FUN_1e5dcdd4290(0x205,0,1);
    if (cVar8 != '\0') {
      fVar33 = (float)FUN_1e5dd1670f0((*(float *)(*(longlong *)(local_res18 + 0x4048) + 0x2c) - 20.0
                                      ) / DAT_1e5dd76a224);
      FUN_1e5dce60760(fVar33,(int)fVar33 + -4,cVar2);
      goto LAB_1e5dce5d1d7;
    }
    cVar8 = FUN_1e5dcdd4290(0x206,0,1);
    if (cVar8 != '\0') {
      fVar33 = (float)FUN_1e5dd1670f0((*(float *)(*(longlong *)(local_res18 + 0x4048) + 0x2c) - 20.0
                                      ) / DAT_1e5dd76a224);
      FUN_1e5dce60830(fVar33,(int)fVar33 + -4,cVar2);
      goto LAB_1e5dce5d1d7;
    }
    cVar8 = FUN_1e5dcdd4290(0x207,0,1);
    uVar28 = DAT_1e5dd769eb0;
    iVar22 = (int)DAT_1e5dd769eb0;
    iVar13 = (int)(DAT_1e5dd769eb0 >> 0x20);
    if (cVar10 != '\0') {
      if (cVar8 == '\0') goto LAB_1e5dce5ccc6;
      local_res10 = 0;
      if ((iVar22 != 0) || (uVar32 = extraout_XMM0_Da_02, iVar13 != 0)) {
        DAT_1e5dd769eb0 = 0;
        DAT_1e5dd769ee8 = 1;
        uVar32 = FUN_1e5dce639a0();
      }
      if (((int)DAT_1e5dd769eb0 == iVar22) && (DAT_1e5dd769eb0._4_4_ == iVar13))
      goto LAB_1e5dce5d1d7;
      _DAT_1e5dd76a228 = DAT_1e5dd769eb0;
      _DAT_1e5dd76a230 = uVar28;
      if (cVar2 == '\0') {
        _DAT_1e5dd76a230 = DAT_1e5dd769eb0;
      }
      goto LAB_1e5dce5cd72;
    }
    if (cVar8 == '\0') {
      if ((cVar11 != '\0') ||
         (cVar8 = FUN_1e5dcdd4290(0x208,0,1), uVar28 = DAT_1e5dd769eb0, cVar8 == '\0'))
      goto LAB_1e5dce5ce2f;
      local_res20 = DAT_1e5dd769eb0;
      iVar22 = (int)DAT_1e5dd769eb0;
      local_res10 = CONCAT44(local_res10._4_4_,iVar22);
      iVar13 = FUN_1e5dce58990(extraout_XMM0_Da_03,DAT_1e5dd769eb0 & 0xffffffff);
      local_res10 = CONCAT44(iVar13,(int)local_res10);
      iVar18 = (int)(uVar28 >> 0x20);
      uVar27 = uVar28;
      if (iVar18 != iVar13) {
        DAT_1e5dd769eb0 = local_res10;
        DAT_1e5dd769ee8 = 1;
        FUN_1e5dce639a0();
        uVar27 = DAT_1e5dd769eb0;
      }
      uVar16 = uVar28;
      if ((int)uVar27 == iVar22) {
        uVar16 = uVar28 & 0xffffffff;
        if (DAT_1e5dd769eb0._4_4_ == iVar18) goto LAB_1e5dce5d1d7;
      }
      uVar19 = uVar28;
      uVar6 = uVar27;
      uVar7 = uVar27;
      if (cVar2 != '\0') {
        uVar19 = (ulonglong)local_res20._4_4_;
        if ((((int)uVar16 != DAT_1e5dd76a230) ||
            (uVar6 = _DAT_1e5dd76a228, local_res20._4_4_ != DAT_1e5dd76a234)) &&
           ((iVar22 != DAT_1e5dd76a228 ||
            (uVar6 = uVar27, uVar7 = _DAT_1e5dd76a230, local_res20._4_4_ != DAT_1e5dd76a22c)))) {
          _DAT_1e5dd76a228 = uVar28;
          uVar6 = _DAT_1e5dd76a228;
          uVar7 = uVar27;
        }
      }
    }
    else {
      local_res20 = DAT_1e5dd769eb0;
      local_res10 = DAT_1e5dd769eb0 & 0xffffffff;
      if (iVar13 != 0) {
        DAT_1e5dd769eb0 = local_res10;
        DAT_1e5dd769ee8 = 1;
        FUN_1e5dce639a0();
      }
      uVar19 = uVar28;
      if ((int)DAT_1e5dd769eb0 == iVar22) {
        uVar19 = uVar28 & 0xffffffff;
        if (DAT_1e5dd769eb0._4_4_ == iVar13) goto LAB_1e5dce5d1d7;
      }
      if (cVar2 == '\0') {
        _DAT_1e5dd76a230 = DAT_1e5dd769eb0;
      }
      else if (((int)uVar19 != DAT_1e5dd76a228) || (local_res20._4_4_ != DAT_1e5dd76a22c)) {
        if ((iVar22 == DAT_1e5dd76a230) && (local_res20._4_4_ == DAT_1e5dd76a234)) {
          _DAT_1e5dd76a230 = DAT_1e5dd769eb0;
          uVar6 = _DAT_1e5dd76a228;
          uVar7 = _DAT_1e5dd76a230;
        }
        else {
          _DAT_1e5dd76a230 = uVar28;
          _DAT_1e5dd76a228 = DAT_1e5dd769eb0;
          uVar6 = _DAT_1e5dd76a228;
          uVar7 = _DAT_1e5dd76a230;
        }
        goto LAB_1e5dce5cca2;
      }
      _DAT_1e5dd76a228 = DAT_1e5dd769eb0;
      uVar6 = _DAT_1e5dd76a228;
      uVar7 = _DAT_1e5dd76a230;
    }
LAB_1e5dce5cca2:
    _DAT_1e5dd76a230 = uVar7;
    _DAT_1e5dd76a228 = uVar6;
    FUN_1e5dce60190(uVar19,&DAT_1e5dd76a228,&DAT_1e5dd76a230,0);
    goto LAB_1e5dce5d1d7;
  }
  if (cVar10 == '\0') {
    if (cVar2 != '\0') goto LAB_1e5dce5c897;
    if (cVar11 == '\0') goto LAB_1e5dce5c89f;
    cVar8 = FUN_1e5dcdd4290(0x20b,0,1);
    if (cVar8 != '\0') {
      FUN_1e5dce62010();
      goto LAB_1e5dce5d1d7;
    }
  }
  else {
    if (cVar2 != '\0') goto LAB_1e5dce5c95d;
    if (cVar11 == '\0') {
      cVar8 = FUN_1e5dcdd4290(0x23b,0,1);
      if (cVar8 != '\0') {
        FUN_1e5dce62010();
        goto LAB_1e5dce5d1d7;
      }
      cVar8 = FUN_1e5dcdd4290(0x23a,0,1);
      uVar32 = extraout_XMM0_Da;
      if (cVar8 != '\0') {
        while( true ) {
          if (DAT_1e5dd769ed4._5_1_ != '\0') {
            return;
          }
          lVar29 = (longlong)DAT_1e5dd769ed0;
          if ((int)(DAT_1e5dd769ec0 - DAT_1e5dd769eb8 >> 4) * 0x38e38e39 <= DAT_1e5dd769ed0) break;
          if (iVar13 < 1) goto LAB_1e5dce5d1e4;
          DAT_1e5dd769ed0 = DAT_1e5dd769ed0 + 1;
          plVar1 = (longlong *)(DAT_1e5dd769eb8 + lVar29 * 0x90);
          if (*(longlong *)(DAT_1e5dd769eb8 + 0x40 + lVar29 * 0x90) != 0) {
            uVar32 = FUN_1e5dce578a0(uVar32,plVar1 + 10,plVar1 + 0xb);
            uVar32 = FUN_1e5dce62790(uVar32,(int)plVar1[10] + -1,
                                     ((int)plVar1[0xb] - (int)plVar1[10]) + 1);
          }
          if (plVar1[2] != 0) {
            local_res10 = plVar1[4];
            plVar30 = plVar1;
            if (0xf < (ulonglong)plVar1[3]) {
              plVar30 = (longlong *)*plVar1;
            }
            uVar32 = FUN_1e5dce57a30(uVar32,&local_res10,plVar30);
            FUN_1e5dce62790(uVar32,(int)plVar1[4] + -1,((int)plVar1[5] - (int)plVar1[4]) + 1);
          }
          _DAT_1e5dd769ea0 = plVar1[0xf];
          _DAT_1e5dd769ea8 = plVar1[0x10];
          DAT_1e5dd769eb0 = plVar1[0x11];
          uVar32 = FUN_1e5dce639a0();
          iVar13 = iVar13 + -1;
        }
        goto LAB_1e5dce5d1d7;
      }
      goto LAB_1e5dce5c965;
    }
LAB_1e5dce5ccbd:
    if (cVar10 != '\0') {
LAB_1e5dce5ccc6:
      if ((cVar11 == '\0') && (cVar8 = FUN_1e5dcdd4290(0x208,0,1), cVar8 != '\0')) {
        uVar32 = FUN_1e5dce576d0(extraout_XMM0_Da_04,&local_res20,&DAT_1e5dd769eb0);
        uVar26 = (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555 - 1;
        local_res10 = (ulonglong)uVar26;
        uVar28 = local_res10;
        if (((uint)DAT_1e5dd769eb0 != uVar26) || (DAT_1e5dd769eb0._4_4_ != 0)) {
          DAT_1e5dd769eb0 = local_res10;
          DAT_1e5dd769ee8 = 1;
          uVar32 = FUN_1e5dce639a0();
        }
        if (cVar2 == '\0') {
          _DAT_1e5dd76a228 = (ulonglong)uVar26;
          _DAT_1e5dd76a230 = _DAT_1e5dd76a228;
        }
        else {
          _DAT_1e5dd76a230 = uVar28;
          _DAT_1e5dd76a228 = local_res20;
        }
LAB_1e5dce5cd72:
        uVar19 = _DAT_1e5dd769ea8;
        uVar16 = _DAT_1e5dd769ea0;
        local_res10 = _DAT_1e5dd769ea8;
        puVar17 = (ulonglong *)FUN_1e5dce576d0(uVar32,&local_res20,&DAT_1e5dd76a228);
        uVar28 = *puVar17;
        iVar22 = (int)(uVar28 >> 0x20);
        _DAT_1e5dd769ea0 = uVar28;
        puVar17 = (ulonglong *)FUN_1e5dce576d0(extraout_XMM0_Da_05,&local_res20,&DAT_1e5dd76a230);
        uVar27 = *puVar17;
        iVar18 = (int)uVar27;
        iVar23 = (int)uVar28;
        bVar31 = SBORROW4(iVar23,iVar18);
        iVar13 = iVar23 - iVar18;
        iVar20 = (int)(uVar27 >> 0x20);
        if (iVar23 == iVar18) {
          bVar31 = SBORROW4(iVar22,iVar20);
          iVar13 = iVar22 - iVar20;
        }
        _DAT_1e5dd769ea8 = uVar27;
        if ((iVar23 != iVar18 || iVar22 != iVar20) && bVar31 == iVar13 < 0) {
          _DAT_1e5dd769ea8 = uVar28;
          uVar28 = uVar27 & 0xffffffff;
          iVar22 = iVar20;
          iVar18 = iVar23;
          _DAT_1e5dd769ea0 = uVar27;
        }
        if (((((int)uVar28 != (int)uVar16) || (iVar22 != (int)(uVar16 >> 0x20))) ||
            (iVar18 != (int)uVar19)) || ((int)(_DAT_1e5dd769ea8 >> 0x20) != local_res10._4_4_)) {
          DAT_1e5dd769ee8 = 1;
        }
        goto LAB_1e5dce5d1d7;
      }
    }
  }
LAB_1e5dce5ce2f:
  if (DAT_1e5dd769ed4._5_1_ == '\0') {
    if (cVar10 == '\0') {
      if ((cVar2 == '\0') && (cVar11 == '\0')) {
        uVar32 = FUN_1e5dcdd3bf0(0x20a);
        cVar8 = FUN_1e5dcdd4290(uVar32,0,1);
        if (cVar8 != '\0') {
          FUN_1e5dce60dd0();
          goto LAB_1e5dce5d1d7;
        }
        uVar32 = FUN_1e5dcdd3bf0(0x20b);
        cVar8 = FUN_1e5dcdd4290(uVar32,0,1);
        if (cVar8 != '\0') {
          if (cVar9 != '\0') {
            FUN_1e5dce5a290();
          }
          FUN_1e5dce61230();
          goto LAB_1e5dce5d1d7;
        }
      }
    }
    else {
LAB_1e5dce5cea5:
      if (((cVar2 == '\0') && (cVar11 == '\0')) &&
         (cVar8 = FUN_1e5dcdd4290(0x209,0,1), cVar8 != '\0')) {
        FUN_1e5dce618b0();
        goto LAB_1e5dce5d1d7;
      }
      if (((cVar10 != '\0') && (cVar2 == '\0')) &&
         ((cVar11 == '\0' && (cVar8 = FUN_1e5dcdd4290(0x224,0,1), cVar8 != '\0')))) {
        FUN_1e5dce618b0();
        goto LAB_1e5dce5d1d7;
      }
    }
  }
  else if (cVar10 != '\0') goto LAB_1e5dce5cea5;
  if (DAT_1e5dd769ed4._5_1_ == '\0') {
    if (cVar10 == '\0') {
      if (cVar2 != '\0') {
        if (cVar11 == '\0') {
          uVar32 = FUN_1e5dcdd3bf0(0x209);
          cVar8 = FUN_1e5dcdd4290(uVar32,0,1);
          if (cVar8 != '\0') {
            FUN_1e5dce61d50();
            goto LAB_1e5dce5d1d7;
          }
LAB_1e5dce5cfa6:
          uVar32 = FUN_1e5dcdd3bf0(0x20a);
          cVar8 = FUN_1e5dcdd4290(uVar32,0,1);
          if (cVar8 != '\0') {
            FUN_1e5dce61ba0();
            goto LAB_1e5dce5d1d7;
          }
        }
LAB_1e5dce5cfca:
        if (cVar10 != '\0') goto LAB_1e5dce5cfcf;
      }
    }
    else if (cVar2 == '\0') {
      if (cVar11 == '\0') {
        uVar32 = FUN_1e5dcdd3bf0(0x237);
        cVar8 = FUN_1e5dcdd4290(uVar32,0,1);
        if (cVar8 != '\0') {
          FUN_1e5dce61d50();
          goto LAB_1e5dce5d1d7;
        }
LAB_1e5dce5cf80:
        cVar8 = FUN_1e5dcdd4290(0x239,0,1);
        if (cVar8 != '\0') {
          FUN_1e5dce61ba0();
          goto LAB_1e5dce5d1d7;
        }
      }
LAB_1e5dce5cfcf:
      if ((cVar2 == '\0') && (cVar11 == '\0')) {
        uVar32 = FUN_1e5dcdd3bf0(0x222);
        cVar8 = FUN_1e5dcdd4290(uVar32,0,1);
        if (cVar8 != '\0') {
          FUN_1e5dce61860();
          goto LAB_1e5dce5d1d7;
        }
      }
    }
  }
  else if (cVar10 == '\0') {
    if (cVar2 != '\0') {
      if (cVar11 == '\0') goto LAB_1e5dce5cfa6;
      goto LAB_1e5dce5cfca;
    }
  }
  else if (cVar2 == '\0') {
    if (cVar11 == '\0') goto LAB_1e5dce5cf80;
    goto LAB_1e5dce5cfcf;
  }
  if ((((DAT_1e5dd769ed4._5_1_ == '\0') && (cVar10 != '\0')) && (cVar2 != '\0')) && (cVar11 == '\0')
     ) {
    uVar32 = FUN_1e5dcdd3bf0(0x227);
    cVar8 = FUN_1e5dcdd4290(uVar32,0,1);
    if (cVar8 != '\0') {
      FUN_1e5dce62140();
      goto LAB_1e5dce5d1d7;
    }
  }
  if (((DAT_1e5dd769efc != '\0') && (cVar10 != '\0')) && ((cVar2 == '\0' && (cVar11 == '\0')))) {
    uVar32 = FUN_1e5dcdd3bf0(0x20c);
    cVar8 = FUN_1e5dcdd4290(uVar32,0,1);
    if (cVar8 != '\0') {
      FUN_1e5dce5a350(extraout_XMM0_Da_06,1);
      goto LAB_1e5dce5d1d7;
    }
  }
  if ((cVar9 == '\0') || (cVar10 != '\0')) {
LAB_1e5dce5d169:
    if (DAT_1e5dd769ed4._5_1_ != '\0') {
      return;
    }
    if ((cVar10 != '\0') || (cVar11 != '\0')) goto LAB_1e5dce5d1d7;
    if (cVar2 == '\0') {
      uVar32 = FUN_1e5dcdd3bf0(0x20d);
      cVar10 = FUN_1e5dcdd4290(uVar32,0,1);
      if (cVar10 != '\0') goto LAB_1e5dce5d19e;
    }
    uVar32 = FUN_1e5dcdd3bf0(0x200);
    cVar11 = FUN_1e5dcdd4290(uVar32,0,1);
    cVar10 = cVar2;
    if (cVar11 == '\0') goto LAB_1e5dce5d1d7;
LAB_1e5dce5d1c6:
    uVar21 = 9;
  }
  else {
    if (cVar11 == '\0') {
      uVar32 = FUN_1e5dcdd3bf0(0x20e);
      cVar9 = FUN_1e5dcdd4290(uVar32,0,1);
      if (cVar9 != '\0') {
        FUN_1e5dce5a290();
        goto LAB_1e5dce5d1d7;
      }
    }
    if ((cVar2 != '\0') || (cVar11 != '\0')) goto LAB_1e5dce5d169;
    uVar32 = FUN_1e5dcdd3bf0(0x200);
    cVar9 = FUN_1e5dcdd4290(uVar32,0,1);
    if (cVar9 != '\0') {
      uVar32 = extraout_XMM0_Da_07;
      if (DAT_1e5dd769f10 != DAT_1e5dd769f18) {
LAB_1e5dce5d0eb:
        FUN_1e5dce5ac50(uVar32,(longlong)DAT_1e5dd769f00 * 0x20 + DAT_1e5dd769f10);
        *(undefined1 *)(local_res18 + 0xcb) = 1;
        goto LAB_1e5dce5d1d7;
      }
      FUN_1e5dce5a290();
      if (DAT_1e5dd769ed4._5_1_ != '\0') {
        return;
      }
      cVar10 = '\0';
      goto LAB_1e5dce5d1c6;
    }
    uVar32 = FUN_1e5dcdd3bf0(0x20d);
    cVar9 = FUN_1e5dcdd4290(uVar32,0,1);
    if (cVar9 == '\0') goto LAB_1e5dce5d169;
    uVar32 = extraout_XMM0_Da_08;
    if (DAT_1e5dd769f10 != DAT_1e5dd769f18) goto LAB_1e5dce5d0eb;
    FUN_1e5dce5a290();
    if (DAT_1e5dd769ed4._5_1_ != '\0') {
      return;
    }
LAB_1e5dce5d19e:
    uVar21 = 10;
    cVar10 = '\0';
  }
  FUN_1e5dce5f490(&DAT_1e5dd769e80,uVar21,cVar10);
LAB_1e5dce5d1d7:
  if (DAT_1e5dd769ed4._5_1_ == '\0') {
LAB_1e5dce5d1e4:
    if (*(int *)(local_res18 + 0x38e0) != 0) {
      local_res10 = local_res10 & 0xffffffff00000000;
      if (0 < *(int *)(local_res18 + 0x38e0)) {
        local_res20 = 0;
        do {
          cVar10 = DAT_1e5dd769efd;
          uVar4 = *(ushort *)(local_res20 + *(longlong *)(local_res18 + 0x38e8));
          if ((uVar4 != 0) && (((uVar4 & 0xffe0) != 0 || (uVar4 == 10)))) {
            iVar20 = DAT_1e5dd769eac;
            iVar18 = DAT_1e5dd769ea8;
            iVar22 = DAT_1e5dd769ea4;
            iVar13 = DAT_1e5dd769ea0;
            bVar25 = (byte)uVar4;
            if (DAT_1e5dd769efd != '\0') {
              bVar31 = SBORROW4(DAT_1e5dd769ea8,DAT_1e5dd769ea0);
              iVar23 = DAT_1e5dd769ea8 - DAT_1e5dd769ea0;
              if (DAT_1e5dd769ea8 == DAT_1e5dd769ea0) {
                bVar31 = SBORROW4(DAT_1e5dd769eac,DAT_1e5dd769ea4);
                iVar23 = DAT_1e5dd769eac - DAT_1e5dd769ea4;
              }
              if ((DAT_1e5dd769ea8 == DAT_1e5dd769ea0 && DAT_1e5dd769eac == DAT_1e5dd769ea4 ||
                   bVar31 != iVar23 < 0) &&
                 ((((byte)(bVar25 - 0x22) < 0x3c &&
                   ((0x8000000000000a1U >> ((longlong)(char)(bVar25 - 0x22) & 0x3fU) & 1) != 0)) ||
                  (bVar25 == 0x7d)))) {
                FUN_1e5dce576d0(local_res20,local_58,&DAT_1e5dd769eb0);
                lVar29 = DAT_1e5dd769e88;
                iVar23 = (int)local_58._0_8_;
                if ((-1 < iVar23) &&
                   (iVar23 < (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555)) {
                  iVar12 = FUN_1e5dce58740(0xaaaaaaaaaaaaaaab,local_58);
                  lVar5 = *(longlong *)(lVar29 + (longlong)iVar23 * 0x18);
                  if (iVar12 < (int)(*(longlong *)(lVar29 + 8 + (longlong)iVar23 * 0x18) - lVar5 >>
                                    2) * -0x55555555) {
                    bVar3 = *(byte *)(lVar5 + (longlong)iVar12 * 0xc);
                    if ((uint)bVar3 == (int)(char)bVar25) {
                      FUN_1e5dce60b40((longlong)iVar12 * 3,bVar3,0);
                      goto LAB_1e5dce5d459;
                    }
                  }
                }
              }
            }
            if ((cVar10 == '\0') || (DAT_1e5dd769ed4._5_1_ != '\0')) {
LAB_1e5dce5d3e6:
              FUN_1e5dce5f490(&DAT_1e5dd769e80,uVar4,cVar2);
            }
            else {
              bVar31 = SBORROW4(iVar18,iVar13);
              iVar23 = iVar18 - iVar13;
              if (iVar18 == iVar13) {
                bVar31 = SBORROW4(iVar20,iVar22);
                iVar23 = iVar20 - iVar22;
              }
              if ((iVar18 != iVar13 || iVar20 != iVar22) && bVar31 == iVar23 < 0)
              goto LAB_1e5dce5d3e6;
              if (bVar25 == 0x22) {
                pcVar24 = "\"";
              }
              else if (bVar25 == 0x27) {
                pcVar24 = "\'";
              }
              else if (bVar25 == 0x28) {
                pcVar24 = ")";
              }
              else if (bVar25 == 0x5b) {
                pcVar24 = "]";
              }
              else {
                if (bVar25 != 0x7b) goto LAB_1e5dce5d3e6;
                pcVar24 = "}";
              }
              FUN_1e5dce5f490(&DAT_1e5dd769e80,uVar4,0);
              FUN_1e5dce5f490(&DAT_1e5dd769e80,(int)*pcVar24,0);
              FUN_1e5dce60920();
            }
            if ((DAT_1e5dd769efc == '\0') ||
               ((iVar13 = isalnum((uint)bVar25), iVar13 == 0 &&
                ((0x31 < (ushort)((int)(short)uVar4 - 0x2eU) ||
                 ((0x2000000001001U >> ((ulonglong)((int)(short)uVar4 - 0x2eU) & 0x3f) & 1) == 0))))
               )) {
              if ((DAT_1e5dd769efe != '\0') && (uVar4 != 10)) {
                FUN_1e5dce5a290();
              }
            }
            else {
              FUN_1e5dce5a350();
            }
          }
LAB_1e5dce5d459:
          local_res20 = local_res20 + 2;
          iVar13 = (int)local_res10 + 1;
          local_res10 = CONCAT44(local_res10._4_4_,iVar13);
        } while (iVar13 < *(int *)(local_res18 + 0x38e0));
      }
      lVar29 = local_res18;
      iVar13 = *(int *)(local_res18 + 0x38e4);
      if (iVar13 < 0) {
        iVar13 = iVar13 + iVar13 / 2;
        iVar22 = 0;
        if (0 < iVar13) {
          iVar22 = iVar13;
        }
        FUN_1e5dcddf4f0(local_res18 + 0x38e0,iVar22);
      }
      *(undefined4 *)(lVar29 + 0x38e0) = 0;
    }
  }
  return;
}

