/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf22530
 * RVA: 0x322530
 * Ghidra symbol: FUN_1e5dcf22530
 * Signature: undefined FUN_1e5dcf22530(void)
 */

void FUN_1e5dcf22530(undefined8 param_1,char param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  longlong *plVar7;
  uint *puVar8;
  int *piVar9;
  longlong *plVar10;
  uint *puVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 uVar16;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  uint local_res18;
  undefined4 uStackX_1c;
  uint local_res20;
  undefined4 uStackX_24;
  char *local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  ulonglong uStack_f0;
  char *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  ulonglong uStack_c8;
  char *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined1 local_98 [16];
  int local_88;
  int local_84;
  undefined1 local_80 [88];
  
  iVar13 = 0;
  uVar4 = (uint)(0.5 / *(double *)(DAT_1e5dd3ea8b8 + 0x28) + 0.5);
  uVar15 = 0x17;
  if ((int)uVar4 < 0x17) {
    uVar15 = uVar4;
  }
  local_res18 = 1;
  local_108 = (char *)0x0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_res20 = uVar15;
  local_108 = (char *)FUN_1e5dcc108e0(0x20);
  local_f8 = 0x17;
  uStack_f0 = 0x1f;
  builtin_strncpy(local_108,"exploits_slowmotion_amt",0x18);
  plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_80,&local_108);
  uVar4 = *(uint *)(*plVar7 + 0x30);
  puVar11 = &local_res18;
  if (0 < (int)uVar4) {
    puVar11 = (uint *)(*plVar7 + 0x30);
  }
  puVar8 = &local_res20;
  if ((int)uVar4 <= (int)uVar15) {
    puVar8 = puVar11;
  }
  uVar15 = *puVar8;
  local_b8 = (char *)0x0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_b8 = (char *)FUN_1e5dcc108e0(0x20);
  local_a8 = 0x17;
  uStack_a0 = 0x1f;
  builtin_strncpy(local_b8,"exploits_slowmotion_amt",0x18);
  plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_80);
  *(uint *)(*plVar7 + 0x30) = uVar15;
  if (0xf < uStack_a0) {
    if ((0xfff < uStack_a0 + 1) && ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_a8 = 0;
  uStack_a0 = 0xf;
  local_b8 = (char *)((ulonglong)local_b8 & 0xffffffffffffff00);
  if (0xf < uStack_f0) {
    if ((0xfff < uStack_f0 + 1) && ((char *)0x1f < local_108 + (-8 - *(longlong *)(local_108 + -8)))
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_108 = (char *)0x0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_108 = (char *)FUN_1e5dcc108e0(0x20);
  local_f8 = 0x17;
  uStack_f0 = 0x1f;
  builtin_strncpy(local_108,"exploits_slowmotion_amt",0x18);
  plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_80);
  iVar14 = *(int *)(*plVar7 + 0x30);
  if (0xf < uStack_f0) {
    if ((0xfff < uStack_f0 + 1) && ((char *)0x1f < local_108 + (-8 - *(longlong *)(local_108 + -8)))
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_b8 = (char *)0x0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_b8 = (char *)FUN_1e5dcc108e0(0x20);
  local_a8 = 0x13;
  uStack_a0 = 0x1f;
  builtin_strncpy(local_b8,"exploits_slowmotion",0x14);
  local_res18 = 1;
  plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_80,&local_b8);
  if (*(char *)(*plVar7 + 0x30) == '\0') {
LAB_1e5dcf22925:
    bVar1 = false;
  }
  else {
    local_e0 = (char *)0x0;
    uStack_d8 = 0;
    local_d0 = 0;
    uStack_c8 = 0;
    local_e0 = (char *)FUN_1e5dcc108e0(0x20);
    local_d0 = 0x17;
    uStack_c8 = 0x1f;
    builtin_strncpy(local_e0,"exploits_slowmotion_key",0x18);
    cVar3 = FUN_1e5dcc065e0(&local_e0,0);
    if (cVar3 == '\0') goto LAB_1e5dcf22925;
    bVar1 = true;
  }
  if (0xf < uStack_a0) {
    FUN_1e5dcc11830(&local_b8,local_b8);
  }
  if (bVar1) {
    if (DAT_1e5dd76ca20 + 1 < iVar14) {
      DAT_1e5dd76ca20 = DAT_1e5dd76ca20 + 1;
      return;
    }
    DAT_1e5dd76ca20 = 0;
  }
  if ((param_2 == '\0') && (DAT_1e5dd3ea657 == '\0')) {
    (*DAT_1e5dd76ca28)();
    return;
  }
  local_108 = (char *)0x0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_108 = (char *)FUN_1e5dcc108e0(0x20);
  local_f8 = 0x16;
  uStack_f0 = 0x1f;
  builtin_strncpy(local_108,"exploits_rapidfire_key",0x17);
  cVar3 = FUN_1e5dcc065e0(&local_108,0);
  iVar14 = iVar13;
  if (cVar3 == '\0') {
LAB_1e5dcf22a80:
    bVar1 = false;
  }
  else {
    local_b8 = (char *)0x0;
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_b8 = (char *)FUN_1e5dcc108e0(0x20);
    local_a8 = 0x12;
    uStack_a0 = 0x1f;
    builtin_strncpy(local_b8,"exploits_rapidfire",0x13);
    iVar14 = 2;
    local_res18 = 2;
    plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_80,&local_b8);
    if (*(char *)(*plVar7 + 0x30) == '\0') goto LAB_1e5dcf22a80;
    bVar1 = true;
  }
  if (iVar14 != 0) {
    if (0xf < uStack_a0) {
      FUN_1e5dcc11830(&local_b8,local_b8);
    }
    local_a8 = 0;
    uStack_a0 = 0xf;
    local_b8 = (char *)((ulonglong)local_b8 & 0xffffffffffffff00);
  }
  bVar2 = false;
  iVar14 = iVar13;
  if (bVar1) {
    while( true ) {
      local_e0 = (char *)0x0;
      uStack_d8 = 0;
      local_d0 = 0;
      uStack_c8 = 0;
      local_e0 = (char *)FUN_1e5dcc108e0(0x20);
      local_d0 = 0x18;
      uStack_c8 = 0x1f;
      builtin_strncpy(local_e0,"exploits_rapidfire_speed",0x19);
      plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98);
      iVar5 = *(int *)(*plVar7 + 0x30);
      if (0xf < uStack_c8) {
        if ((0xfff < uStack_c8 + 1) &&
           ((char *)0x1f < local_e0 + (-8 - *(longlong *)(local_e0 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_d0 = 0;
      uStack_c8 = 0xf;
      local_e0 = (char *)((ulonglong)local_e0 & 0xffffffffffffff00);
      if (iVar5 <= iVar14) break;
      if (0 < DAT_1e5dd40a9e0) {
        DAT_1e5dd40a9e0 = DAT_1e5dd40a9e0 + -1;
      }
      (*DAT_1e5dd76ca28)();
      iVar14 = iVar14 + 1;
    }
  }
  DAT_1e5dd3ea657 = 0;
  uVar15 = (uint)(1.0 / *(double *)(DAT_1e5dd3ea8b8 + 0x28) + 0.5);
  iVar5 = (int)(0.5 / *(double *)(DAT_1e5dd3ea8b8 + 0x28) + 0.5);
  iVar14 = 0x17;
  if (iVar5 < 0x17) {
    iVar14 = iVar5;
  }
  local_108 = (char *)0x0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_res20 = uVar15;
  local_84 = iVar14;
  local_108 = (char *)FUN_1e5dcc108e0(0x30);
  local_f8 = 0x24;
  uStack_f0 = 0x2f;
  builtin_strncpy(local_108,"exploits_tickbase_shift_fakecommands",0x25);
  plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_98);
  cVar3 = *(char *)(*plVar7 + 0x30);
  if (0xf < uStack_f0) {
    if ((0xfff < uStack_f0 + 1) && ((char *)0x1f < local_108 + (-8 - *(longlong *)(local_108 + -8)))
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res18 = 0;
  local_108 = (char *)0x0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  if (cVar3 == '\0') {
    local_res20 = iVar14 - 1U;
    local_108 = (char *)FUN_1e5dcc108e0(0x20);
    local_f8 = 0x1d;
    uStack_f0 = 0x1f;
    builtin_strncpy(local_108,"exploits_tickbase_shift_ticks",0x1e);
    plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_108);
    uVar15 = *(uint *)(*plVar7 + 0x30);
    puVar11 = &local_res18;
    if (-1 < (int)uVar15) {
      puVar11 = (uint *)(*plVar7 + 0x30);
    }
    puVar8 = &local_res20;
    if ((int)uVar15 <= (int)(iVar14 - 1U)) {
      puVar8 = puVar11;
    }
    uVar15 = *puVar8;
    local_b8 = (char *)0x0;
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_b8 = (char *)FUN_1e5dcc108e0(0x20);
    local_a8 = 0x1d;
    uStack_a0 = 0x1f;
    builtin_strncpy(local_b8,"exploits_tickbase_shift_ticks",0x1e);
    plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_b8);
    *(uint *)(*plVar7 + 0x30) = uVar15;
    if (0xf < uStack_a0) {
      FUN_1e5dcc11830(&local_b8,local_b8);
    }
    local_a8 = 0;
    uStack_a0 = 0xf;
    local_b8 = (char *)((ulonglong)local_b8 & 0xffffffffffffff00);
    if (0xf < uStack_f0) {
      if ((0xfff < uStack_f0 + 1) &&
         ((char *)0x1f < local_108 + (-8 - *(longlong *)(local_108 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      goto LAB_1e5dcf22fe0;
    }
  }
  else {
    local_108 = (char *)FUN_1e5dcc108e0(0x20);
    local_f8 = 0x1d;
    uStack_f0 = 0x1f;
    builtin_strncpy(local_108,"exploits_tickbase_shift_ticks",0x1e);
    plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_108);
    uVar4 = *(uint *)(*plVar7 + 0x30);
    puVar11 = &local_res18;
    if (-1 < (int)uVar4) {
      puVar11 = (uint *)(*plVar7 + 0x30);
    }
    puVar8 = &local_res20;
    if ((int)uVar4 <= (int)uVar15) {
      puVar8 = puVar11;
    }
    uVar15 = *puVar8;
    local_e0 = (char *)0x0;
    uStack_d8 = 0;
    local_d0 = 0;
    uStack_c8 = 0;
    local_e0 = (char *)FUN_1e5dcc108e0(0x20);
    local_d0 = 0x1d;
    uStack_c8 = 0x1f;
    builtin_strncpy(local_e0,"exploits_tickbase_shift_ticks",0x1e);
    plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98);
    *(uint *)(*plVar7 + 0x30) = uVar15;
    if (0xf < uStack_c8) {
      if ((0xfff < uStack_c8 + 1) && ((char *)0x1f < local_e0 + (-8 - *(longlong *)(local_e0 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_d0 = 0;
    uStack_c8 = 0xf;
    local_e0 = (char *)((ulonglong)local_e0 & 0xffffffffffffff00);
    if (0xf < uStack_f0) {
      if ((0xfff < uStack_f0 + 1) &&
         ((char *)0x1f < local_108 + (-8 - *(longlong *)(local_108 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
LAB_1e5dcf22fe0:
      thunk_FUN_1e5dcd2e250();
    }
  }
  local_88 = 0;
  local_e0 = (char *)0x0;
  uStack_d8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_e0 = (char *)FUN_1e5dcc108e0(0x20);
  local_d0 = 0x1d;
  uStack_c8 = 0x1f;
  builtin_strncpy(local_e0,"exploits_tickbase_shift_ticks",0x1e);
  plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98);
  iVar5 = *(int *)(*plVar7 + 0x30);
  piVar12 = &local_88;
  if (-1 < iVar5) {
    piVar12 = (int *)(*plVar7 + 0x30);
  }
  piVar9 = &local_84;
  if (iVar5 <= iVar14) {
    piVar9 = piVar12;
  }
  iVar14 = *piVar9;
  if (0xf < uStack_c8) {
    if ((0xfff < uStack_c8 + 1) && ((char *)0x1f < local_e0 + (-8 - *(longlong *)(local_e0 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_d0 = 0;
  uStack_c8 = 0xf;
  local_e0 = (char *)((ulonglong)local_e0 & 0xffffffffffffff00);
  uVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  plVar7 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar6);
  cVar3 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))();
  if (((cVar3 == '\0') || (DAT_1e5dd3ea8b0 == (int *)0x0)) || (plVar7 == (longlong *)0x0)) {
LAB_1e5dcf231ec:
    bVar1 = true;
  }
  else {
    plVar10 = (longlong *)(**(code **)(*plVar7 + 0x20))(plVar7);
    cVar3 = (**(code **)(*plVar10 + 0x40))(plVar10);
    if ((cVar3 != '\0') || (cVar3 = (**(code **)(*plVar7 + 0x418))(plVar7), cVar3 == '\0'))
    goto LAB_1e5dcf231ec;
    local_108 = (char *)0x0;
    uStack_100 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_108 = (char *)FUN_1e5dcc108e0(0x20);
    local_f8 = 0x17;
    uStack_f0 = 0x1f;
    builtin_strncpy(local_108,"exploits_tickbase_shift",0x18);
    local_res18 = 4;
    bVar2 = true;
    plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_98);
    if (*(char *)(*plVar7 + 0x30) == '\0') goto LAB_1e5dcf231ec;
    bVar1 = false;
  }
  if ((bVar2) && (0xf < uStack_f0)) {
    if ((0xfff < uStack_f0 + 1) && ((char *)0x1f < local_108 + (-8 - *(longlong *)(local_108 + -8)))
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar15 = 0;
  if (bVar1) {
    DAT_1e5dd40a9e0 = 0;
    (*DAT_1e5dd76ca28)();
    return;
  }
  local_108 = (char *)0x0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_108 = (char *)FUN_1e5dcc108e0(0x20);
  local_f8 = 0x1d;
  uStack_f0 = 0x1f;
  builtin_strncpy(local_108,"exploits_tickbase_shift_ticks",0x1e);
  plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98);
  bVar1 = DAT_1e5dd40a9e0 < *(int *)(*plVar7 + 0x30);
  if (0xf < uStack_f0) {
    if ((0xfff < uStack_f0 + 1) && ((char *)0x1f < local_108 + (-8 - *(longlong *)(local_108 + -8)))
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar1) {
    local_108 = (char *)0x0;
    uStack_100 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_108 = (char *)FUN_1e5dcc108e0(0x20);
    local_f8 = 0x1b;
    uStack_f0 = 0x1f;
    builtin_strncpy(local_108,"exploits_tickbase_shift_key",0x1c);
    cVar3 = FUN_1e5dcc065e0(&local_108,1);
    if (cVar3 == '\0') {
LAB_1e5dcf23436:
      bVar1 = false;
    }
    else {
      local_b8 = (char *)0x0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_b8 = (char *)FUN_1e5dcc108e0(0x20);
      local_a8 = 0x1d;
      uStack_a0 = 0x1f;
      builtin_strncpy(local_b8,"exploits_tickbase_shift_ticks",0x1e);
      uVar15 = 0x80;
      local_res18 = uVar15;
      plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_b8);
      if (*(int *)(*plVar7 + 0x30) <= DAT_1e5dd40a9e0) goto LAB_1e5dcf23436;
      bVar1 = true;
    }
    if ((char)uVar15 < '\0') {
      uVar15 = 0;
      if (0xf < uStack_a0) {
        FUN_1e5dcc11830(&local_b8,local_b8);
      }
      local_a8 = 0;
      uStack_a0 = 0xf;
      local_b8 = (char *)((ulonglong)local_b8 & 0xffffffffffffff00);
    }
    if (bVar1) {
      DAT_1e5dd40a9e0 = DAT_1e5dd40a9e0 + 1;
      if (*DAT_1e5dd3ea7e8 != '\0') {
        *DAT_1e5dd3ea7e8 = '\x01';
      }
      DAT_1e5dd3ea657 = 1;
      uVar6 = FUN_1e5dcf22440(DAT_1e5dd40a9e0,DAT_1e5dd40a9e0);
      uStackX_1c = CONCAT31(uStackX_1c._1_3_,1);
      *(ulonglong *)(&DAT_1e5dd76aa54 + (longlong)(*DAT_1e5dd3ea8b0 % 0x96) * 2) =
           CONCAT44(uStackX_1c,uVar6);
      return;
    }
    if (DAT_1e5dd40a9e0 == 0) {
      (*DAT_1e5dd76ca28)(0,param_2);
      return;
    }
  }
  DAT_1e5dd3ea657 = 0;
  (*DAT_1e5dd76ca28)();
  local_e0 = (char *)0x0;
  uStack_d8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_e0 = (char *)FUN_1e5dcc108e0(0x30);
  local_d0 = 0x21;
  uStack_c8 = 0x2f;
  builtin_strncpy(local_e0,"exploits_tickbase_uncharge_attack",0x22);
  local_res18 = uVar15 | 8;
  plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_98,&local_e0);
  if ((*(char *)(*plVar7 + 0x30) == '\0') || ((*(byte *)(DAT_1e5dd3ea8b0 + 8) & 1) == 0)) {
    local_108 = (char *)0x0;
    uStack_100 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_108 = (char *)FUN_1e5dcc108e0(0x20);
    local_f8 = 0x1c;
    uStack_f0 = 0x1f;
    builtin_strncpy(local_108,"exploits_tickbase_shift_key2",0x1d);
    cVar3 = FUN_1e5dcc065e0(&local_108,1);
    if (cVar3 != '\0') goto LAB_1e5dcf23622;
    bVar1 = false;
  }
  else {
LAB_1e5dcf23622:
    bVar1 = true;
  }
  if (0xf < uStack_c8) {
    FUN_1e5dcc11830(&local_e0,local_e0);
  }
  if (!bVar1) {
    return;
  }
  local_108 = (char *)0x0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_108 = (char *)FUN_1e5dcc108e0(0x30);
  local_f8 = 0x21;
  uStack_f0 = 0x2f;
  builtin_strncpy(local_108,"exploits_tickbase_uncharge_attack",0x22);
  uVar4 = uVar15 | 0x10;
  local_res18 = uVar4;
  plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_98,&local_108);
  if ((*(char *)(*plVar7 + 0x30) == '\0') ||
     (uVar16 = extraout_XMM0_Qa, (*(byte *)(DAT_1e5dd3ea8b0 + 8) & 1) == 0)) {
    local_e0 = (char *)0x0;
    uStack_d8 = 0;
    local_d0 = 0;
    uStack_c8 = 0;
    local_e0 = (char *)FUN_1e5dcc108e0(0x30);
    local_d0 = 0x23;
    uStack_c8 = 0x2f;
    builtin_strncpy(local_e0,"exploits_tickbase_set_uncharge_rate",0x24);
    uVar4 = uVar15 | 0x30;
    local_res18 = uVar4;
    plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_80,&local_e0);
    uVar16 = extraout_XMM0_Qa_00;
    if (*(char *)(*plVar7 + 0x30) != '\0') {
      bVar1 = false;
      goto LAB_1e5dcf23775;
    }
  }
  bVar1 = true;
LAB_1e5dcf23775:
  if ((uVar4 & 0x20) != 0) {
    uVar4 = uVar4 & 0xffffffdf;
    if (0xf < uStack_c8) {
      uVar16 = FUN_1e5dcc11830(&local_e0,local_e0);
    }
    local_d0 = 0;
    uStack_c8 = 0xf;
    local_e0 = (char *)((ulonglong)local_e0 & 0xffffffffffffff00);
  }
  if ((uVar4 & 0x10) != 0) {
    uVar4 = uVar4 & 0xffffffef;
    if (0xf < uStack_f0) {
      uVar16 = FUN_1e5dcc11830(&local_108,local_108);
    }
    local_f8 = 0;
    uStack_f0 = 0xf;
    local_108 = (char *)((ulonglong)local_108 & 0xffffffffffffff00);
  }
  iVar5 = DAT_1e5dd40a9e0;
  if (bVar1) {
    uVar15 = *(uint *)(DAT_1e5dd3ea7e0 + 0x580);
    local_108 = (char *)0x0;
    uStack_100 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_108 = (char *)FUN_1e5dcc108e0(0x20);
    local_f8 = 0x1d;
    uStack_f0 = 0x1f;
    builtin_strncpy(local_108,"exploits_tickbase_shift_ticks",0x1e);
    plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_108);
    iVar13 = *(int *)(*plVar7 + 0x30);
    uVar16 = extraout_XMM0_Qa_01;
    if (0xf < uStack_f0) {
      uVar16 = FUN_1e5dcc11830(&local_108,local_108);
    }
    if (iVar14 < iVar13) {
      local_108 = (char *)0x0;
      uStack_100 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      local_108 = (char *)FUN_1e5dcc108e0(0x20);
      local_f8 = 0x1d;
      uStack_f0 = 0x1f;
      builtin_strncpy(local_108,"exploits_tickbase_shift_ticks",0x1e);
      plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_108);
      DAT_1e5dd40a9ac = (*(int *)(*plVar7 + 0x30) + ~uVar15) - iVar14;
      uVar16 = extraout_XMM0_Qa_02;
      if (0xf < uStack_f0) {
        uVar16 = FUN_1e5dcc11830(&local_108,local_108);
      }
    }
    iVar13 = DAT_1e5dd40a9e0;
    local_res18 = FUN_1e5dcf22440(uVar16,1 - DAT_1e5dd40a9e0);
    uStackX_1c = CONCAT31(uStackX_1c._1_3_,1);
    *(ulonglong *)(&DAT_1e5dd76aa54 + (longlong)(*DAT_1e5dd3ea8b0 % 0x96) * 2) =
         CONCAT44(uStackX_1c,local_res18);
    iVar5 = DAT_1e5dd40a9e0;
    if (iVar13 < DAT_1e5dd40a9e0) {
      iVar5 = iVar13;
    }
    for (; 0 < iVar5; iVar5 = iVar5 + -1) {
      (*DAT_1e5dd76ca28)();
      local_108 = (char *)0x0;
      uStack_100 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      local_108 = (char *)FUN_1e5dcc108e0(0x20);
      local_f8 = 0x1d;
      uStack_f0 = 0x1f;
      builtin_strncpy(local_108,"exploits_tickbase_shift_ticks",0x1e);
      plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_108);
      iVar13 = *(int *)(*plVar7 + 0x30);
      FUN_1e5dcc10ce0(&local_108);
      if (iVar13 <= iVar14) {
        DAT_1e5dd3ea5ae = 1;
      }
      DAT_1e5dd40a9e0 = DAT_1e5dd40a9e0 + -1;
    }
  }
  else {
    local_res18 = FUN_1e5dcf22440(uVar16,1 - DAT_1e5dd40a9e0);
    piVar12 = DAT_1e5dd3ea8b0;
    uStackX_1c = CONCAT31(uStackX_1c._1_3_,1);
    *(ulonglong *)(&DAT_1e5dd76aa54 + (longlong)(*DAT_1e5dd3ea8b0 % 0x96) * 2) =
         CONCAT44(uStackX_1c,local_res18);
    if (((0 < DAT_1e5dd40a9e0) && (0 < iVar5)) && ((*(byte *)(piVar12 + 1) & 2) != 0)) {
      while( true ) {
        local_108 = (char *)0x0;
        uStack_100 = 0;
        local_f8 = 0;
        uStack_f0 = 0;
        local_108 = (char *)FUN_1e5dcc108e0(0x20);
        local_f8 = 0x1f;
        uStack_f0 = 0x1f;
        builtin_strncpy(local_108,"exploits_tickbase_uncharge_rate",0x20);
        local_res18 = uVar4 | 0x40;
        plVar7 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_108);
        if (((iVar13 < *(int *)(*plVar7 + 0x30)) && (0 < DAT_1e5dd40a9e0)) && (0 < iVar5)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        uVar16 = extraout_XMM0_Qa_03;
        if (0xf < uStack_f0) {
          uVar16 = FUN_1e5dcc11830(&local_108,local_108);
        }
        if (!bVar1) break;
        if (DAT_1e5dd40a9ac < iVar5) {
          DAT_1e5dd40a9e0 = DAT_1e5dd40a9e0 + -1;
          (*DAT_1e5dd76ca28)();
          DAT_1e5dd3ea5ae = 1;
          iVar13 = iVar13 + 1;
          iVar5 = iVar5 + -1;
        }
        else {
          DAT_1e5dd40a9ac = 2;
          local_res20 = FUN_1e5dcf22440(uVar16,0xffffffff);
          uStackX_24 = CONCAT31(uStackX_24._1_3_,1);
          *(ulonglong *)(&DAT_1e5dd76aa54 + (longlong)(*DAT_1e5dd3ea8b0 % 0x96) * 2) =
               CONCAT44(uStackX_24,local_res20);
          iVar13 = iVar13 + 1;
          iVar5 = iVar5 + -1;
        }
      }
    }
  }
  return;
}

