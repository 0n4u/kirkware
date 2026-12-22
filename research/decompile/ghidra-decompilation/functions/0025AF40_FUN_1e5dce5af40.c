/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce5af40
 * RVA: 0x25AF40
 * Ghidra symbol: FUN_1e5dce5af40
 * Signature: undefined FUN_1e5dce5af40(void)
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce5af40(undefined8 param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  bool bVar7;
  longlong lVar8;
  char cVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined8 *puVar15;
  float *pfVar16;
  float *pfVar17;
  undefined8 *******pppppppuVar18;
  longlong lVar19;
  undefined8 *puVar20;
  ulonglong uVar21;
  undefined8 *******pppppppuVar22;
  int iVar23;
  longlong lVar24;
  undefined8 *puVar25;
  ulonglong uVar26;
  undefined8 *******pppppppuVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  float fVar30;
  undefined8 extraout_XMM0_Qa;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 local_res8;
  uint local_res10;
  float local_res18;
  float local_res1c;
  float local_res20;
  ulonglong in_stack_fffffffffffffe08;
  undefined4 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 local_1c8;
  undefined8 local_1c0;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  undefined8 *******local_1a8;
  undefined8 uStack_1a0;
  ulonglong local_198;
  ulonglong local_190;
  undefined8 local_188;
  float local_180;
  float local_17c;
  undefined8 ******local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 *******local_158;
  undefined8 uStack_150;
  ulonglong local_148;
  ulonglong local_140;
  undefined8 *******local_138;
  undefined8 uStack_130;
  ulonglong local_128;
  ulonglong uStack_120;
  float local_118 [4];
  float local_108;
  undefined4 local_104;
  undefined4 local_100;
  uint local_fc;
  float local_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  float fStack_ec;
  
  puVar20 = DAT_1e5dd769f18;
  uVar29 = 0;
  if ((DAT_1e5dd769efe == '\0') || (DAT_1e5dd769f10 == DAT_1e5dd769f18)) {
    DAT_1e5dd769f88 = 0;
    return;
  }
  DAT_1e5dd769f88 = 0;
  fVar30 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  fVar36 = fVar30 + *(float *)(DAT_1e5dd3ea8c8 + 0x3940) + 6.0;
  fVar37 = *(float *)(DAT_1e5dd3ea8c8 + 0x3934) + 2.0;
  lVar4 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x3d78);
  fVar34 = 0.0;
  puVar25 = DAT_1e5dd769f10;
  local_res8 = param_1;
  local_res18 = fVar36;
  do {
    puVar15 = puVar25;
    if (0xf < (ulonglong)puVar25[3]) {
      puVar15 = (undefined8 *)*puVar25;
    }
    uVar41 = 0;
    uVar40 = 0;
    in_stack_fffffffffffffe08 = in_stack_fffffffffffffe08 & 0xffffffff00000000;
    pfVar16 = (float *)FUN_1e5dcdff070(lVar4,&local_res8,fVar30);
    fVar33 = *pfVar16;
    if (*pfVar16 <= fVar34) {
      fVar33 = fVar34;
    }
    fVar34 = fVar33;
    puVar25 = puVar25 + 4;
  } while (puVar25 != puVar20);
  local_118[2] = 380.0;
  local_118[0] = 220.0;
  local_118[1] = fVar34 + 16.0 + 12.0;
  pfVar16 = local_118;
  if (220.0 <= local_118[1]) {
    pfVar16 = local_118 + 1;
  }
  pfVar17 = local_118 + 2;
  if (local_118[1] <= 380.0) {
    pfVar17 = pfVar16;
  }
  fVar34 = *pfVar17;
  iVar14 = (int)((longlong)DAT_1e5dd769f18 - (longlong)DAT_1e5dd769f10 >> 5);
  if (8 < iVar14) {
    iVar14 = 8;
  }
  local_res20 = (float)iVar14 * fVar36;
  fVar35 = local_res20 + 22.0 + 16.0 + 8.0;
  local_180 = (float)FUN_1e5dce63720(8,&DAT_1e5dd769f60);
  lVar19 = DAT_1e5dd3ea8c8;
  fVar36 = (float)DAT_1e5dd769f60 * DAT_1e5dd76a224 + _DAT_1e5dd769f90;
  local_180 = DAT_1e5dd769f8c + DAT_1e5dd769ee0 + local_180;
  lVar5 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  fVar33 = *(float *)(lVar5 + 0x24) + *(float *)(lVar5 + 0x2c);
  local_17c = fVar36 + DAT_1e5dd76a224 + 6.0;
  if (fVar33 - 6.0 < local_17c + fVar35) {
    local_17c = (fVar36 - fVar35) - 6.0;
  }
  local_118[3] = ((*(float *)(lVar5 + 0x20) + *(float *)(lVar5 + 0x28)) - fVar34) - 6.0;
  pfVar16 = local_118 + 3;
  if (local_180 <= local_118[3]) {
    pfVar16 = &local_180;
  }
  fVar38 = *(float *)(lVar5 + 0x20) + 6.0;
  fVar32 = *pfVar16;
  if (*pfVar16 <= fVar38) {
    fVar32 = fVar38;
  }
  local_180 = fVar32;
  local_108 = (fVar33 - fVar35) - 6.0;
  pfVar16 = &local_108;
  if (local_17c <= local_108) {
    pfVar16 = &local_17c;
  }
  fVar38 = *(float *)(lVar5 + 0x24) + 6.0;
  fVar33 = *pfVar16;
  if (*pfVar16 <= fVar38) {
    fVar33 = fVar38;
  }
  fVar35 = fVar33 + fVar35;
  fVar34 = fVar32 + fVar34;
  local_188 = CONCAT44(local_188._4_4_,fVar34);
  local_168 = CONCAT44(fVar33,fVar32);
  local_160 = CONCAT44(fVar35,fVar34);
  DAT_1e5dd769f88 = 1;
  _DAT_1e5dd769f78 = local_168;
  _DAT_1e5dd769f80 = local_160;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar5 = *(longlong *)(*(longlong *)(lVar19 + 0x4048) + 0x298);
  local_f8 = *(float *)(lVar19 + 0x3a74);
  fStack_f4 = *(float *)(lVar19 + 0x3a78);
  uStack_f0 = *(undefined4 *)(lVar19 + 0x3a7c);
  fVar38 = *(float *)(lVar19 + 0x38f0);
  fVar31 = fVar38 * 0.55;
  fStack_ec = *(float *)(lVar19 + 0x3a80) * fVar31;
  local_178 = *(undefined8 *******)(lVar19 + 0x3a84);
  uStack_170 = CONCAT44(*(float *)(lVar19 + 0x3a90) * fVar38,*(undefined4 *)(lVar19 + 0x3a8c));
  local_1b8 = *(float *)(lVar19 + 0x39d4);
  fStack_1b4 = *(float *)(lVar19 + 0x39d8);
  fStack_1b0 = *(float *)(lVar19 + 0x39dc);
  fStack_1ac = *(float *)(lVar19 + 0x39e0) * fVar31;
  local_res8._0_4_ = fVar32;
  uVar10 = FUN_1e5dcdc7170(&local_1b8,fVar31,lVar19,fVar36,in_stack_fffffffffffffe08,puVar15,uVar40,
                           uVar41);
  uVar39 = (undefined4)(in_stack_fffffffffffffe08 >> 0x20);
  local_1b8 = *(float *)(lVar19 + 0x39d4);
  fStack_1b4 = *(float *)(lVar19 + 0x39d8);
  fStack_1b0 = *(float *)(lVar19 + 0x39dc);
  fStack_1ac = *(float *)(lVar19 + 0x39e0) * fVar38 * 0.12;
  uVar11 = FUN_1e5dcdc7170(&local_1b8);
  local_1b8 = *(float *)(lVar19 + 0x39d4);
  fStack_1b4 = *(float *)(lVar19 + 0x39d8);
  fStack_1b0 = *(float *)(lVar19 + 0x39dc);
  fStack_1ac = *(float *)(lVar19 + 0x39e0) * fVar38 * 0.95;
  uVar12 = FUN_1e5dcdc7170(&local_1b8);
  local_res8 = CONCAT44(local_res8._4_4_,uVar12);
  local_1b8 = *(float *)(lVar19 + 0x39d4);
  fStack_1b4 = *(float *)(lVar19 + 0x39d8);
  fStack_1b0 = *(float *)(lVar19 + 0x39dc);
  fStack_1ac = *(float *)(lVar19 + 0x39e0) * fVar38 * 0.14;
  local_100 = FUN_1e5dcdc7170(&local_1b8);
  local_1b8 = *(float *)(lVar19 + 0x39d4);
  fStack_1b4 = *(float *)(lVar19 + 0x39d8);
  fStack_1b0 = *(float *)(lVar19 + 0x39dc);
  fStack_1ac = *(float *)(lVar19 + 0x39e0) * fVar38 * 0.28;
  local_104 = FUN_1e5dcdc7170(&local_1b8);
  local_1b8 = *(float *)(lVar19 + 0x39e4);
  fStack_1b4 = *(float *)(lVar19 + 0x39e8);
  fStack_1b0 = *(float *)(lVar19 + 0x39ec);
  fStack_1ac = *(float *)(lVar19 + 0x39f0) * fVar38;
  local_res10 = FUN_1e5dcdc7170(&local_1b8);
  local_1b8 = *(float *)(lVar19 + 0x39d4);
  fStack_1b4 = *(float *)(lVar19 + 0x39d8);
  fStack_1b0 = *(float *)(lVar19 + 0x39dc);
  fStack_1ac = *(float *)(lVar19 + 0x39e0) * fVar38;
  local_fc = FUN_1e5dcdc7170(&local_1b8);
  local_1c0 = CONCAT44(fVar35 + 3.0,fVar34 + 2.0);
  local_1c8 = CONCAT44(fVar33 + 3.0,fVar32 + 2.0);
  uVar13 = FUN_1e5dcdc7170(&local_f8);
  uVar26 = (ulonglong)puVar15 & 0xffffffff00000000;
  uVar40 = CONCAT44(uVar39,fVar37);
  FUN_1e5dcdf9fb0(lVar5,&local_1c8,&local_1c0,uVar13,uVar40,uVar26);
  uVar39 = (undefined4)((ulonglong)uVar40 >> 0x20);
  uVar13 = FUN_1e5dcdc7170(&local_178);
  uVar26 = uVar26 & 0xffffffff00000000;
  uVar40 = CONCAT44(uVar39,fVar37);
  FUN_1e5dcdf9fb0(lVar5,&local_168,&local_160,uVar13,uVar40,uVar26);
  uVar13 = (undefined4)((ulonglong)uVar40 >> 0x20);
  uVar39 = (undefined4)(uVar26 >> 0x20);
  if ((uVar10 & 0xff000000) != 0) {
    local_1c0 = CONCAT44(fVar33 + 0.5,fVar32 + 0.5);
    if ((*(byte *)(lVar5 + 0x30) & 1) == 0) {
      fVar36 = fVar34 - 0.49;
      fVar35 = fVar35 - 0.49;
    }
    else {
      fVar36 = fVar34 - 0.5;
      fVar35 = fVar35 - 0.5;
    }
    local_1c8 = CONCAT44(fVar35,fVar36);
    FUN_1e5dcdf9a50(lVar5,&local_1c0,&local_1c8);
    uVar41 = CONCAT44(uVar39,0x3f800000);
    uVar40 = CONCAT44(uVar13,1);
    FUN_1e5dcdf7b00(lVar5,*(undefined8 *)(lVar5 + 0x80),*(undefined4 *)(lVar5 + 0x78),uVar10,uVar40,
                    uVar41);
    uVar13 = (undefined4)((ulonglong)uVar40 >> 0x20);
    uVar39 = (undefined4)((ulonglong)uVar41 >> 0x20);
    *(undefined4 *)(lVar5 + 0x78) = 0;
  }
  fVar38 = fVar32 + 1.0;
  fVar35 = fVar33 + 1.0;
  local_1c0 = CONCAT44(fVar35,fVar38);
  fVar34 = fVar34 - 1.0;
  fVar36 = fVar33 + 22.0;
  local_1c8 = CONCAT44(fVar36,fVar34);
  uVar40 = CONCAT44(uVar13,fVar37);
  FUN_1e5dcdf9fb0(lVar5,&local_1c0,&local_1c8,uVar11,uVar40,CONCAT44(uVar39,0x30));
  uVar11 = (undefined4)((ulonglong)uVar40 >> 0x20);
  uStack_1a0 = 0;
  local_198 = 0;
  local_190 = 0xf;
  local_1a8 = (undefined8 *******)0x0;
  if (DAT_1e5dd769f48 != DAT_1e5dd769f50) {
    if (DAT_1e5dd769f50 - DAT_1e5dd769f48 >> 5 != 0) {
      local_1c8 = 0;
      do {
        uVar21 = local_190;
        uVar26 = local_198;
        if (uVar29 != 0) {
          if (local_198 < local_190) {
            pppppppuVar22 = &local_1a8;
            if (0xf < local_190) {
              pppppppuVar22 = local_1a8;
            }
            puVar2 = (undefined2 *)((longlong)pppppppuVar22 + local_198);
            local_198 = local_198 + 1;
            *puVar2 = 0x2e;
          }
          else {
            if (local_198 == 0x7fffffffffffffff) goto LAB_1e5dce5c576;
            uVar28 = local_198 + 1 | 0xf;
            if (uVar28 < 0x8000000000000000) {
              if (0x7fffffffffffffff - (local_190 >> 1) < local_190) {
                uVar28 = 0x7fffffffffffffff;
              }
              else {
                uVar3 = (local_190 >> 1) + local_190;
                if (uVar28 < uVar3) {
                  uVar28 = uVar3;
                }
              }
            }
            else {
              uVar28 = 0x7fffffffffffffff;
            }
            pppppppuVar18 = (undefined8 *******)FUN_1e5dcc108e0(uVar28 + 1);
            pppppppuVar22 = local_1a8;
            local_198 = uVar26 + 1;
            local_190 = uVar28;
            if (uVar21 < 0x10) {
              FUN_1e5dd16b4d0(pppppppuVar18,&local_1a8);
              *(undefined2 *)(uVar26 + (longlong)pppppppuVar18) = 0x2e;
              local_1a8 = pppppppuVar18;
            }
            else {
              FUN_1e5dd16b4d0(pppppppuVar18,local_1a8);
              *(undefined2 *)(uVar26 + (longlong)pppppppuVar18) = 0x2e;
              pppppppuVar27 = pppppppuVar22;
              if ((0xfff < uVar21 + 1) &&
                 (pppppppuVar27 = (undefined8 *******)pppppppuVar22[-1],
                 0x1f < (ulonglong)((longlong)pppppppuVar22 + (-8 - (longlong)pppppppuVar27))))
              goto LAB_1e5dce5c57c;
              thunk_FUN_1e5dcd2e250(pppppppuVar27);
              local_1a8 = pppppppuVar18;
            }
          }
        }
        lVar19 = local_1c8;
        puVar25 = (undefined8 *)(DAT_1e5dd769f48 + local_1c8);
        puVar20 = puVar25 + 2;
        if (0xf < (ulonglong)puVar25[3]) {
          puVar25 = (undefined8 *)*puVar25;
        }
        FUN_1e5dcc2a7f0(&local_1a8,puVar25,*puVar20);
        uVar11 = (undefined4)((ulonglong)uVar40 >> 0x20);
        uVar29 = uVar29 + 1;
        local_1c8 = lVar19 + 0x20;
      } while (uVar29 < (ulonglong)(DAT_1e5dd769f50 - DAT_1e5dd769f48 >> 5));
    }
    uVar26 = local_190;
    uVar29 = local_198;
    if (local_198 < local_190) {
      pppppppuVar22 = &local_1a8;
      if (0xf < local_190) {
        pppppppuVar22 = local_1a8;
      }
      puVar2 = (undefined2 *)((longlong)pppppppuVar22 + local_198);
      local_198 = local_198 + 1;
      *puVar2 = 0x2e;
    }
    else {
      if (local_198 == 0x7fffffffffffffff) {
LAB_1e5dce5c576:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      uVar21 = local_198 + 1;
      uVar28 = uVar21 | 0xf;
      if (uVar28 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (local_190 >> 1) < local_190) {
          uVar28 = 0x7fffffffffffffff;
        }
        else {
          uVar3 = (local_190 >> 1) + local_190;
          if (uVar28 < uVar3) {
            uVar28 = uVar3;
          }
        }
      }
      else {
        uVar28 = 0x7fffffffffffffff;
      }
      pppppppuVar18 = (undefined8 *******)FUN_1e5dcc108e0(uVar28 + 1);
      pppppppuVar22 = local_1a8;
      local_198 = uVar21;
      local_190 = uVar28;
      if (uVar26 < 0x10) {
        FUN_1e5dd16b4d0(pppppppuVar18,&local_1a8);
        *(undefined2 *)((longlong)pppppppuVar18 + uVar29) = 0x2e;
        local_1a8 = pppppppuVar18;
      }
      else {
        FUN_1e5dd16b4d0(pppppppuVar18,local_1a8);
        *(undefined2 *)((longlong)pppppppuVar18 + uVar29) = 0x2e;
        pppppppuVar27 = pppppppuVar22;
        if ((0xfff < uVar26 + 1) &&
           (pppppppuVar27 = (undefined8 *******)pppppppuVar22[-1],
           0x1f < (ulonglong)((longlong)pppppppuVar22 + (-8 - (longlong)pppppppuVar27))))
        goto LAB_1e5dce5c57c;
        thunk_FUN_1e5dcd2e250(pppppppuVar27);
        local_1a8 = pppppppuVar18;
      }
    }
    uVar12 = (uint)(float)local_res8;
  }
  puVar20 = &DAT_1e5dd769f28;
  if (0xf < DAT_1e5dd769f40) {
    puVar20 = DAT_1e5dd769f28;
  }
  FUN_1e5dcc2a7f0(&local_1a8,puVar20);
  uVar29 = local_190;
  pppppppuVar22 = local_1a8;
  if (local_198 == 0) {
    if (local_190 < 0xb) {
      uVar26 = 0x7fffffffffffffff;
      if (local_190 <= 0x7fffffffffffffff - (local_190 >> 1)) {
        uVar21 = (local_190 >> 1) + local_190;
        uVar26 = 0xf;
        if (0xf < uVar21) {
          uVar26 = uVar21;
        }
      }
      pppppppuVar22 = (undefined8 *******)FUN_1e5dcc108e0(uVar26 + 1);
      local_198 = 0xb;
      *pppppppuVar22 = (undefined8 ******)0x6974736567677573;
      *(undefined2 *)(pppppppuVar22 + 1) = 0x6e6f;
      *(undefined1 *)((longlong)pppppppuVar22 + 10) = 0x73;
      *(undefined1 *)((longlong)pppppppuVar22 + 0xb) = 0;
      local_190 = uVar26;
      if (0xf < uVar29) {
        if ((0xfff < uVar29 + 1) &&
           (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])))) {
LAB_1e5dce5c57c:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    else {
      pppppppuVar22 = &local_1a8;
      if (0xf < local_190) {
        pppppppuVar22 = local_1a8;
      }
      local_198 = 0xb;
      FUN_1e5dd16b4d0(pppppppuVar22,"suggestions",0xb);
      *(undefined1 *)((longlong)pppppppuVar22 + 0xb) = 0;
      pppppppuVar22 = local_1a8;
    }
  }
  local_1a8 = pppppppuVar22;
  pppppppuVar22 = &local_1a8;
  if (0xf < local_190) {
    pppppppuVar22 = local_1a8;
  }
  uVar29 = 0;
  FUN_1e5dcdff070(lVar4,&local_res8,fVar30);
  fVar37 = 22.0 - local_res8._4_4_;
  local_1b8 = fVar38;
  if (fVar38 < *(float *)(lVar5 + 0x88)) {
    local_1b8 = *(float *)(lVar5 + 0x88);
  }
  fStack_1b4 = fVar35;
  if (fVar35 < *(float *)(lVar5 + 0x8c)) {
    fStack_1b4 = *(float *)(lVar5 + 0x8c);
  }
  if (*(float *)(lVar5 + 0x90) < fVar34) {
    fVar34 = *(float *)(lVar5 + 0x90);
  }
  if (*(float *)(lVar5 + 0x94) < fVar36) {
    fVar36 = *(float *)(lVar5 + 0x94);
  }
  fStack_1b0 = local_1b8;
  if (local_1b8 <= fVar34) {
    fStack_1b0 = fVar34;
  }
  fStack_1ac = fStack_1b4;
  if (fStack_1b4 <= fVar36) {
    fStack_1ac = fVar36;
  }
  iVar14 = *(int *)(lVar5 + 0x5c);
  if (*(int *)(lVar5 + 0x58) == iVar14) {
    iVar23 = *(int *)(lVar5 + 0x58) + 1;
    if (iVar14 == 0) {
      iVar14 = 8;
    }
    else {
      iVar14 = iVar14 / 2 + iVar14;
    }
    if (iVar23 < iVar14) {
      iVar23 = iVar14;
    }
    FUN_1e5dcddfca0(lVar5 + 0x58,iVar23);
  }
  puVar20 = (undefined8 *)(*(longlong *)(lVar5 + 0x60) + (longlong)*(int *)(lVar5 + 0x58) * 0x10);
  *puVar20 = CONCAT44(fStack_1b4,local_1b8);
  puVar20[1] = CONCAT44(fStack_1ac,fStack_1b0);
  *(int *)(lVar5 + 0x58) = *(int *)(lVar5 + 0x58) + 1;
  *(ulonglong *)(lVar5 + 0x88) = CONCAT44(fStack_1b4,local_1b8);
  *(ulonglong *)(lVar5 + 0x90) = CONCAT44(fStack_1ac,fStack_1b0);
  FUN_1e5dcdf7450(lVar5);
  pppppppuVar18 = &local_1a8;
  if (0xf < local_190) {
    pppppppuVar18 = local_1a8;
  }
  local_res8 = CONCAT44(fVar37 * 0.5 + fVar33,fVar32 + 8.0);
  if ((uVar12 & 0xff000000) != 0) {
    lVar19 = -1;
    do {
      lVar19 = lVar19 + 1;
    } while (*(char *)((longlong)pppppppuVar18 + lVar19) != '\0');
    if (pppppppuVar18 != (undefined8 *******)(lVar19 + (longlong)pppppppuVar18)) {
      lVar24 = lVar4;
      if (lVar4 == 0) {
        lVar24 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
      }
      fVar34 = fVar30;
      if (fVar30 == 0.0) {
        fVar34 = *(float *)(*(longlong *)(lVar5 + 0x38) + 0x10);
      }
      local_178 = *(undefined8 *******)(lVar5 + 0x88);
      uStack_170 = *(undefined8 *)(lVar5 + 0x90);
      pppppppuVar22 = &local_178;
      uVar40 = CONCAT44(uVar11,uVar12);
      FUN_1e5dcdff2d0(lVar24,lVar5,fVar34,&local_res8,uVar40,pppppppuVar22,pppppppuVar18,
                      (undefined8 *******)(lVar19 + (longlong)pppppppuVar18),0,0);
      uVar11 = (undefined4)((ulonglong)uVar40 >> 0x20);
    }
  }
  iVar14 = *(int *)(lVar5 + 0x58);
  iVar23 = iVar14 + -1;
  *(int *)(lVar5 + 0x58) = iVar23;
  if (iVar23 == 0) {
    puVar20 = (undefined8 *)(*(longlong *)(lVar5 + 0x38) + 0x1c);
  }
  else {
    puVar20 = (undefined8 *)((longlong)(iVar14 + -2) * 0x10 + *(longlong *)(lVar5 + 0x60));
  }
  uVar40 = puVar20[1];
  *(undefined8 *)(lVar5 + 0x88) = *puVar20;
  *(undefined8 *)(lVar5 + 0x90) = uVar40;
  FUN_1e5dcdf7450(lVar5);
  fVar34 = local_res20;
  fVar36 = ((float)local_188 - 4.0) - (fVar32 + 4.0);
  local_1c8 = CONCAT44(local_res20,fVar36);
  FUN_1e5dcdd3ad0(&DAT_1e5dd769e80);
  lVar5 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar5 = *(longlong *)(lVar5 + 0x4048);
  *(float *)(lVar5 + 0x100) = fVar32 + 4.0;
  *(float *)(lVar5 + 0x104) = fVar33 + 22.0;
  *(undefined1 *)(lVar5 + 0x141) = 1;
  local_res8 = 0;
  FUN_1e5dcdc7ac0(2,&local_res8);
  local_res8 = 0;
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  FUN_1e5dcdc77f0(5,0);
  lVar5 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  plVar6 = *(longlong **)(lVar5 + 0x4048);
  iVar14 = FUN_1e5dcdc6740("##ac_list",0,
                           *(undefined4 *)(plVar6[0x1f] + -4 + (longlong)(int)plVar6[0x1e] * 4));
  if (*(int *)(*plVar6 + 0x4090) == iVar14) {
    FUN_1e5dcdde8a0(iVar14,0xb,"##ac_list");
  }
  FUN_1e5dcdcd990("##ac_list",iVar14,&local_1c8,0,CONCAT44(uVar11,4));
  fVar37 = local_res18;
  lVar5 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0x4048) + 0x298);
  local_res8 = local_res8 & 0xffffffff00000000;
  if (0 < (int)((longlong)DAT_1e5dd769f18 - (longlong)DAT_1e5dd769f10 >> 5)) {
    fVar33 = local_res18 - fVar30;
    local_1c0 = 0;
    do {
      lVar8 = local_1c0;
      lVar24 = DAT_1e5dd3ea8c8;
      *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
      lVar19 = *(longlong *)(lVar24 + 0x4048);
      *(float *)(lVar19 + 0x100) = (*(float *)(lVar19 + 0x20) - *(float *)(lVar19 + 0x84)) + 0.0;
      *(float *)(lVar19 + 0x104) =
           (*(float *)(lVar19 + 0x24) - *(float *)(lVar19 + 0x88)) + (float)(int)uVar29 * fVar37;
      *(undefined1 *)(lVar19 + 0x141) = 1;
      local_188 = *(undefined8 *)(*(longlong *)(lVar24 + 0x4048) + 0x100);
      fVar35 = (float)((ulonglong)local_188 >> 0x20);
      local_res1c = fVar35 + fVar37;
      fVar34 = (float)local_188;
      local_res18 = fVar36 + (float)local_188;
      if (*(float *)(lVar24 + 0xe48) < (float)local_188 - *(float *)(lVar24 + 0x3954)) {
LAB_1e5dce5be43:
        bVar7 = false;
      }
      else {
        if (((*(float *)(lVar24 + 0xe4c) < fVar35 - *(float *)(lVar24 + 0x3958)) ||
            (local_res18 + *(float *)(lVar24 + 0x3954) <= *(float *)(lVar24 + 0xe48))) ||
           (*(float *)(lVar24 + 0x3958) + local_res1c <= *(float *)(lVar24 + 0xe4c)))
        goto LAB_1e5dce5be43;
        bVar7 = true;
      }
      uVar11 = local_104;
      if (((int)uVar29 == DAT_1e5dd769f00) || (uVar11 = local_100, bVar7)) {
        pppppppuVar22 = (undefined8 *******)((ulonglong)pppppppuVar22 & 0xffffffff00000000);
        FUN_1e5dcdf9fb0(lVar5,&local_188,&local_res18,uVar11,0x40400000,pppppppuVar22);
      }
      uVar26 = DAT_1e5dd769f38;
      puVar20 = (undefined8 *)((longlong)DAT_1e5dd769f10 + lVar8);
      fVar35 = fVar33 * 0.5 + fVar35;
      fVar34 = fVar34 + 6.0;
      if ((DAT_1e5dd769f38 == 0) || ((ulonglong)puVar20[2] < DAT_1e5dd769f38)) {
LAB_1e5dce5c29c:
        puVar25 = puVar20;
        if (0xf < (ulonglong)puVar20[3]) {
          puVar25 = (undefined8 *)*puVar20;
        }
        local_168 = CONCAT44(fVar35,fVar34);
        if ((local_res10 & 0xff000000) != 0) {
          lVar19 = -1;
          do {
            lVar19 = lVar19 + 1;
          } while (*(char *)((longlong)puVar25 + lVar19) != '\0');
          if (puVar25 != (undefined8 *)(lVar19 + (longlong)puVar25)) {
            lVar24 = lVar4;
            if (lVar4 == 0) {
              lVar24 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
            }
            fVar34 = fVar30;
            if (fVar30 == 0.0) {
              fVar34 = *(float *)(*(longlong *)(lVar5 + 0x38) + 0x10);
            }
            local_178 = *(undefined8 *******)(lVar5 + 0x88);
            uStack_170 = *(undefined8 *)(lVar5 + 0x90);
            pppppppuVar22 = &local_178;
            FUN_1e5dcdff2d0(lVar24,lVar5,fVar34,&local_168,local_res10,pppppppuVar22,puVar25,
                            (undefined8 *)(lVar19 + (longlong)puVar25),0,0);
          }
        }
      }
      else {
        puVar25 = &DAT_1e5dd769f28;
        if (0xf < DAT_1e5dd769f40) {
          puVar25 = DAT_1e5dd769f28;
        }
        uVar21 = puVar20[3];
        puVar15 = puVar20;
        if (0xf < uVar21) {
          puVar15 = (undefined8 *)*puVar20;
        }
        iVar14 = memcmp(puVar15,puVar25,DAT_1e5dd769f38);
        if (iVar14 != 0) goto LAB_1e5dce5c29c;
        local_138 = (undefined8 *******)0x0;
        uStack_130 = 0;
        local_128 = 0;
        uStack_120 = 0;
        puVar25 = puVar20;
        if (0xf < uVar21) {
          puVar25 = *(undefined8 **)((longlong)DAT_1e5dd769f10 + local_1c0);
        }
        if (0x7fffffffffffffff < uVar26) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (uVar26 < 0x10) {
          local_128 = uVar26;
          uStack_120 = 0xf;
          FUN_1e5dd16b4d0(&local_138,puVar25,uVar26);
          *(undefined1 *)((longlong)&local_138 + uVar26) = 0;
        }
        else {
          uVar29 = uVar26 | 0xf;
          if (uVar29 < 0x8000000000000000) {
            if (uVar29 < 0x16) {
              uVar29 = 0x16;
            }
          }
          else {
            uVar29 = 0x7fffffffffffffff;
          }
          pppppppuVar22 = (undefined8 *******)FUN_1e5dcc108e0(uVar29 + 1);
          local_128 = uVar26;
          local_138 = pppppppuVar22;
          uStack_120 = uVar29;
          FUN_1e5dd16b4d0(pppppppuVar22,puVar25,uVar26);
          *(undefined1 *)((longlong)pppppppuVar22 + uVar26) = 0;
          uVar26 = DAT_1e5dd769f38;
        }
        local_158 = (undefined8 *******)0x0;
        uStack_150 = 0;
        local_148 = 0;
        local_140 = 0;
        if ((ulonglong)puVar20[2] < uVar26) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc20e30();
        }
        uVar21 = puVar20[2] - uVar26;
        uVar29 = 0xffffffffffffffff;
        if (uVar21 != 0xffffffffffffffff) {
          uVar29 = uVar21;
        }
        puVar25 = puVar20;
        if (0xf < (ulonglong)puVar20[3]) {
          puVar25 = (undefined8 *)*puVar20;
        }
        if (0x7fffffffffffffff < uVar29) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (uVar29 < 0x10) {
          local_140 = 0xf;
          local_148 = uVar29;
          FUN_1e5dd16b4d0(&local_158,uVar26 + (longlong)puVar25);
          *(undefined1 *)((longlong)&local_158 + uVar29) = 0;
        }
        else {
          uVar21 = uVar29 | 0xf;
          if (uVar21 < 0x8000000000000000) {
            if (uVar21 < 0x16) {
              uVar21 = 0x16;
            }
          }
          else {
            uVar21 = 0x7fffffffffffffff;
          }
          pppppppuVar22 = (undefined8 *******)FUN_1e5dcc108e0(uVar21 + 1);
          local_158 = pppppppuVar22;
          local_148 = uVar29;
          local_140 = uVar21;
          FUN_1e5dd16b4d0(pppppppuVar22,uVar26 + (longlong)puVar25);
          *(undefined1 *)((longlong)pppppppuVar22 + uVar29) = 0;
        }
        pppppppuVar22 = &local_138;
        if (0xf < uStack_120) {
          pppppppuVar22 = local_138;
        }
        FUN_1e5dcdff070(lVar4,&local_1b8,fVar30);
        pppppppuVar18 = &local_138;
        if (0xf < uStack_120) {
          pppppppuVar18 = local_138;
        }
        local_1c8 = CONCAT44(fVar35,fVar34);
        if ((local_fc & 0xff000000) != 0) {
          lVar19 = -1;
          do {
            lVar19 = lVar19 + 1;
          } while (*(char *)((longlong)pppppppuVar18 + lVar19) != '\0');
          if (pppppppuVar18 != (undefined8 *******)((longlong)pppppppuVar18 + lVar19)) {
            lVar24 = lVar4;
            if (lVar4 == 0) {
              lVar24 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
            }
            fVar32 = fVar30;
            if (fVar30 == 0.0) {
              fVar32 = *(float *)(*(longlong *)(lVar5 + 0x38) + 0x10);
            }
            local_178 = *(undefined8 *******)(lVar5 + 0x88);
            uStack_170 = *(undefined8 *)(lVar5 + 0x90);
            pppppppuVar22 = &local_178;
            FUN_1e5dcdff2d0(lVar24,lVar5,fVar32,&local_1c8,local_fc,pppppppuVar22,pppppppuVar18,
                            (undefined8 *******)((longlong)pppppppuVar18 + lVar19),0,0);
          }
        }
        if (local_148 != 0) {
          pppppppuVar18 = &local_158;
          if (0xf < local_140) {
            pppppppuVar18 = local_158;
          }
          local_f8 = local_1b8 + fVar34;
          fStack_f4 = fVar35;
          if ((local_res10 & 0xff000000) != 0) {
            lVar19 = -1;
            do {
              lVar19 = lVar19 + 1;
            } while (*(char *)((longlong)pppppppuVar18 + lVar19) != '\0');
            if (pppppppuVar18 != (undefined8 *******)((longlong)pppppppuVar18 + lVar19)) {
              lVar24 = lVar4;
              if (lVar4 == 0) {
                lVar24 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
              }
              fVar34 = fVar30;
              if (fVar30 == 0.0) {
                fVar34 = *(float *)(*(longlong *)(lVar5 + 0x38) + 0x10);
              }
              local_178 = *(undefined8 *******)(lVar5 + 0x88);
              uStack_170 = *(undefined8 *)(lVar5 + 0x90);
              pppppppuVar22 = &local_178;
              FUN_1e5dcdff2d0(lVar24,lVar5,fVar34,&local_f8,local_res10,pppppppuVar22,pppppppuVar18,
                              (undefined8 *******)((longlong)pppppppuVar18 + lVar19),0,0);
            }
          }
        }
        if (0xf < local_140) {
          if ((0xfff < local_140 + 1) &&
             (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_148 = 0;
        local_140 = 0xf;
        local_158 = (undefined8 *******)((ulonglong)local_158 & 0xffffffffffffff00);
        if (0xf < uStack_120) {
          if ((0xfff < uStack_120 + 1) &&
             (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_128 = 0;
        uStack_120 = 0xf;
        local_138 = (undefined8 *******)((ulonglong)local_138 & 0xffffffffffffff00);
        uVar29 = local_res8 & 0xffffffff;
      }
      lVar19 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      uVar11 = FUN_1e5dcdc9fd0(lVar19,uVar29);
      piVar1 = (int *)(lVar19 + 0xf0);
      iVar14 = *(int *)(lVar19 + 0xf4);
      if (*piVar1 == iVar14) {
        iVar23 = *piVar1 + 1;
        if (iVar14 == 0) {
          iVar14 = 8;
        }
        else {
          iVar14 = iVar14 / 2 + iVar14;
        }
        if (iVar23 < iVar14) {
          iVar23 = iVar14;
        }
        FUN_1e5dcddfd30(piVar1,iVar23);
      }
      *(undefined4 *)(*(longlong *)(lVar19 + 0xf8) + (longlong)*piVar1 * 4) = uVar11;
      *piVar1 = *piVar1 + 1;
      local_160 = CONCAT44(fVar37,fVar36);
      cVar9 = FUN_1e5dce095e0("##ac_row",&local_160);
      if (cVar9 != '\0') {
        FUN_1e5dce5ac50(extraout_XMM0_Qa,puVar20);
      }
      cVar9 = FUN_1e5dcdca450(0);
      if (cVar9 != '\0') {
        DAT_1e5dd769f00 = (int)uVar29;
      }
      piVar1 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xf0);
      *piVar1 = *piVar1 + -1;
      uVar12 = (int)uVar29 + 1;
      uVar29 = (ulonglong)uVar12;
      local_res8 = CONCAT44(local_res8._4_4_,uVar12);
      local_1c0 = local_1c0 + 0x20;
      fVar34 = local_res20;
    } while ((int)uVar12 < (int)((longlong)DAT_1e5dd769f18 - (longlong)DAT_1e5dd769f10 >> 5));
  }
  lVar4 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  fVar30 = (float)DAT_1e5dd769f00 * fVar37;
  if (*(float *)(lVar4 + 0x88) <= fVar30) {
    if (fVar30 + fVar37 <= *(float *)(lVar4 + 0x88) + fVar34) goto LAB_1e5dce5c482;
    fVar30 = (fVar30 + fVar37) - fVar34;
  }
  *(undefined4 *)(lVar4 + 0xa8) = 0;
  *(undefined4 *)(lVar4 + 0xa0) = 0;
  *(float *)(lVar4 + 0x98) = fVar30;
LAB_1e5dce5c482:
  FUN_1e5dcdcdc50();
  lVar4 = DAT_1e5dd3ea8c8;
  iVar14 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
  if (0 < iVar14) {
    puVar20 = (undefined8 *)
              (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar14 * 0x14);
    uVar40 = puVar20[1];
    puVar25 = (undefined8 *)
              (DAT_1e5dd3ea8c8 + 0x39d4 +
              (longlong)
              *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar14 * 0x14) *
              0x10);
    *puVar25 = *puVar20;
    puVar25[1] = uVar40;
    piVar1 = (int *)(lVar4 + 0x4a70);
    *piVar1 = *piVar1 + -1;
  }
  FUN_1e5dcdc7b50(2);
  piVar1 = (int *)(*(longlong *)(lVar4 + 0x4048) + 0xf0);
  *piVar1 = *piVar1 + -1;
  if (0xf < local_190) {
    if ((0xfff < local_190 + 1) &&
       (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

