/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef9d60
 * RVA: 0x2F9D60
 * Ghidra symbol: FUN_1e5dcef9d60
 * Signature: undefined FUN_1e5dcef9d60(void)
 */

void FUN_1e5dcef9d60(void)

{
  int iVar1;
  sbyte sVar2;
  bool bVar3;
  undefined8 uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  char *pcVar13;
  uint *puVar14;
  byte bVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  longlong unaff_GS_OFFSET;
  undefined4 uVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  uint local_res8 [6];
  char *local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  ulonglong uStack_510;
  undefined **local_508;
  undefined1 local_500;
  undefined8 local_4f8;
  undefined1 *local_4e8;
  undefined4 local_4e0;
  undefined8 local_4dc;
  undefined2 local_4d4;
  undefined8 local_4d0;
  undefined4 local_4c8;
  char *local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  ulonglong uStack_4a0;
  undefined1 local_498 [16];
  undefined8 local_488 [2];
  char *local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  ulonglong uStack_460;
  undefined1 local_458 [1056];
  
  local_res8[0] = 0;
  uVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  lVar9 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar6);
  plVar10 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a8 + 0x240))();
  if ((plVar10 == (longlong *)0x0) || (lVar9 == 0)) {
    DAT_1e5dd2fa188 = 0xffffffff;
    return;
  }
  local_478 = (char *)0x0;
  uStack_470 = 0;
  local_468 = 0;
  uStack_460 = 0;
  local_478 = (char *)FUN_1e5dcc108e0(0x20);
  local_468 = 0x13;
  uStack_460 = 0x1f;
  builtin_strncpy(local_478,"exploits_seq_freeze",0x14);
  local_res8[0] = 1;
  plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_498);
  if (*(char *)(*plVar11 + 0x30) == '\0') {
LAB_1e5dcef9ec6:
    bVar3 = false;
  }
  else {
    local_528 = (char *)0x0;
    uStack_520 = 0;
    local_518 = 0;
    uStack_510 = 0;
    local_528 = (char *)FUN_1e5dcc108e0(0x20);
    local_518 = 0x17;
    uStack_510 = 0x1f;
    builtin_strncpy(local_528,"exploits_seq_freeze_key",0x18);
    cVar5 = FUN_1e5dcc065e0(&local_528,0);
    if (cVar5 == '\0') goto LAB_1e5dcef9ec6;
    bVar3 = true;
  }
  local_res8[0] = 0;
  if (0xf < uStack_460) {
    if ((0xfff < uStack_460 + 1) &&
       ((char *)0x1f < local_478 + (-8 - *(longlong *)(local_478 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_468 = 0;
  uStack_460 = 0xf;
  local_478 = (char *)((ulonglong)local_478 & 0xffffffffffffff00);
  if (bVar3) {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                 0x10) < DAT_1e5dd77f2d0) &&
       (FUN_1e5dd09be68(&DAT_1e5dd77f2d0), DAT_1e5dd77f2d0 == -1)) {
      lVar12 = FUN_1e5dcc06cb0(lVar9,"m_vecOrigin");
      if (lVar12 == 0) {
        DAT_1e5dd77f2e0 = 0;
        DAT_1e5dd77f2d8 = 0;
      }
      else {
        DAT_1e5dd77f2d8 = *(undefined8 *)(lVar12 + lVar9);
        DAT_1e5dd77f2e0 = *(undefined4 *)(lVar12 + 8 + lVar9);
      }
      _Init_thread_footer(&DAT_1e5dd77f2d0);
    }
    lVar12 = FUN_1e5dcc06cb0(lVar9,"m_vecOrigin");
    if (lVar12 == 0) {
      uVar23 = 0;
      uVar6 = 0;
      uVar22 = 0;
    }
    else {
      local_488[0] = *(undefined8 *)(lVar12 + lVar9);
      uVar23 = (undefined4)((ulonglong)local_488[0] >> 0x20);
      uVar6 = *(undefined4 *)(lVar12 + 8 + lVar9);
      uVar22 = (float)local_488[0];
    }
    DAT_1e5dd77f2d8 = CONCAT44(uVar23,uVar22);
    uVar4 = DAT_1e5dd77f2d8;
    DAT_1e5dd77f2e0 = uVar6;
    if ((DAT_1e5dd76c864 != *(int *)((longlong)plVar10 + 0xc)) &&
       (lVar12 = FUN_1e5dcc06cb0(lVar9,"m_vecOrigin"), lVar12 != 0)) {
      *(undefined8 *)(lVar12 + lVar9) = uVar4;
      *(undefined4 *)(lVar12 + 8 + lVar9) = uVar6;
    }
    DAT_1e5dd76c864 = *(int *)((longlong)plVar10 + 0xc) + 1;
    local_4b8 = (char *)0x0;
    uStack_4b0 = 0;
    local_4a8 = 0;
    uStack_4a0 = 0;
    local_4b8 = (char *)FUN_1e5dcc108e0(0x20);
    local_4a8 = 0x17;
    uStack_4a0 = 0x1f;
    builtin_strncpy(local_4b8,"exploits_seq_freeze_amt",0x18);
    plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_488);
    *(int *)((longlong)plVar10 + 0xc) =
         *(int *)((longlong)plVar10 + 0xc) + *(int *)(*plVar11 + 0x30);
    if (0xf < uStack_4a0) {
      if ((0xfff < uStack_4a0 + 1) &&
         ((char *)0x1f < local_4b8 + (-8 - *(longlong *)(local_4b8 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_4a8 = 0;
    uStack_4a0 = 0xf;
    local_4b8 = (char *)((ulonglong)local_4b8 & 0xffffffffffffff00);
  }
  if (DAT_1e5dd76c858 == 0) {
    DAT_1e5dd76c858 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"cl_cmdrate");
    return;
  }
  uVar18 = (uint)DAT_1e5dd76c858 ^ *(uint *)(DAT_1e5dd76c858 + 0x58);
  local_528 = (char *)0x0;
  uStack_520 = 0;
  local_518 = 0;
  uStack_510 = 0;
  local_528 = (char *)FUN_1e5dcc108e0(0x20);
  local_518 = 0x13;
  uStack_510 = 0x1f;
  builtin_strncpy(local_528,"misc_reduce_latency",0x14);
  plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_498);
  cVar5 = *(char *)(*plVar11 + 0x30);
  if (0xf < uStack_510) {
    if ((0xfff < uStack_510 + 1) &&
       ((char *)0x1f < local_528 + (-8 - *(longlong *)(local_528 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar5 == '\0') {
    uVar16 = 0;
    if ((DAT_1e5dd76c854 != '\0') && (uVar16 = 0, DAT_1e5dd2fa188 != uVar18)) {
      local_500 = 1;
      local_4f8 = 0;
      local_508 = &PTR_FUN_1e5dd243b50;
      local_4d4 = 0x100;
      local_4d0 = 0;
      local_4c8 = 5;
      local_4e0 = 0x400;
      local_4dc = 0x2000;
      DAT_1e5dd2fa188 = uVar18;
      local_4e8 = local_458;
      FUN_1e5dcc15570(&local_4e8,5,6);
      FUN_1e5dcc15570(&local_4e8,1,8);
      pcVar13 = "cl_cmdrate";
      do {
        FUN_1e5dcc15570(&local_4e8,(int)*pcVar13,8);
        cVar5 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar5 != '\0');
      pcVar13 = (char *)FUN_1e5dcc17160(&local_528,uVar18);
      if (0xf < *(ulonglong *)(pcVar13 + 0x18)) {
        pcVar13 = *(char **)pcVar13;
      }
      if (pcVar13 == (char *)0x0) {
        FUN_1e5dcc15570(&local_4e8,0,8);
      }
      else {
        do {
          FUN_1e5dcc15570(&local_4e8,(int)*pcVar13,8);
          cVar5 = *pcVar13;
          pcVar13 = pcVar13 + 1;
        } while (cVar5 != '\0');
      }
      FUN_1e5dcc10ce0(&local_528);
      (**(code **)(*plVar10 + 0x140))(plVar10,&local_508);
      DAT_1e5dd76c854 = '\0';
      uVar16 = 0;
    }
  }
  else {
    DAT_1e5dd76c854 = '\x01';
    local_528 = (char *)0x0;
    uStack_520 = 0;
    local_518 = 0;
    uStack_510 = 0;
    local_528 = (char *)FUN_1e5dcc108e0(0x20);
    local_518 = 0x17;
    uStack_510 = 0x1f;
    builtin_strncpy(local_528,"misc_reduce_latency_amt",0x18);
    plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_498);
    uVar18 = *(uint *)(*plVar11 + 0x30);
    if (0xf < uStack_510) {
      if ((0xfff < uStack_510 + 1) &&
         ((char *)0x1f < local_528 + (-8 - *(longlong *)(local_528 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (uVar18 == DAT_1e5dd2fa188) {
      return;
    }
    local_500 = 1;
    local_4f8 = 0;
    local_508 = &PTR_FUN_1e5dd243b50;
    local_4d4 = 0x100;
    local_4d0 = 0;
    local_4c8 = 5;
    local_4e0 = 0x400;
    local_4dc = 0x2000;
    DAT_1e5dd2fa188 = uVar18;
    local_4e8 = local_458;
    FUN_1e5dcc15570(&local_4e8,5,6);
    uVar16 = local_4dc._4_4_;
    if (7 < (int)local_4dc - local_4dc._4_4_) {
      uVar19 = local_4dc._4_4_ & 0x1f;
      iVar7 = (int)local_4dc._4_4_ >> 5;
      uVar16 = local_4dc._4_4_ + 8;
      local_4dc = CONCAT44(uVar16,(int)local_4dc);
      puVar17 = (uint *)(local_4e8 + (longlong)iVar7 * 4);
      sVar2 = (sbyte)uVar19;
      uVar21 = 1U >> (0x20U - sVar2 & 0x1f) | 1 << uVar19;
      uVar8 = 0x7f >> (0x1fU - sVar2 & 0x1f);
      uVar19 = *puVar17;
      uVar20 = uVar8 & 1;
      puVar17[uVar20] = puVar17[uVar20] ^ (puVar17[uVar20] ^ uVar21) & uVar8;
      *puVar17 = (uVar19 ^ uVar21) & 0xff << sVar2 ^ uVar19;
    }
    pcVar13 = "cl_cmdrate";
    do {
      if (7 < (int)local_4dc - uVar16) {
        bVar15 = (byte)uVar16 & 0x1f;
        iVar7 = (int)uVar16 >> 5;
        uVar16 = uVar16 + 8;
        local_4dc = CONCAT44(uVar16,(int)local_4dc);
        puVar17 = (uint *)(local_4e8 + (longlong)iVar7 * 4);
        uVar21 = (int)*pcVar13 << bVar15 | (uint)(int)*pcVar13 >> 0x20 - bVar15;
        uVar8 = 0x7f >> (0x1f - bVar15 & 0x1f);
        uVar19 = *puVar17;
        uVar20 = uVar8 & 1;
        puVar17[uVar20] = puVar17[uVar20] ^ (uVar21 ^ puVar17[uVar20]) & uVar8;
        *puVar17 = (uVar19 ^ uVar21) & 0xff << bVar15 ^ uVar19;
      }
      cVar5 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar5 != '\0');
    pcVar13 = (char *)FUN_1e5dcc17160(&local_528,uVar18);
    if (0xf < *(ulonglong *)(pcVar13 + 0x18)) {
      pcVar13 = *(char **)pcVar13;
    }
    if (pcVar13 == (char *)0x0) {
      FUN_1e5dcc15570(&local_4e8,0);
    }
    else {
      do {
        FUN_1e5dcc15570(&local_4e8,(int)*pcVar13);
        cVar5 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar5 != '\0');
    }
    if (0xf < uStack_510) {
      if ((0xfff < uStack_510 + 1) &&
         ((char *)0x1f < local_528 + (-8 - *(longlong *)(local_528 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    (**(code **)(*plVar10 + 0x140))(plVar10,&local_508);
    uVar16 = local_res8[0];
  }
  local_528 = (char *)0x0;
  uStack_520 = 0;
  local_518 = 0;
  uStack_510 = 0;
  local_528 = (char *)FUN_1e5dcc108e0(0x20);
  local_518 = 0x14;
  uStack_510 = 0x1f;
  builtin_strncpy(local_528,"exploits_breaklc_key",0x15);
  cVar5 = FUN_1e5dcc065e0(&local_528,0);
  if (cVar5 != '\0') {
    local_4b8 = (char *)0x0;
    uStack_4b0 = 0;
    local_4a8 = 0;
    uStack_4a0 = 0;
    local_4b8 = (char *)FUN_1e5dcc108e0(0x20);
    local_4a8 = 0x10;
    uStack_4a0 = 0x1f;
    builtin_strncpy(local_4b8,"exploit_break_lc",0x11);
    uVar16 = 2;
    local_res8[0] = 2;
    plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_498);
    if (*(char *)(*plVar11 + 0x30) != '\0') {
      bVar3 = true;
      goto LAB_1e5dcefa680;
    }
  }
  bVar3 = false;
LAB_1e5dcefa680:
  if ((uVar16 & 2) != 0) {
    uVar16 = uVar16 & 0xfffffffd;
    if (0xf < uStack_4a0) {
      if ((0xfff < uStack_4a0 + 1) &&
         ((char *)0x1f < local_4b8 + (-8 - *(longlong *)(local_4b8 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_4a8 = 0;
    uStack_4a0 = 0xf;
    local_4b8 = (char *)((ulonglong)local_4b8 & 0xffffffffffffff00);
  }
  if (bVar3) {
    iVar7 = *(int *)(DAT_1e5dd3ea7e0 + 0x580);
    lVar12 = FUN_1e5dcc06cb0(lVar9,"m_vecVelocity[0]");
    if (lVar12 == 0) {
      fVar24 = 0.0;
      fVar25 = 0.0;
    }
    else {
      local_488[0] = *(undefined8 *)(lVar12 + lVar9);
      fVar24 = (float)((ulonglong)local_488[0] >> 0x20);
      fVar25 = (float)local_488[0];
    }
    uVar18 = FUN_1e5dcc07430(lVar9);
    fVar25 = fVar24 * fVar24 + fVar25 * fVar25;
    if (fVar25 < 0.0) {
      fVar25 = (float)FUN_1e5dd1695e0();
    }
    else {
      fVar25 = SQRT(fVar25);
    }
    uVar19 = 0;
    if (72.0 < fVar25) {
      uVar19 = (~uVar18 & 1) * 4 + 1;
    }
    local_528 = (char *)0x0;
    uStack_520 = 0;
    local_518 = 0;
    uStack_510 = 0;
    local_528 = (char *)FUN_1e5dcc108e0(0x20);
    local_518 = 0x16;
    uStack_510 = 0x1f;
    builtin_strncpy(local_528,"exploit_break_lc_ticks",0x17);
    plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_498);
    iVar1 = *(int *)(*plVar11 + 0x30);
    if (0xf < uStack_510) {
      if ((0xfff < uStack_510 + 1) &&
         ((char *)0x1f < local_528 + (-8 - *(longlong *)(local_528 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    uVar18 = uVar19 + 1;
    if (iVar1 < (int)(uVar19 + 1)) {
      uVar18 = 0;
    }
    local_res8[2] = uVar18;
    if (iVar7 < (int)uVar18) {
      local_res8[4] = 4;
      local_res8[0] = 1;
      puVar17 = local_res8;
      if (uVar18 != 0) {
        puVar17 = local_res8 + 2;
      }
      puVar14 = local_res8 + 4;
      if (uVar18 < 5) {
        puVar14 = puVar17;
      }
      uVar18 = *puVar14;
    }
    if (0 < (int)uVar18) {
      *DAT_1e5dd3ea7e8 = 1;
      local_528 = (char *)0x0;
      uStack_520 = 0;
      local_518 = 0;
      uStack_510 = 0;
      local_528 = (char *)FUN_1e5dcc108e0(0x20);
      local_518 = 0x16;
      uStack_510 = 0x1f;
      builtin_strncpy(local_528,"exploit_break_lc_ticks",0x17);
      local_res8[0] = uVar16 | 4;
      plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_498,&local_528);
      DAT_1e5dd40a9ac = *(undefined4 *)(*plVar11 + 0x30);
      if (0xf < uStack_510) {
        FUN_1e5dcc11830(&local_528,local_528);
      }
    }
  }
  local_528 = (char *)0x0;
  uStack_520 = 0;
  local_518 = 0;
  uStack_510 = 0;
  local_528 = (char *)FUN_1e5dcc108e0(0x20);
  local_518 = 0x17;
  uStack_510 = 0x1f;
  builtin_strncpy(local_528,"exploits_server_crasher",0x18);
  plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_498);
  cVar5 = *(char *)(*plVar11 + 0x30);
  if (0xf < uStack_510) {
    if ((0xfff < uStack_510 + 1) &&
       ((char *)0x1f < local_528 + (-8 - *(longlong *)(local_528 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar5 != '\0') {
    local_528 = (char *)0x0;
    uStack_520 = 0;
    local_518 = 0;
    uStack_510 = 0;
    local_528 = (char *)FUN_1e5dcc108e0(0x20);
    local_518 = 0x1e;
    uStack_510 = 0x1f;
    builtin_strncpy(local_528,"exploits_server_crasher_method",0x1f);
    plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_498);
    iVar7 = *(int *)(*plVar11 + 0x30);
    if (0xf < uStack_510) {
      if ((0xfff < uStack_510 + 1) &&
         ((char *)0x1f < local_528 + (-8 - *(longlong *)(local_528 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (iVar7 != 0) {
      lVar9 = 0x13;
      do {
        (**(code **)(*plVar10 + 0x1f0))(plVar10,&DAT_1e5dd27fa30,0);
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
  }
  return;
}

