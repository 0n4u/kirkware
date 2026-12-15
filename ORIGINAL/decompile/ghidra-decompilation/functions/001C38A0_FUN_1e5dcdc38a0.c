/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc38a0
 * RVA: 0x1C38A0
 * Ghidra symbol: FUN_1e5dcdc38a0
 * Signature: undefined FUN_1e5dcdc38a0(void)
 */

void FUN_1e5dcdc38a0(undefined8 param_1,int *param_2,char param_3)

{
  ulonglong uVar1;
  undefined8 ******ppppppuVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  byte *******pppppppbVar6;
  byte *******pppppppbVar7;
  ulonglong uVar8;
  undefined8 *******pppppppuVar9;
  undefined8 *******pppppppuVar10;
  char *pcVar11;
  undefined8 *******pppppppuVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  bool bVar18;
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
  
  uVar3 = (uint)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
  if ((*param_2 != 1) || (param_3 != '\0')) {
    pcVar11 = "failed to download lua!";
LAB_1e5dcdc404a:
    FUN_1e5dce826e0(pcVar11,2);
    return;
  }
  lVar4 = _malloc_base((longlong)param_2[5]);
  if (lVar4 == 0) {
    pcVar11 = "failed to allocate memory for lua file!";
    goto LAB_1e5dcdc404a;
  }
  (**(code **)(*DAT_1e5dd76bd40 + 0xd8))
            (DAT_1e5dd76bd40,*(undefined8 *)(param_2 + 2),lVar4,param_2[5],(ulonglong)uVar3 << 0x20,
             0);
  local_1b8[0] = 0;
  local_1b8[1] = 0;
  local_1b8[2] = 0;
  local_1b8[3] = 0;
  lVar13 = -1;
  do {
    lVar16 = lVar13 + 0x19;
    lVar13 = lVar13 + 1;
  } while (*(char *)((longlong)param_2 + lVar16) != '\0');
  FUN_1e5dcc0ca90(local_1b8,param_2 + 6);
  plVar5 = (longlong *)FUN_1e5dcc20e50(local_1b8,0);
  local_1f8 = (undefined8 ******)*plVar5;
  lStack_1f0 = plVar5[1];
  local_1e8 = plVar5[2];
  uStack_1e0 = plVar5[3];
  *(undefined1 *)plVar5 = 0;
  plVar5[2] = 0;
  plVar5[3] = 0xf;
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
  pppppppuVar12 = &local_1f8;
  if (0xf < uStack_1e0) {
    pppppppuVar12 = (undefined8 *******)local_1f8;
  }
  if (local_1e8 == 0) {
    lVar13 = -1;
  }
  else {
    lVar13 = -1;
    if (local_1e8 - 1 != -1) {
      lVar13 = local_1e8 - 1;
    }
    lVar14 = lVar13 + 1 + (longlong)pppppppuVar12;
    lVar16 = thunk_FUN_1e5dd09e520(pppppppuVar12,lVar14,0x2e);
    lVar13 = -1;
    if (lVar16 != lVar14) {
      lVar13 = lVar16 - (longlong)pppppppuVar12;
    }
  }
  uVar1 = lVar13 + 1;
  local_178 = (byte ******)0x0;
  uStack_170 = 0;
  if (local_1e8 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc20e30();
  }
  uVar8 = 0xffffffffffffffff;
  if (local_1e8 - uVar1 != 0xffffffffffffffff) {
    uVar8 = local_1e8 - uVar1;
  }
  pppppppuVar12 = &local_1f8;
  if (0xf < uStack_1e0) {
    pppppppuVar12 = (undefined8 *******)local_1f8;
  }
  if (0x7fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  local_168 = uVar8;
  if (uVar8 < 0x10) {
    local_160 = 0xf;
    FUN_1e5dd16b4d0(&local_178,(longlong)pppppppuVar12 + uVar1);
    *(undefined1 *)((longlong)&local_178 + uVar8) = 0;
    uVar15 = local_160;
    uVar8 = local_168;
    pppppppbVar6 = (byte *******)local_178;
  }
  else {
    uVar15 = uVar8 | 0xf;
    if (uVar15 < 0x8000000000000000) {
      if (uVar15 < 0x16) {
        uVar15 = 0x16;
      }
    }
    else {
      uVar15 = 0x7fffffffffffffff;
    }
    pppppppbVar6 = (byte *******)FUN_1e5dcc108e0(uVar15 + 1);
    local_178 = (byte ******)pppppppbVar6;
    local_160 = uVar15;
    FUN_1e5dd16b4d0(pppppppbVar6,(longlong)pppppppuVar12 + uVar1);
    *(byte *)((longlong)pppppppbVar6 + uVar8) = 0;
  }
  pppppppbVar7 = &local_178;
  if (0xf < uVar15) {
    pppppppbVar7 = pppppppbVar6;
  }
  if (uVar8 == 3) {
    bVar18 = *(byte *)pppppppbVar7 < 0x6c;
    if (((*(byte *)pppppppbVar7 == 0x6c) &&
        (bVar18 = *(byte *)((longlong)pppppppbVar7 + 1) < 0x75,
        *(byte *)((longlong)pppppppbVar7 + 1) == 0x75)) &&
       (bVar18 = *(byte *)((longlong)pppppppbVar7 + 2) < 0x61,
       *(byte *)((longlong)pppppppbVar7 + 2) == 0x61)) {
      uVar3 = 0;
    }
    else {
      uVar3 = -(uint)bVar18 | 1;
    }
    bVar18 = uVar3 == 0;
  }
  else {
    bVar18 = false;
  }
  if (0xf < uVar15) {
    pppppppbVar7 = pppppppbVar6;
    if ((0xfff < uVar15 + 1) &&
       (pppppppbVar7 = (byte *******)pppppppbVar6[-1],
       (byte *)0x1f < (byte *)((longlong)pppppppbVar6 + (-8 - (longlong)pppppppbVar7)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(pppppppbVar7);
  }
  if (bVar18) {
    pppppppuVar12 = &local_1f8;
    if (0xf < uStack_1e0) {
      pppppppuVar12 = (undefined8 *******)local_1f8;
    }
    FUN_1e5dcc87a20(local_138,pppppppuVar12);
    *(undefined ***)((longlong)local_138 + (longlong)*(int *)(local_138[0] + 4)) =
         &PTR_LAB_1e5dd263788;
    *(int *)((longlong)local_138 + (longlong)*(int *)(local_138[0] + 4) + -4) =
         *(int *)(local_138[0] + 4) + -0xa8;
    if (local_b0 != 0) {
      FUN_1e5dcc867e0(local_138,lVar4,(longlong)param_2[5]);
      FUN_1e5dcc857e0(local_138);
      local_1d8 = (undefined8 *******)0x0;
      uStack_1d0 = 0;
      local_1c8 = 0;
      uStack_1c0 = 0;
      lVar4 = -1;
      do {
        lVar13 = lVar4 + 0x19;
        lVar4 = lVar4 + 1;
      } while (*(char *)((longlong)param_2 + lVar13) != '\0');
      FUN_1e5dcc0ca90(&local_1d8,param_2 + 6);
      local_1b8[0] = 0;
      local_1b8[1] = 0;
      local_1b8[2] = 0;
      local_1b8[3] = 0;
      lVar4 = -1;
      do {
        lVar16 = lVar4 + 1;
        lVar13 = lVar4 + 0x19;
        lVar4 = lVar16;
      } while (*(char *)((longlong)param_2 + lVar13) != '\0');
      FUN_1e5dcc0ca90(local_1b8,param_2 + 6,lVar16);
      uVar8 = FUN_1e5dcdc4330(local_1b8,0x2e);
      uVar1 = uStack_1c0;
      ppppppuVar2 = local_1d8;
      local_198 = (undefined8 *******)0x0;
      uStack_190 = 0;
      local_188 = 0;
      uStack_180 = 0;
      if (local_1c8 < uVar8) {
        uVar8 = local_1c8;
      }
      pppppppuVar12 = &local_1d8;
      if (0xf < uStack_1c0) {
        pppppppuVar12 = (undefined8 *******)local_1d8;
      }
      if (0x7fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (uVar8 < 0x10) {
        uStack_180 = 0xf;
        local_188 = uVar8;
        FUN_1e5dd16b4d0(&local_198,pppppppuVar12);
        *(undefined1 *)((longlong)&local_198 + uVar8) = 0;
        uVar15 = uStack_180;
        uVar8 = local_188;
        pppppppuVar9 = (undefined8 *******)local_198;
      }
      else {
        uVar15 = uVar8 | 0xf;
        if (uVar15 < 0x8000000000000000) {
          if (uVar15 < 0x16) {
            uVar15 = 0x16;
          }
        }
        else {
          uVar15 = 0x7fffffffffffffff;
        }
        pppppppuVar9 = (undefined8 *******)FUN_1e5dcc108e0(uVar15 + 1);
        local_198 = pppppppuVar9;
        local_188 = uVar8;
        uStack_180 = uVar15;
        FUN_1e5dd16b4d0(pppppppuVar9,pppppppuVar12);
        *(undefined1 *)((longlong)pppppppuVar9 + uVar8) = 0;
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
        pppppppuVar12 = (undefined8 *******)ppppppuVar2;
        if ((0xfff < uVar1 + 1) &&
           (pppppppuVar12 = (undefined8 *******)ppppppuVar2[-1],
           0x1f < (ulonglong)((longlong)ppppppuVar2 + (-8 - (longlong)pppppppuVar12)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(pppppppuVar12);
      }
      if (0x7fffffffffffffff - uVar8 < 5) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      pppppppuVar12 = &local_198;
      if (0xf < uVar15) {
        pppppppuVar12 = pppppppuVar9;
      }
      local_1d8 = (undefined8 *******)0x0;
      uStack_1d0 = 0;
      local_1c8 = 0;
      uStack_1c0 = 0;
      uVar1 = uVar8 + 5;
      uVar17 = 0xf;
      pppppppuVar10 = &local_1d8;
      if (0xf < uVar1) {
        uVar17 = uVar1 | 0xf;
        if (uVar17 < 0x8000000000000000) {
          if (uVar17 < 0x16) {
            uVar17 = 0x16;
          }
        }
        else {
          uVar17 = 0x7fffffffffffffff;
        }
        pppppppuVar10 = (undefined8 *******)FUN_1e5dcc108e0(uVar17 + 1);
        local_1d8 = pppppppuVar10;
      }
      local_1c8 = uVar1;
      uStack_1c0 = uVar17;
      *(undefined4 *)pppppppuVar10 = 0x2061756c;
      *(undefined1 *)((longlong)pppppppuVar10 + 4) = 0x27;
      FUN_1e5dd16b4d0((longlong)pppppppuVar10 + 5,pppppppuVar12,uVar8);
      *(undefined1 *)((longlong)pppppppuVar10 + uVar1) = 0;
      plVar5 = (longlong *)FUN_1e5dcc2a7f0(&local_1d8,"\' downloaded!");
      local_158 = (undefined8 ******)*plVar5;
      lStack_150 = plVar5[1];
      local_148 = (undefined4)plVar5[2];
      uStack_144 = *(undefined4 *)((longlong)plVar5 + 0x14);
      uStack_140 = (undefined4)plVar5[3];
      iStack_13c = *(undefined4 *)((longlong)plVar5 + 0x1c);
      *(undefined1 *)plVar5 = 0;
      plVar5[2] = 0;
      plVar5[3] = 0xf;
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
      pppppppuVar12 = &local_158;
      if (0xf < CONCAT44(iStack_13c,uStack_140)) {
        pppppppuVar12 = (undefined8 *******)local_158;
      }
      FUN_1e5dce826e0(pppppppuVar12,0);
      thunk_FUN_1e5dd0e06e0();
      if (0xf < CONCAT44(iStack_13c,uStack_140)) {
        if ((0xfff < CONCAT44(iStack_13c,uStack_140) + 1) &&
           (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uVar15) {
        pppppppuVar12 = pppppppuVar9;
        if ((0xfff < uVar15 + 1) &&
           (pppppppuVar12 = (undefined8 *******)pppppppuVar9[-1],
           0x1f < (ulonglong)((longlong)pppppppuVar9 + (-8 - (longlong)pppppppuVar12)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(pppppppuVar12);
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
        goto LAB_1e5dcdc4077;
      }
      goto LAB_1e5dcdc3c50;
    }
    FUN_1e5dce826e0("failed to open file for writing!",2);
    thunk_FUN_1e5dd0e06e0(lVar4);
    FUN_1e5dcc81760(local_138);
  }
  else {
    FUN_1e5dce826e0("invalid file extension!",2);
    thunk_FUN_1e5dd0e06e0(lVar4);
  }
  if (uStack_1e0 < 0x10) {
    return;
  }
  if ((0xfff < uStack_1e0 + 1) &&
     (0x1f < (ulonglong)((longlong)local_1f8 + (-8 - (longlong)local_1f8[-1])))) {
LAB_1e5dcdc4077:
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1e5dcdc3c50:
  thunk_FUN_1e5dcd2e250();
  return;
}

