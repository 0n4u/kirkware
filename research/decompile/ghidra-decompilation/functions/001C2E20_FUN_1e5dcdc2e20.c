/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc2e20
 * RVA: 0x1C2E20
 * Ghidra symbol: FUN_1e5dcdc2e20
 * Signature: undefined FUN_1e5dcdc2e20(void)
 */

void FUN_1e5dcdc2e20(undefined8 param_1,int *param_2,char param_3)

{
  ulonglong uVar1;
  byte bVar2;
  undefined8 ******ppppppuVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  byte *******pppppppbVar7;
  byte *******pppppppbVar8;
  ulonglong uVar9;
  undefined8 *******pppppppuVar10;
  undefined8 *******pppppppuVar11;
  char *pcVar12;
  undefined8 *******pppppppuVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  bool bVar19;
  undefined8 in_stack_fffffffffffffdf8;
  undefined8 ******local_1f8;
  longlong lStack_1f0;
  ulonglong local_1e8;
  ulonglong uStack_1e0;
  undefined8 ******local_1d8;
  undefined8 uStack_1d0;
  ulonglong local_1c8;
  ulonglong uStack_1c0;
  ulonglong local_1b8 [4];
  undefined8 ******local_198;
  undefined8 uStack_190;
  ulonglong local_188;
  ulonglong uStack_180;
  byte ******local_178;
  undefined8 uStack_170;
  ulonglong local_168;
  ulonglong local_160;
  undefined8 ******local_158;
  longlong lStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  longlong local_138 [17];
  longlong local_b0;
  
  uVar4 = (uint)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
  if ((*param_2 != 1) || (param_3 != '\0')) {
    pcVar12 = "failed to download config!";
LAB_1e5dcdc35c3:
    FUN_1e5dce826e0(pcVar12,2);
    return;
  }
  lVar5 = _malloc_base((longlong)param_2[5]);
  if (lVar5 == 0) {
    pcVar12 = "failed to allocate memory for config!";
    goto LAB_1e5dcdc35c3;
  }
  (**(code **)(*DAT_1e5dd76bd40 + 0xd8))
            (DAT_1e5dd76bd40,*(undefined8 *)(param_2 + 2),lVar5,param_2[5],(ulonglong)uVar4 << 0x20,
             0);
  local_1b8[0] = 0;
  local_1b8[1] = 0;
  local_1b8[2] = 0;
  local_1b8[3] = 0;
  lVar14 = -1;
  do {
    lVar17 = lVar14 + 0x19;
    lVar14 = lVar14 + 1;
  } while (*(char *)((longlong)param_2 + lVar17) != '\0');
  FUN_1e5dcc0ca90(local_1b8,param_2 + 6);
  plVar6 = (longlong *)FUN_1e5dcc20e50(local_1b8,0);
  local_1f8 = (undefined8 ******)*plVar6;
  lStack_1f0 = plVar6[1];
  local_1e8 = plVar6[2];
  uStack_1e0 = plVar6[3];
  *(undefined1 *)plVar6 = 0;
  plVar6[2] = 0;
  plVar6[3] = 0xf;
  if (0xf < local_1b8[3]) {
    if ((0xfff < local_1b8[3] + 1) && (0x1f < (local_1b8[0] - *(longlong *)(local_1b8[0] - 8)) - 8))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_1b8[2] = 0;
  local_1b8[3] = 0xf;
  local_1b8[0] = local_1b8[0] & 0xffffffffffffff00;
  pppppppuVar13 = &local_1f8;
  if (0xf < uStack_1e0) {
    pppppppuVar13 = (undefined8 *******)local_1f8;
  }
  if (local_1e8 == 0) {
    lVar14 = -1;
  }
  else {
    lVar14 = -1;
    if (local_1e8 - 1 != -1) {
      lVar14 = local_1e8 - 1;
    }
    lVar15 = lVar14 + 1 + (longlong)pppppppuVar13;
    lVar17 = thunk_FUN_1e5dd09e520(pppppppuVar13,lVar15,0x2e);
    lVar14 = -1;
    if (lVar17 != lVar15) {
      lVar14 = lVar17 - (longlong)pppppppuVar13;
    }
  }
  uVar1 = lVar14 + 1;
  local_178 = (byte ******)0x0;
  uStack_170 = 0;
  if (local_1e8 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc20e30();
  }
  uVar9 = 0xffffffffffffffff;
  if (local_1e8 - uVar1 != 0xffffffffffffffff) {
    uVar9 = local_1e8 - uVar1;
  }
  pppppppuVar13 = &local_1f8;
  if (0xf < uStack_1e0) {
    pppppppuVar13 = (undefined8 *******)local_1f8;
  }
  if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  local_168 = uVar9;
  if (uVar9 < 0x10) {
    local_160 = 0xf;
    FUN_1e5dd16b4d0(&local_178,(longlong)pppppppuVar13 + uVar1);
    *(undefined1 *)((longlong)&local_178 + uVar9) = 0;
    uVar16 = local_160;
    uVar9 = local_168;
    pppppppbVar7 = (byte *******)local_178;
  }
  else {
    uVar16 = uVar9 | 0xf;
    if (uVar16 < 0x8000000000000000) {
      if (uVar16 < 0x16) {
        uVar16 = 0x16;
      }
    }
    else {
      uVar16 = 0x7fffffffffffffff;
    }
    pppppppbVar7 = (byte *******)FUN_1e5dcc108e0(uVar16 + 1);
    local_178 = (byte ******)pppppppbVar7;
    local_160 = uVar16;
    FUN_1e5dd16b4d0(pppppppbVar7,(longlong)pppppppuVar13 + uVar1);
    *(byte *)((longlong)pppppppbVar7 + uVar9) = 0;
  }
  pppppppbVar8 = &local_178;
  if (0xf < uVar16) {
    pppppppbVar8 = pppppppbVar7;
  }
  if (uVar9 == 2) {
    bVar2 = *(byte *)pppppppbVar8;
    if ((bVar2 == 0x73) && (bVar2 = *(byte *)((longlong)pppppppbVar8 + 1), bVar2 == 0x73)) {
      uVar4 = 0;
    }
    else {
      uVar4 = -(uint)(bVar2 < 0x73) | 1;
    }
    bVar19 = uVar4 == 0;
  }
  else {
    bVar19 = false;
  }
  if (0xf < uVar16) {
    pppppppbVar8 = pppppppbVar7;
    if ((0xfff < uVar16 + 1) &&
       (pppppppbVar8 = (byte *******)pppppppbVar7[-1],
       (byte *)0x1f < (byte *)((longlong)pppppppbVar7 + (-8 - (longlong)pppppppbVar8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(pppppppbVar8);
  }
  if (bVar19) {
    pppppppuVar13 = &local_1f8;
    if (0xf < uStack_1e0) {
      pppppppuVar13 = (undefined8 *******)local_1f8;
    }
    FUN_1e5dcc87a20(local_138,pppppppuVar13);
    *(undefined ***)((longlong)local_138 + (longlong)*(int *)(local_138[0] + 4)) =
         &PTR_LAB_1e5dd263788;
    *(int *)((longlong)local_138 + (longlong)*(int *)(local_138[0] + 4) + -4) =
         *(int *)(local_138[0] + 4) + -0xa8;
    if (local_b0 != 0) {
      FUN_1e5dcc867e0(local_138,lVar5,(longlong)param_2[5]);
      FUN_1e5dcc857e0(local_138);
      local_1d8 = (undefined8 *******)0x0;
      uStack_1d0 = 0;
      local_1c8 = 0;
      uStack_1c0 = 0;
      lVar5 = -1;
      do {
        lVar14 = lVar5 + 0x19;
        lVar5 = lVar5 + 1;
      } while (*(char *)((longlong)param_2 + lVar14) != '\0');
      FUN_1e5dcc0ca90(&local_1d8,param_2 + 6);
      local_1b8[0] = 0;
      local_1b8[1] = 0;
      local_1b8[2] = 0;
      local_1b8[3] = 0;
      lVar5 = -1;
      do {
        lVar17 = lVar5 + 1;
        lVar14 = lVar5 + 0x19;
        lVar5 = lVar17;
      } while (*(char *)((longlong)param_2 + lVar14) != '\0');
      FUN_1e5dcc0ca90(local_1b8,param_2 + 6,lVar17);
      uVar9 = FUN_1e5dcdc4330(local_1b8,0x2e);
      uVar1 = uStack_1c0;
      ppppppuVar3 = local_1d8;
      local_198 = (undefined8 *******)0x0;
      uStack_190 = 0;
      local_188 = 0;
      uStack_180 = 0;
      if (local_1c8 < uVar9) {
        uVar9 = local_1c8;
      }
      pppppppuVar13 = &local_1d8;
      if (0xf < uStack_1c0) {
        pppppppuVar13 = (undefined8 *******)local_1d8;
      }
      if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (uVar9 < 0x10) {
        uStack_180 = 0xf;
        local_188 = uVar9;
        FUN_1e5dd16b4d0(&local_198,pppppppuVar13);
        *(undefined1 *)((longlong)&local_198 + uVar9) = 0;
        uVar16 = uStack_180;
        uVar9 = local_188;
        pppppppuVar10 = (undefined8 *******)local_198;
      }
      else {
        uVar16 = uVar9 | 0xf;
        if (uVar16 < 0x8000000000000000) {
          if (uVar16 < 0x16) {
            uVar16 = 0x16;
          }
        }
        else {
          uVar16 = 0x7fffffffffffffff;
        }
        pppppppuVar10 = (undefined8 *******)FUN_1e5dcc108e0(uVar16 + 1);
        local_198 = pppppppuVar10;
        local_188 = uVar9;
        uStack_180 = uVar16;
        FUN_1e5dd16b4d0(pppppppuVar10,pppppppuVar13);
        *(undefined1 *)((longlong)pppppppuVar10 + uVar9) = 0;
      }
      if (0xf < local_1b8[3]) {
        if ((0xfff < local_1b8[3] + 1) &&
           (0x1f < (local_1b8[0] - *(longlong *)(local_1b8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1b8[2] = 0;
      local_1b8[3] = 0xf;
      local_1b8[0] = local_1b8[0] & 0xffffffffffffff00;
      if (0xf < uVar1) {
        pppppppuVar13 = (undefined8 *******)ppppppuVar3;
        if ((0xfff < uVar1 + 1) &&
           (pppppppuVar13 = (undefined8 *******)ppppppuVar3[-1],
           0x1f < (ulonglong)((longlong)ppppppuVar3 + (-8 - (longlong)pppppppuVar13)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(pppppppuVar13);
      }
      if (0x7fffffffffffffff - uVar9 < 8) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      pppppppuVar13 = &local_198;
      if (0xf < uVar16) {
        pppppppuVar13 = pppppppuVar10;
      }
      local_1d8 = (undefined8 *******)0x0;
      uStack_1d0 = 0;
      local_1c8 = 0;
      uStack_1c0 = 0;
      uVar1 = uVar9 + 8;
      uVar18 = 0xf;
      pppppppuVar11 = &local_1d8;
      if (0xf < uVar1) {
        uVar18 = uVar1 | 0xf;
        if (uVar18 < 0x8000000000000000) {
          if (uVar18 < 0x16) {
            uVar18 = 0x16;
          }
        }
        else {
          uVar18 = 0x7fffffffffffffff;
        }
        pppppppuVar11 = (undefined8 *******)FUN_1e5dcc108e0(uVar18 + 1);
        local_1d8 = pppppppuVar11;
      }
      local_1c8 = uVar1;
      uStack_1c0 = uVar18;
      *pppppppuVar11 = (undefined8 ******)0x27206769666e6f63;
      FUN_1e5dd16b4d0(pppppppuVar11 + 1,pppppppuVar13,uVar9);
      *(undefined1 *)((longlong)pppppppuVar11 + uVar1) = 0;
      plVar6 = (longlong *)FUN_1e5dcc2a7f0(&local_1d8,"\' downloaded!");
      local_158 = (undefined8 ******)*plVar6;
      lStack_150 = plVar6[1];
      local_148 = (undefined4)plVar6[2];
      uStack_144 = *(undefined4 *)((longlong)plVar6 + 0x14);
      uStack_140 = (undefined4)plVar6[3];
      iStack_13c = *(undefined4 *)((longlong)plVar6 + 0x1c);
      *(undefined1 *)plVar6 = 0;
      plVar6[2] = 0;
      plVar6[3] = 0xf;
      if (0xf < uStack_1c0) {
        if ((0xfff < uStack_1c0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_1d8 + (-8 - (longlong)local_1d8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1c8 = 0;
      uStack_1c0 = 0xf;
      local_1d8 = (undefined8 ******)((ulonglong)local_1d8 & 0xffffffffffffff00);
      pppppppuVar13 = &local_158;
      if (0xf < CONCAT44(iStack_13c,uStack_140)) {
        pppppppuVar13 = (undefined8 *******)local_158;
      }
      FUN_1e5dce826e0(pppppppuVar13,0);
      thunk_FUN_1e5dd0e06e0();
      if (0xf < CONCAT44(iStack_13c,uStack_140)) {
        if ((0xfff < CONCAT44(iStack_13c,uStack_140) + 1) &&
           (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uVar16) {
        pppppppuVar13 = pppppppuVar10;
        if ((0xfff < uVar16 + 1) &&
           (pppppppuVar13 = (undefined8 *******)pppppppuVar10[-1],
           0x1f < (ulonglong)((longlong)pppppppuVar10 + (-8 - (longlong)pppppppuVar13)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(pppppppuVar13);
      }
      FUN_1e5dcc81760(local_138);
      if (uStack_1e0 < 0x10) {
        return;
      }
      if (0xfff < uStack_1e0 + 1) {
        if ((ulonglong)((longlong)local_1f8 + (-8 - (longlong)local_1f8[-1])) < 0x20) {
          thunk_FUN_1e5dcd2e250();
          return;
        }
        goto LAB_1e5dcdc35f0;
      }
      goto LAB_1e5dcdc31cb;
    }
    FUN_1e5dce826e0("failed to open file for writing!",2);
    thunk_FUN_1e5dd0e06e0(lVar5);
    FUN_1e5dcc81760(local_138);
  }
  else {
    FUN_1e5dce826e0("invalid file extension!",2);
    thunk_FUN_1e5dd0e06e0(lVar5);
  }
  if (uStack_1e0 < 0x10) {
    return;
  }
  if ((0xfff < uStack_1e0 + 1) &&
     (0x1f < (ulonglong)((longlong)local_1f8 + (-8 - (longlong)local_1f8[-1])))) {
LAB_1e5dcdc35f0:
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1e5dcdc31cb:
  thunk_FUN_1e5dcd2e250();
  return;
}

