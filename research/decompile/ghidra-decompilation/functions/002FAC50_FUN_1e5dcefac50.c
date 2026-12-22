/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcefac50
 * RVA: 0x2FAC50
 * Ghidra symbol: FUN_1e5dcefac50
 * Signature: undefined FUN_1e5dcefac50(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcefac50(longlong param_1,longlong *param_2)

{
  ulonglong uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  int *piVar9;
  char *pcVar10;
  undefined8 uVar11;
  ulonglong *puVar12;
  undefined8 *puVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int iVar19;
  float fVar20;
  double dVar21;
  double dVar22;
  char *local_188;
  longlong lStack_180;
  longlong local_178;
  ulonglong uStack_170;
  char *local_168;
  ulonglong uStack_160;
  ulonglong local_158;
  ulonglong uStack_150;
  char *local_148;
  ulonglong uStack_140;
  ulonglong local_138;
  ulonglong uStack_130;
  int local_128 [4];
  char *local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  ulonglong local_f8;
  ulonglong uStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  longlong local_d8 [3];
  ulonglong local_c0;
  longlong local_b8 [3];
  ulonglong local_a0;
  undefined1 local_98 [32];
  undefined1 local_78 [80];
  
  iVar19 = 0;
  local_118 = (char *)0x0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_118 = (char *)FUN_1e5dcc108e0(0x20);
  local_108 = 0x19;
  uStack_100 = 0x1f;
  builtin_strncpy(local_118,"exploits_desynculator_key",0x1a);
  cVar4 = FUN_1e5dcc065e0(&local_118,0);
  iVar15 = iVar19;
  if (cVar4 == '\0') {
LAB_1e5dcefad64:
    local_168 = (char *)0x0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    local_168 = (char *)FUN_1e5dcc108e0(0x20);
    local_158 = 0x12;
    uStack_150 = 0x1f;
    builtin_strncpy(local_168,"exploits_rapidfire",0x13);
    bVar3 = true;
    plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_f8);
    iVar16 = iVar15;
    if (*(char *)(*plVar6 + 0x30) != '\0') {
      local_188 = (char *)0x0;
      lStack_180 = 0;
      local_178 = 0;
      uStack_170 = 0;
      local_188 = (char *)FUN_1e5dcc108e0(0x20);
      local_178 = 0x16;
      uStack_170 = 0x1f;
      builtin_strncpy(local_188,"exploits_rapidfire_key",0x17);
      cVar4 = FUN_1e5dcc065e0(&local_188,0);
      if (cVar4 != '\0') goto LAB_1e5dcefae45;
    }
    if (DAT_1e5dd3ea5ae == '\0') {
      bVar2 = false;
      goto LAB_1e5dcefae48;
    }
  }
  else {
    local_148 = (char *)0x0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_148 = (char *)FUN_1e5dcc108e0(0x20);
    local_138 = 0x15;
    uStack_130 = 0x1f;
    builtin_strncpy(local_148,"exploits_desynculator",0x16);
    bVar3 = false;
    iVar15 = 1;
    plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_d8);
    iVar16 = 1;
    if (*(char *)(*plVar6 + 0x30) == '\0') goto LAB_1e5dcefad64;
  }
LAB_1e5dcefae45:
  bVar2 = true;
