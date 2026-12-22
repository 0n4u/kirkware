/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc138b0
 * RVA: 0x138B0
 * Ghidra symbol: FUN_1e5dcc138b0
 * Signature: undefined FUN_1e5dcc138b0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc138b0(longlong param_1,longlong param_2)

{
  double dVar1;
  longlong lVar2;
  double *pdVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  longlong *plVar13;
  float *pfVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_res18 [2];
  longlong *local_res20;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  undefined8 local_188;
  undefined4 local_180;
  undefined8 local_178;
  undefined4 local_170;
  undefined8 local_168;
  undefined4 local_160;
  undefined8 local_158;
  undefined4 local_150;
  ulonglong local_148;
  undefined8 uStack_140;
  undefined1 local_138 [16];
  ulonglong local_128;
  undefined8 uStack_120;
  undefined1 local_118 [16];
  char *local_108;
  undefined8 uStack_100;
  undefined1 local_f8 [16];
  
  uVar17 = 0;
  local_118 = _DAT_1e5dd283920;
  local_128 = 0x636172746b636162;
  uStack_120 = 0x6b;
  iVar21 = 1;
  bVar5 = false;
  bVar4 = false;
  local_res18[0] = 1.4013e-45;
  plVar10 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_178);
  if (*(char *)(*plVar10 + 0x30) == '\0') {
LAB_1e5dcc13aa2:
    bVar6 = true;
  }
  else {
    local_108 = (char *)0x0;
    uStack_100 = 0;
    local_f8 = ZEXT816(0);
    local_108 = (char *)FUN_1e5dcc108e0(0x20);
    local_f8._8_8_ = 0x1f;
    local_f8._0_8_ = 0x10;
    builtin_strncpy(local_108,"backtrack_onshot",0x11);
    bVar5 = true;
    bVar4 = false;
    local_res18[0] = 4.2039e-45;
    plVar10 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_158);
    if (*(char *)(*plVar10 + 0x30) == '\0') goto LAB_1e5dcc13aa2;
    local_138 = _DAT_1e5dd283980;
    local_148 = 0x636172746b636162;
    uStack_140 = 0x736b6369745f6b;
    bVar5 = true;
    bVar4 = true;
    local_res18[0] = 9.80909e-45;
    plVar10 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_168);
    if (*(float *)(*plVar10 + 0x30) == 0.0) goto LAB_1e5dcc13aa2;
    bVar6 = false;
  }
  if (bVar4) {
    if (0xf < (ulonglong)local_138._8_8_) {
      if ((0xfff < local_138._8_8_ + 1) && (0x1f < (local_148 - *(longlong *)(local_148 - 8)) - 8))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_138 = ZEXT816(0xf) << 0x40;
    local_148 = local_148 & 0xffffffffffffff00;
  }
  if (bVar5) {
    if (0xf < (ulonglong)local_f8._8_8_) {
      if ((0xfff < local_f8._8_8_ + 1) &&
         ((char *)0x1f < local_108 + (-8 - *(longlong *)(local_108 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_f8 = ZEXT816(0xf) << 0x40;
    local_108 = (char *)((ulonglong)local_108 & 0xffffffffffffff00);
  }
  if (0xf < (ulonglong)local_118._8_8_) {
    if ((0xfff < local_118._8_8_ + 1) && (0x1f < (local_128 - *(longlong *)(local_128 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_118 = ZEXT816(0xf) << 0x40;
  local_128 = local_128 & 0xffffffffffffff00;
                    /* WARNING: Read-only address (ram,0x01e5dd283920) is written */
                    /* WARNING: Read-only address (ram,0x01e5dd283980) is written */
  if (bVar6) {
    if (DAT_1e5dd3e8fa4 == '\0') {
      return;
    }
    FUN_1e5dcc163b0();
    return;
  }
  uVar8 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  plVar10 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar8);
  if (plVar10 == (longlong *)0x0) {
    return;
  }
  cVar7 = (**(code **)(*plVar10 + 0x418))(plVar10);
  if (cVar7 == '\0') {
    return;
  }
  if (DAT_1e5dd2fa9c0 != 0) {
    return;
  }
  fVar28 = 180.0;
  local_res20 = (longlong *)0x0;
  iVar9 = -1;
  FUN_1e5dcc06cb0(plVar10,"m_vecPunchAngle");
  FUN_1e5dcc07470(plVar10,&local_1a8);
  puVar11 = (undefined8 *)(**(code **)(*plVar10 + 0x48))(plVar10);
  local_178 = *puVar11;
  local_res18[0] = *(float *)(puVar11 + 1);
  fVar26 = local_1a4;
  fVar22 = local_1a8;
  fVar23 = local_1a0;
  for (; iVar20 = -1, iVar21 <= *(int *)(DAT_1e5dd3ea8b8 + 0x1c); iVar21 = iVar21 + 1) {
    plVar12 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,iVar21);
    if (((plVar12 != (longlong *)0x0) && (plVar12 != plVar10)) &&
       (cVar7 = (**(code **)(*plVar12 + 0x418))(plVar12), cVar7 != '\0')) {
      plVar13 = (longlong *)(**(code **)(*plVar12 + 0x20))(plVar12);
      cVar7 = (**(code **)(*plVar13 + 0x40))(plVar13);
      if (cVar7 == '\0') {
        pfVar14 = (float *)(**(code **)(*plVar12 + 0x48))(plVar12);
        local_198 = 0;
        local_190 = 0;
        FUN_1e5dcc05f00(param_2 + 8,&local_198);
        fVar26 = (fVar22 - *pfVar14) * (fVar22 - *pfVar14) +
                 (fVar26 - pfVar14[1]) * (fVar26 - pfVar14[1]) +
                 (fVar23 - pfVar14[2]) * (fVar23 - pfVar14[2]);
        if (fVar26 < 0.0) {
          fVar26 = (float)FUN_1e5dd1695e0();
        }
        else {
          fVar26 = SQRT(fVar26);
        }
        fVar26 = fVar26 / 10.0;
        fVar22 = (float)FUN_1e5dd166ed0();
        FUN_1e5dd166040();
        fVar23 = (float)FUN_1e5dd166610();
        fVar24 = (float)FUN_1e5dd166610();
        if (fVar24 * 57.295776 * fVar24 * 57.295776 + fVar23 * 57.295776 * fVar23 * 57.295776 + 0.0
            < 0.0) {
          FUN_1e5dd1695e0();
        }
        fVar23 = (float)FUN_1e5dd166ed0();
        fVar24 = (float)FUN_1e5dd166ed0();
        fVar25 = (float)FUN_1e5dd166ed0();
        fVar27 = fVar24 * fVar22 * fVar26 - fVar25 * fVar23 * fVar26;
        fVar24 = (float)FUN_1e5dd169290();
        fVar25 = (float)FUN_1e5dd169290();
        fVar24 = fVar24 * fVar22 * fVar26 - fVar25 * fVar23 * fVar26;
        fVar22 = (float)FUN_1e5dd169290();
        fVar23 = (float)FUN_1e5dd169290();
        fVar26 = -fVar22 * fVar26 - -fVar23 * fVar26;
        fVar24 = fVar24 * fVar24 + fVar27 * fVar27 + fVar26 * fVar26;
        if (fVar24 < 0.0) {
          fVar24 = (float)FUN_1e5dd1695e0();
        }
        else {
          fVar24 = SQRT(fVar24);
        }
        fVar26 = local_1a4;
        fVar22 = local_1a8;
        fVar23 = local_1a0;
        if (fVar24 < fVar28) {
          local_res20 = plVar12;
          plVar12 = (longlong *)(**(code **)(*plVar12 + 0x20))(plVar12);
          fVar28 = fVar24;
          if (plVar12 == (longlong *)0x0) {
            iVar9 = -1;
            fVar26 = local_1a4;
            fVar22 = local_1a8;
            fVar23 = local_1a0;
          }
          else {
            iVar9 = (**(code **)(*plVar12 + 0x48))(plVar12);
            fVar26 = local_1a4;
            fVar22 = local_1a8;
            fVar23 = local_1a0;
          }
        }
      }
    }
  }
  if (local_res20 == (longlong *)0x0) goto LAB_1e5dcc14432;
  fVar23 = 360.0;
  lVar15 = (**(code **)(*plVar10 + 0x8b8))(plVar10);
  if ((lVar15 == 0) ||
     ((lVar16 = FUN_1e5dcc06cb0(lVar15,"m_iClip1"), lVar16 != 0 && (0 < *(int *)(lVar16 + lVar15))))
     ) {
    while( true ) {
      uVar18 = (ulonglong)iVar9;
      if (0x80 < uVar18) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc15010();
      }
      if (*(ulonglong *)(param_1 + 0x50 + uVar18 * 0x28) <= uVar17) break;
      uVar19 = *(longlong *)(param_1 + 0x48 + uVar18 * 0x28) + uVar17 &
               *(longlong *)(param_1 + 0x40 + uVar18 * 0x28) - 1U;
      puVar11 = *(undefined8 **)(*(longlong *)(param_1 + 0x38 + uVar18 * 0x28) + uVar19 * 8);
      cVar7 = FUN_1e5dcc13740(uVar19,*puVar11,0);
      if (cVar7 != '\0') {
        local_170 = 0;
        fVar26 = *(float *)((longlong)puVar11 + 0xc) - fVar26;
        if (fVar26 * fVar26 +
            (*(float *)(puVar11 + 1) - fVar22) * (*(float *)(puVar11 + 1) - fVar22) < 0.0) {
          FUN_1e5dd1695e0();
        }
        fVar26 = (float)FUN_1e5dd166610();
        local_178 = CONCAT44(local_178._4_4_,fVar26 * 57.295776);
        fVar26 = (float)FUN_1e5dd166610();
        local_178 = CONCAT44(fVar26 * 57.295776,(float)local_178);
        local_198 = 0;
        local_190 = 0;
        local_188 = 0;
        local_180 = 0;
        local_158 = 0;
        local_150 = 0;
        local_168 = 0;
        local_160 = 0;
        FUN_1e5dcc06020(param_2 + 8,&local_188,&local_158,&local_168);
        FUN_1e5dcc06020(&local_178,&local_198,&local_158,&local_168);
        fVar28 = (float)FUN_1e5dd166180();
        fVar26 = local_1a4;
        if (fVar28 * 57.295776 < fVar23) {
          iVar20 = (int)uVar17;
          fVar23 = fVar28 * 57.295776;
        }
      }
      uVar17 = uVar17 + 1;
    }
  }
  else {
    uVar17 = (ulonglong)iVar9;
    if (0x80 < uVar17) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc15010();
    }
    lVar15 = *(longlong *)(param_1 + 0x50 + uVar17 * 0x28);
    if (lVar15 == 0) goto LAB_1e5dcc14432;
    uVar18 = *(ulonglong *)(param_1 + 0x48 + uVar17 * 0x28);
    uVar19 = *(longlong *)(param_1 + 0x40 + uVar17 * 0x28) - 1;
    lVar16 = *(longlong *)(param_1 + 0x38 + uVar17 * 0x28);
    lVar2 = *(longlong *)(lVar16 + ((uVar18 - 1) + lVar15 & uVar19) * 8);
    fVar22 = *(float *)(lVar2 + 0x1c) - local_res18[0];
    fVar23 = *(float *)(lVar2 + 0x18) - local_178._4_4_;
    fVar26 = *(float *)(lVar2 + 0x14) - (float)local_178;
    lVar16 = *(longlong *)(lVar16 + (uVar19 & uVar18) * 8);
    fVar25 = *(float *)(lVar16 + 0x1c) - local_res18[0];
    fVar24 = *(float *)(lVar16 + 0x18) - local_178._4_4_;
    fVar28 = *(float *)(lVar16 + 0x14) - (float)local_178;
    fVar26 = fVar23 * fVar23 + fVar26 * fVar26 + fVar22 * fVar22;
    if (fVar26 < 0.0) {
      fVar26 = (float)FUN_1e5dd1695e0();
    }
    else {
      fVar26 = SQRT(fVar26);
    }
    fVar22 = fVar28 * fVar28 + fVar24 * fVar24 + fVar25 * fVar25;
    if (fVar22 < 0.0) {
      fVar22 = (float)FUN_1e5dd1695e0();
    }
    else {
      fVar22 = SQRT(fVar22);
    }
    if (fVar22 <= fVar26) goto LAB_1e5dcc14432;
    iVar20 = (int)lVar15 + -1;
  }
  if ((iVar20 != -1) && ((*(uint *)(param_2 + 0x20) & 0x801) != 0)) {
    uVar17 = (ulonglong)iVar9;
    if (0x80 < uVar17) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc15010();
    }
    uVar18 = (ulonglong)iVar20;
    if (*(ulonglong *)(param_1 + 0x50 + uVar17 * 0x28) <= uVar18) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc15030();
    }
    uVar19 = *(longlong *)(param_1 + 0x48 + uVar17 * 0x28) + uVar18 &
             *(longlong *)(param_1 + 0x40 + uVar17 * 0x28) - 1U;
    pdVar3 = *(double **)(*(longlong *)(param_1 + 0x38 + uVar17 * 0x28) + uVar19 * 8);
    FUN_1e5dcc13740(uVar19,*pdVar3,local_res18);
    if (*(ulonglong *)(param_1 + 0x50 + uVar17 * 0x28) <= uVar18) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc15030();
    }
    *(undefined1 *)
     (*(longlong *)
       (*(longlong *)(param_1 + 0x38 + uVar17 * 0x28) +
       (*(longlong *)(param_1 + 0x48 + uVar17 * 0x28) + uVar18 &
       *(longlong *)(param_1 + 0x40 + uVar17 * 0x28) - 1U) * 8) + 0x20) = 1;
    dVar1 = *pdVar3;
    if (local_res18[0]._0_1_ != '\0') {
      FUN_1e5dcc16d80(CONCAT71((uint7)(uint3)((uint)(*(int *)(param_2 + 4) -
                                                    (int)(dVar1 / *(double *)
                                                                   (DAT_1e5dd3ea8b8 + 0x28) + 0.5))
                                             >> 8),1));
      return;
    }
    *(int *)(param_2 + 4) = (int)(dVar1 / *(double *)(DAT_1e5dd3ea8b8 + 0x28) + 0.5);
    FUN_1e5dcc16d80(0);
    return;
  }
LAB_1e5dcc14432:
  if (DAT_1e5dd3e8fa4 != '\0') {
    FUN_1e5dcc163b0();
  }
                    /* WARNING: Read-only address (ram,0x01e5dd283920) is written */
                    /* WARNING: Read-only address (ram,0x01e5dd283980) is written */
  return;
}