LAB_1e5dcefae48:
  if (bVar3) {
    if (0xf < uStack_150) {
      if ((0xfff < uStack_150 + 1) &&
         ((char *)0x1f < local_168 + (-8 - *(longlong *)(local_168 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_158 = 0;
    uStack_150 = 0xf;
    local_168 = (char *)((ulonglong)local_168 & 0xffffffffffffff00);
  }
  if (iVar16 != 0) {
    if (0xf < uStack_130) {
      if ((0xfff < uStack_130 + 1) &&
         ((char *)0x1f < local_148 + (-8 - *(longlong *)(local_148 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_138 = 0;
    uStack_130 = 0xf;
    local_148 = (char *)((ulonglong)local_148 & 0xffffffffffffff00);
  }
  uVar18 = DAT_1e5dd3d4a38;
  if (bVar2) {
    *(undefined8 *)(param_1 + 0x20) = 1;
    *(undefined4 *)(param_2 + 4) = 200;
    if (DAT_1e5dd3ea5ae != '\0') {
      DAT_1e5dd3ea5ae = '\0';
    }
    uVar5 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    lVar7 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar5);
    if (lVar7 == 0) {
      return;
    }
    lVar8 = FUN_1e5dcc06cb0(lVar7,"m_flSimulationTime");
    if (lVar8 == 0) {
      dVar22 = 0.0;
    }
    else {
      dVar22 = *(double *)(lVar8 + lVar7);
    }
    fVar20 = (float)(**(code **)(*param_2 + 0x48))(param_2,1);
    dVar21 = dVar22;
    if (dVar22 == _DAT_1e5dd3bb968) {
      local_128[2] = 1 - (int)(-1.0 / *(double *)(DAT_1e5dd3ea8b8 + 0x28));
      local_128[0] = 0;
      local_128[1] = DAT_1e5dd76c848 + 1;
      piVar14 = local_128;
      if (-1 < local_128[1]) {
        piVar14 = local_128 + 1;
      }
      piVar9 = local_128 + 2;
      if (local_128[1] <= local_128[2]) {
        piVar9 = piVar14;
      }
      iVar19 = *piVar9;
      dVar21 = _DAT_1e5dd3bb968;
    }
    _DAT_1e5dd3bb968 = dVar21;
    dVar22 = (dVar22 - (double)fVar20) - *(double *)(DAT_1e5dd3ea8b8 + 0x10);
    _DAT_1e5dd3d4a40 = (float)dVar22;
    DAT_1e5dd76c848 = iVar19;
    if ((int)(1.0 / *(double *)(DAT_1e5dd3ea8b8 + 0x28)) < iVar19) {
      fVar20 = (float)(**(code **)(*param_2 + 0x48))(param_2,0);
      uVar18 = DAT_1e5dd3d4a38;
      if ((double)fVar20 < ABS(dVar22) || (double)fVar20 == ABS(dVar22)) {
        dVar21 = (double)FUN_1e5dd0d3380(dVar22 * 100.0);
        dVar21 = dVar21 / 100.0;
        if (dVar22 <= 0.0) {
          uVar11 = FUN_1e5dcefb820(dVar21,local_b8,(float)dVar21);
          puVar12 = (ulonglong *)FUN_1e5dcc20e50(uVar11,0,"Desynculator: Frozen ");
          local_168 = (char *)*puVar12;
          uStack_160 = puVar12[1];
          local_158 = puVar12[2];
          uStack_150 = puVar12[3];
          puVar12[3] = 0xf;
          *(undefined1 *)puVar12 = 0;
          puVar12[2] = 0;
          plVar6 = (longlong *)FUN_1e5dcc2a7f0(&local_168,&DAT_1e5dd26353c);
          local_188 = (char *)*plVar6;
          lStack_180 = plVar6[1];
          local_178 = plVar6[2];
          uStack_170 = plVar6[3];
          *(undefined1 *)plVar6 = 0;
          plVar6[2] = 0;
          plVar6[3] = 0xf;
          FUN_1e5dcc1eb30(&DAT_1e5dd3d4a20,&local_188);
          if (0xf < uStack_170) {
            if ((0xfff < uStack_170 + 1) &&
               ((char *)0x1f < local_188 + (-8 - *(longlong *)(local_188 + -8)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          if (0xf < uStack_150) {
            if ((0xfff < uStack_150 + 1) &&
               ((char *)0x1f < local_168 + (-8 - *(longlong *)(local_168 + -8)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_158 = 0;
          uStack_150 = 0xf;
          local_168 = (char *)((ulonglong)local_168 & 0xffffffffffffff00);
          if (local_a0 < 0x10) {
            return;
          }
          uVar18 = 0;
          uVar17 = 0xf;
          if ((0xfff < local_a0 + 1) &&
             (uVar18 = local_158, uVar17 = uStack_150,
             0x1f < (local_b8[0] - *(longlong *)(local_b8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        else {
          uVar11 = FUN_1e5dcefb820(dVar21,local_d8,(float)dVar21);
          puVar12 = (ulonglong *)FUN_1e5dcc20e50(uVar11,0,"Desynculator: Frozen +");
          local_148 = (char *)*puVar12;
          uStack_140 = puVar12[1];
          local_138 = puVar12[2];
          uStack_130 = puVar12[3];
          puVar12[3] = 0xf;
          *(undefined1 *)puVar12 = 0;
          puVar12[2] = 0;
          plVar6 = (longlong *)FUN_1e5dcc2a7f0(&local_148,&DAT_1e5dd26353c);
          local_188 = (char *)*plVar6;
          lStack_180 = plVar6[1];
          local_178 = plVar6[2];
          uStack_170 = plVar6[3];
          *(undefined1 *)plVar6 = 0;
          plVar6[2] = 0;
          plVar6[3] = 0xf;
          FUN_1e5dcc1eb30(&DAT_1e5dd3d4a20,&local_188);
          if (0xf < uStack_170) {
            if ((0xfff < uStack_170 + 1) &&
               ((char *)0x1f < local_188 + (-8 - *(longlong *)(local_188 + -8)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          if (0xf < uStack_130) {
            if ((0xfff < uStack_130 + 1) &&
               ((char *)0x1f < local_148 + (-8 - *(longlong *)(local_148 + -8)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_138 = 0;
          uStack_130 = 0xf;
          local_148 = (char *)((ulonglong)local_148 & 0xffffffffffffff00);
          if (local_c0 < 0x10) {
            return;
          }
          uVar18 = local_158;
          uVar17 = uStack_150;
          if ((0xfff < local_c0 + 1) &&
             (0x1f < (local_d8[0] - *(longlong *)(local_d8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        uStack_150 = uVar17;
        local_158 = uVar18;
        thunk_FUN_1e5dcd2e250();
        return;
      }
      if (0x13 < DAT_1e5dd3d4a38) {
        puVar13 = &DAT_1e5dd3d4a20;
        if (0xf < DAT_1e5dd3d4a38) {
          puVar13 = (undefined8 *)DAT_1e5dd3d4a20;
        }
        DAT_1e5dd3d4a30 = 0x14;
        FUN_1e5dd16b4d0(puVar13,"Desynculator: Frozen",0x14);
        *(undefined1 *)((longlong)puVar13 + 0x14) = 0;
        return;
      }
      uVar17 = 0x7fffffffffffffff;
      if (DAT_1e5dd3d4a38 <= 0x7fffffffffffffff - (DAT_1e5dd3d4a38 >> 1)) {
        uVar1 = DAT_1e5dd3d4a38 + (DAT_1e5dd3d4a38 >> 1);
        uVar17 = 0x1f;
        if (0x1f < uVar1) {
          uVar17 = uVar1;
        }
      }
      pcVar10 = (char *)FUN_1e5dcc108e0(uVar17 + 1);
      DAT_1e5dd3d4a30 = 0x14;
      DAT_1e5dd3d4a38 = uVar17;
      builtin_strncpy(pcVar10,"Desynculator: Frozen",0x15);
    }
    else {
      fVar20 = (float)(**(code **)(*param_2 + 0x48))(param_2,0);
      uVar18 = DAT_1e5dd3d4a38;
      if ((double)fVar20 < ABS(dVar22) || (double)fVar20 == ABS(dVar22)) {
        dVar21 = (double)FUN_1e5dd0d3380(dVar22 * 100.0);
        dVar21 = dVar21 / 100.0;
        if (0.0 < dVar22) {
          uVar11 = FUN_1e5dcefb820(dVar21,local_98,(float)dVar21);
          puVar12 = (ulonglong *)FUN_1e5dcc20e50(uVar11,0,"Desynculator: +",0xf);
          local_f8 = *puVar12;
          uStack_f0 = puVar12[1];
          local_e8 = puVar12[2];
          uStack_e0 = puVar12[3];
          puVar12[3] = 0xf;
          *(undefined1 *)puVar12 = 0;
          puVar12[2] = 0;
          puVar13 = (undefined8 *)FUN_1e5dcc2a7f0(&local_f8,&DAT_1e5dd26353c,1);
          local_188 = (char *)*puVar13;
          lStack_180 = puVar13[1];
          local_178 = puVar13[2];
          uStack_170 = puVar13[3];
          *(undefined1 *)puVar13 = 0;
          puVar13[2] = 0;
          puVar13[3] = 0xf;
          FUN_1e5dcc1eb30(&DAT_1e5dd3d4a20,&local_188);
          FUN_1e5dcc10ce0(&local_188);
          if (0xf < uStack_e0) {
            FUN_1e5dcc11830(&local_f8,local_f8);
          }
          local_e8 = 0;
          uStack_e0 = 0xf;
          local_f8 = local_f8 & 0xffffffffffffff00;
          FUN_1e5dcc10ce0(local_98);
          return;
        }
        uVar11 = FUN_1e5dcefb820(dVar21,local_78,(float)dVar21);
        puVar13 = (undefined8 *)FUN_1e5dcc20e50(uVar11,0,"Desynculator: ",0xe);
        local_118 = (char *)*puVar13;
        uStack_110 = puVar13[1];
        local_108 = puVar13[2];
        uStack_100 = puVar13[3];
        puVar13[3] = 0xf;
        *(undefined1 *)puVar13 = 0;
        puVar13[2] = 0;
        puVar13 = (undefined8 *)FUN_1e5dcc2a7f0(&local_118,&DAT_1e5dd26353c,1);
        local_188 = (char *)*puVar13;
        lStack_180 = puVar13[1];
        local_178 = puVar13[2];
        uStack_170 = puVar13[3];
        *(undefined1 *)puVar13 = 0;
        puVar13[2] = 0;
        puVar13[3] = 0xf;
        FUN_1e5dcc1eb30(&DAT_1e5dd3d4a20,&local_188);
        if (0xf < uStack_170) {
          FUN_1e5dcc11830(&local_188,local_188);
        }
        FUN_1e5dcc10ce0(&local_118);
        FUN_1e5dcc10ce0(local_78);
        return;
      }
      if (0x13 < DAT_1e5dd3d4a38) {
        puVar13 = &DAT_1e5dd3d4a20;
        if (0xf < DAT_1e5dd3d4a38) {
          puVar13 = (undefined8 *)DAT_1e5dd3d4a20;
        }
        DAT_1e5dd3d4a30 = 0x14;
        FUN_1e5dd16b4d0(puVar13,"Desynculator: Synced",0x14);
        *(undefined1 *)((longlong)puVar13 + 0x14) = 0;
        return;
      }
      uVar17 = 0x7fffffffffffffff;
      if (DAT_1e5dd3d4a38 <= 0x7fffffffffffffff - (DAT_1e5dd3d4a38 >> 1)) {
        uVar1 = DAT_1e5dd3d4a38 + (DAT_1e5dd3d4a38 >> 1);
        uVar17 = 0x1f;
        if (0x1f < uVar1) {
          uVar17 = uVar1;
        }
      }
      pcVar10 = (char *)FUN_1e5dcc108e0(uVar17 + 1);
      DAT_1e5dd3d4a30 = 0x14;
      DAT_1e5dd3d4a38 = uVar17;
      builtin_strncpy(pcVar10,"Desynculator: Synced",0x15);
    }
  }
  else {
    if (0x10 < DAT_1e5dd3d4a38) {
      puVar13 = &DAT_1e5dd3d4a20;
      if (0xf < DAT_1e5dd3d4a38) {
        puVar13 = (undefined8 *)DAT_1e5dd3d4a20;
      }
      DAT_1e5dd3d4a30 = 0x11;
      FUN_1e5dd16b4d0(puVar13,"Desynculator: Off",0x11);
      *(undefined1 *)((longlong)puVar13 + 0x11) = 0;
      return;
    }
    uVar17 = 0x7fffffffffffffff;
    if (DAT_1e5dd3d4a38 <= 0x7fffffffffffffff - (DAT_1e5dd3d4a38 >> 1)) {
      uVar1 = DAT_1e5dd3d4a38 + (DAT_1e5dd3d4a38 >> 1);
      uVar17 = 0x1f;
      if (0x1f < uVar1) {
        uVar17 = uVar1;
      }
    }
    pcVar10 = (char *)FUN_1e5dcc108e0(uVar17 + 1);
    DAT_1e5dd3d4a30 = 0x11;
    DAT_1e5dd3d4a38 = uVar17;
    builtin_strncpy(pcVar10,"Desynculator: Off",0x12);
  }
  if (0xf < uVar18) {
    FUN_1e5dcc11830(&DAT_1e5dd3d4a20,DAT_1e5dd3d4a20,uVar18);
  }
  DAT_1e5dd3d4a20 = pcVar10;
  return;
}

