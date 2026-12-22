/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce9a230
 * RVA: 0x29A230
 * Ghidra symbol: FUN_1e5dce9a230
 * Signature: undefined FUN_1e5dce9a230(void)
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_1e5dce9a230(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  longlong *plVar10;
  char *pcVar11;
  int *piVar12;
  undefined8 uVar13;
  ulonglong *******pppppppuVar14;
  float *pfVar15;
  longlong lVar16;
  ulonglong *puVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong *puVar23;
  ulonglong uVar24;
  int iVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 local_res8;
  undefined8 local_res10;
  longlong local_res18;
  ulonglong *local_res20;
  undefined8 uVar31;
  undefined4 uVar33;
  ulonglong uVar32;
  char *in_stack_fffffffffffffe10;
  undefined8 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  ulonglong *******local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  ulonglong uStack_1b0;
  char *local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  ulonglong uStack_190;
  ulonglong *******local_188;
  undefined8 uStack_180;
  longlong local_178;
  ulonglong uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  char *local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  ulonglong uStack_130;
  undefined *local_128;
  undefined1 local_120 [32];
  undefined1 local_100 [192];
  
  iVar25 = 0;
  local_res8 = (char *)((ulonglong)local_res8 & 0xffffffff00000000);
  local_178 = 0xc;
  uStack_170 = 0xf;
  local_188 = (ulonglong *******)0x746f685f756e656d;
  uStack_180 = 0x7379656b;
  plVar10 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1a8);
  cVar5 = *(char *)(*plVar10 + 0x30);
  if (0xf < uStack_170) {
    if ((0xfff < uStack_170 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_188 + (-8 - (longlong)local_188[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar5 == '\0') {
    return;
  }
  local_128 = &DAT_1e5dd2fab50;
  FUN_1e5dcc29070(&DAT_1e5dd2fab50);
  local_148 = (char *)0x0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_148 = (char *)FUN_1e5dcc108e0(0x20);
  local_138 = 0x10;
  uStack_130 = 0x1f;
  builtin_strncpy(local_148,"legit_enable_key",0x11);
  cVar5 = FUN_1e5dcc065e0(&local_148,1);
  iVar18 = iVar25;
  if (cVar5 == '\0') {
LAB_1e5dce9a3e2:
    bVar1 = false;
  }
  else {
    local_178 = 0xc;
    uStack_170 = 0xf;
    local_188 = (ulonglong *******)0x6e655f746967656c;
    uStack_180 = 0x656c6261;
    iVar18 = 1;
    local_res8 = (char *)CONCAT44(local_res8._4_4_,1);
    plVar10 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1a8,&local_188);
    if (*(char *)(*plVar10 + 0x30) == '\0') goto LAB_1e5dce9a3e2;
    bVar1 = true;
  }
  if ((iVar18 != 0) && (0xf < uStack_170)) {
    FUN_1e5dcc11830(&local_188,local_188);
  }
  bVar2 = false;
  if (bVar1) {
    local_188 = (ulonglong *******)0x0;
    uStack_180 = 0;
    local_178 = 0;
    uStack_170 = 0;
    local_188 = (ulonglong *******)FUN_1e5dcc108e0(0x20);
    local_178 = 0x16;
    uStack_170 = 0x1f;
    *local_188 = (ulonglong ******)0x6e655f746967656c;
    local_188[1] = (ulonglong ******)0x79656b5f656c6261;
    *(undefined4 *)(local_188 + 2) = 0x7974735f;
    ((char *)((longlong)local_188 + 0x14))[0] = 'l';
    ((char *)((longlong)local_188 + 0x14))[1] = 'e';
    *(char *)((longlong)local_188 + 0x16) = '\0';
    plVar10 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_1a8,&local_188);
    iVar25 = *(int *)(*plVar10 + 0x30);
    if (0xf < uStack_170) {
      FUN_1e5dcc11830(&local_188,local_188);
    }
    if (iVar25 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar25 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar25 == 2) {
        pcVar11 = "always";
      }
    }
    local_1c8 = (ulonglong *******)0x0;
    uStack_1c0 = 0;
    local_1b8 = 0;
    uStack_1b0 = 0;
    FUN_1e5dcc0ca90(&local_1c8,&DAT_1e5dd27a7d8,4);
    FUN_1e5dce99e80("legit",pcVar11,1,0,&local_1c8);
    iVar25 = 1;
  }
  else {
    local_1c8 = (ulonglong *******)0x0;
    uStack_1c0 = 0;
    local_1b8 = 0;
    uStack_1b0 = 0;
    FUN_1e5dcc0ca90(&local_1c8,&DAT_1e5dd27a7d8,4);
    FUN_1e5dce99e80("legit",&DAT_1e5dd243c45,0,0,&local_1c8);
  }
  local_1c8 = (ulonglong *******)0x0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  FUN_1e5dcc0ca90(&local_1c8,"legit_triggerbot_key",0x14);
  cVar5 = FUN_1e5dcc065e0(&local_1c8,1);
  if (cVar5 == '\0') {
LAB_1e5dce9a613:
    bVar1 = false;
  }
  else {
    local_1a8 = (char *)0x0;
    uStack_1a0 = 0;
    local_198 = 0;
    uStack_190 = 0;
    local_res8 = (char *)0x1f;
    pcVar11 = (char *)FUN_1e5dcc0cb50(&local_1a8,&local_res8);
    local_198 = 0x10;
    uStack_190 = (ulonglong)local_res8;
    local_1a8 = pcVar11;
    FUN_1e5dcc0cb70(pcVar11,"legit_triggerbot",0x10);
    pcVar11[0x10] = '\0';
    bVar2 = true;
    local_res8 = (char *)((ulonglong)local_res8 & 0xffffffff00000000 | 2);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1a8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9a613;
    bVar1 = true;
  }
  if (bVar2) {
    FUN_1e5dcc10ce0(&local_1a8);
  }
  bVar2 = false;
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"legit_triggerbot_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("triggerbot",pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("triggerbot",&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_198 = 0xf;
  uStack_190 = 0xf;
  local_1a8 = (char *)0x616e655f65676172;
  uStack_1a0 = 0x79656b5f656c62;
  cVar5 = FUN_1e5dcc065e0(&local_1a8,1);
  if (cVar5 == '\0') {
LAB_1e5dce9a772:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(&local_1c8,"rage_enable");
    bVar2 = true;
    local_res8 = (char *)((ulonglong)local_res8 & 0xffffffff00000000 | 4);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1c8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9a772;
    bVar1 = true;
  }
  if (bVar2) {
    FUN_1e5dcc10ce0(&local_1c8);
  }
  bVar2 = false;
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"rage_enable_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80(&DAT_1e5dd25fc60,pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80(&DAT_1e5dd25fc60,&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_1c8 = (ulonglong *******)0x0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1c8 = (ulonglong *******)FUN_1e5dcc108e0(0x20);
  local_1b8 = 0x13;
  uStack_1b0 = 0x1f;
  *local_1c8 = (ulonglong ******)0x746e615f65676172;
  local_1c8[1] = (ulonglong ******)0x616e655f6d696169;
  *(undefined2 *)(local_1c8 + 2) = 0x6c62;
  *(char *)((longlong)local_1c8 + 0x12) = 'e';
  *(char *)((longlong)local_1c8 + 0x13) = '\0';
  local_res8 = (char *)((ulonglong)local_res8 & 0xffffffff00000000 | 8);
  plVar10 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1a8,&local_1c8);
  if (*(char *)(*plVar10 + 0x30) == '\0') {
LAB_1e5dce9a8e3:
    bVar1 = false;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_188,"rage_antiaim_enable_key");
    cVar5 = FUN_1e5dcc065e0(uVar13,1);
    if (cVar5 == '\0') goto LAB_1e5dce9a8e3;
    bVar1 = true;
  }
  FUN_1e5dcc10ce0(&local_1c8);
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"rage_antiaim_enable_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("antiaim",pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("antiaim",&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_1c8 = (ulonglong *******)0x0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  FUN_1e5dcc0ca90(&local_1c8,"misc_thirdperson_key",0x14);
  cVar5 = FUN_1e5dcc065e0(&local_1c8,1);
  if (cVar5 == '\0') {
LAB_1e5dce9aa27:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(&local_1a8,"misc_thirdperson");
    bVar2 = true;
    local_res8 = (char *)((ulonglong)local_res8 & 0xffffffff00000000 | 0x10);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1a8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9aa27;
    bVar1 = true;
  }
  if (bVar2) {
    FUN_1e5dcc10ce0(&local_1a8);
  }
  bVar2 = false;
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"misc_thirdperson_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("thirdperson",pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("thirdperson",&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_1c8 = (ulonglong *******)0x0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  FUN_1e5dcc0ca90(&local_1c8,"misc_freecam_key",0x10);
  cVar5 = FUN_1e5dcc065e0(&local_1c8,1);
  if (cVar5 == '\0') {
LAB_1e5dce9ab6b:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(&local_1a8,"misc_freecam");
    bVar2 = true;
    local_res8 = (char *)((ulonglong)local_res8 & 0xffffffff00000000 | 0x20);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1a8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9ab6b;
    bVar1 = true;
  }
  if (bVar2) {
    FUN_1e5dcc10ce0(&local_1a8);
  }
  bVar2 = false;
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"misc_freecam_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("freecam",pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("freecam",&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_1c8 = (ulonglong *******)0x0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  FUN_1e5dcc0ca90(&local_1c8,"exploits_slowmotion_key",0x17);
  cVar5 = FUN_1e5dcc065e0(&local_1c8,1);
  if (cVar5 == '\0') {
LAB_1e5dce9acaf:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(&local_1a8,"exploits_slowmotion");
    bVar2 = true;
    local_res8 = (char *)((ulonglong)local_res8 & 0xffffffff00000000 | 0x40);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1a8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9acaf;
    bVar1 = true;
  }
  if (bVar2) {
    FUN_1e5dcc10ce0(&local_1a8);
  }
  uVar19 = 0;
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"exploits_slowmotion_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("slow motion",pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("slow motion",&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_1c8 = (ulonglong *******)0x0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  FUN_1e5dcc0ca90(&local_1c8,"exploits_desynculator_key",0x19);
  cVar5 = FUN_1e5dcc065e0(&local_1c8,1);
  if (cVar5 == '\0') {
LAB_1e5dce9adf4:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(&local_1a8,"exploits_desynculator");
    uVar19 = 0x80;
    local_res8 = (char *)((ulonglong)local_res8 & 0xffffffff00000000 | 0x80);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1a8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9adf4;
    bVar1 = true;
  }
  if ((char)uVar19 < '\0') {
    uVar19 = 0;
    FUN_1e5dcc10ce0(&local_1a8);
  }
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"exploits_desynculator_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("desynculator",pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("desynculator",&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_1a8 = (char *)0x0;
  uStack_1a0 = 0;
  local_198 = 0;
  uStack_190 = 0;
  local_1a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_198 = 0x17;
  uStack_190 = 0x1f;
  builtin_strncpy(local_1a8,"exploits_seq_freeze_key",0x18);
  cVar5 = FUN_1e5dcc065e0(&local_1a8,1);
  uVar20 = uVar19;
  if (cVar5 == '\0') {
LAB_1e5dce9af6b:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(&local_1c8,"exploits_seq_freeze");
    uVar20 = uVar19 | 0x100;
    local_res8 = (char *)(CONCAT44(local_res8._4_4_,uVar19) | 0x100);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1c8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9af6b;
    bVar1 = true;
  }
  if (uVar20 >> 8 != 0) {
    uVar20 = uVar20 & 0xfffffeff;
    FUN_1e5dcc10ce0(&local_1c8);
  }
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"exploits_seq_freeze_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("sequence freeze",pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("sequence freeze",&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_1c8 = (ulonglong *******)0x0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  FUN_1e5dcc0ca90(&local_1c8,"exploits_freeze_players_key",0x1b);
  cVar5 = FUN_1e5dcc065e0(&local_1c8,1);
  uVar19 = uVar20;
  if (cVar5 == '\0') {
LAB_1e5dce9b0b1:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(&local_1a8,"exploits_freeze_players");
    uVar19 = uVar20 | 0x200;
    local_res8 = (char *)(CONCAT44(local_res8._4_4_,uVar20) | 0x200);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1a8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9b0b1;
    bVar1 = true;
  }
  if (uVar19 >> 9 != 0) {
    uVar19 = uVar19 & 0xfffffdff;
    FUN_1e5dcc10ce0(&local_1a8);
  }
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"exploits_freeze_players_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("net freeze",pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("net freeze",&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_1c8 = (ulonglong *******)0x0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  FUN_1e5dcc0ca90(&local_1c8,"misc_fakelag_key",0x10);
  cVar5 = FUN_1e5dcc065e0(&local_1c8,1);
  uVar20 = uVar19;
  if (cVar5 == '\0') {
LAB_1e5dce9b1f7:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(&local_1a8,"misc_fakelag");
    uVar20 = uVar19 | 0x400;
    local_res8 = (char *)(CONCAT44(local_res8._4_4_,uVar19) | 0x400);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1a8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9b1f7;
    bVar1 = true;
  }
  if (uVar20 >> 10 != 0) {
    uVar20 = uVar20 & 0xfffffbff;
    FUN_1e5dcc10ce0(&local_1a8);
  }
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"misc_fakelag_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("fakelag",pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("fakelag",&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_1c8 = (ulonglong *******)0x0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  FUN_1e5dcc0ca90(&local_1c8,"exploits_breaklc_key",0x14);
  cVar5 = FUN_1e5dcc065e0(&local_1c8,1);
  uVar19 = uVar20;
  if (cVar5 == '\0') {
LAB_1e5dce9b33d:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(&local_1a8,"exploit_break_lc");
    uVar19 = uVar20 | 0x800;
    local_res8 = (char *)(CONCAT44(local_res8._4_4_,uVar20) | 0x800);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1a8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9b33d;
    bVar1 = true;
  }
  if (uVar19 >> 0xb != 0) {
    uVar19 = uVar19 & 0xfffff7ff;
    FUN_1e5dcc10ce0(&local_1a8);
  }
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"exploits_breaklc_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("break lagcomp",pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("break lagcomp",&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_1c8 = (ulonglong *******)0x0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  FUN_1e5dcc0ca90(&local_1c8,"exploits_tickbase_shift_key",0x1b);
  cVar5 = FUN_1e5dcc065e0(&local_1c8,1);
  uVar20 = uVar19;
  if (cVar5 == '\0') {
LAB_1e5dce9b483:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(&local_1a8,"exploits_tickbase_shift");
    uVar20 = uVar19 | 0x1000;
    local_res8 = (char *)(CONCAT44(local_res8._4_4_,uVar19) | 0x1000);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1a8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9b483;
    bVar1 = true;
  }
  if (uVar20 >> 0xc != 0) {
    uVar20 = uVar20 & 0xffffefff;
    FUN_1e5dcc10ce0(&local_1a8);
  }
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"exploits_tickbase_shift_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("charge",pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("charge",&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_1a8 = (char *)0x0;
  uStack_1a0 = 0;
  local_198 = 0;
  uStack_190 = 0;
  local_1a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_198 = 0x1c;
  uStack_190 = 0x1f;
  builtin_strncpy(local_1a8,"exploits_tickbase_shift_key2",0x1d);
  cVar5 = FUN_1e5dcc065e0(&local_1a8,1);
  uVar19 = uVar20;
  if (cVar5 == '\0') {
LAB_1e5dce9b5f3:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(&local_1c8,"exploits_tickbase_shift");
    uVar19 = uVar20 | 0x2000;
    local_res8 = (char *)(CONCAT44(local_res8._4_4_,uVar20) | 0x2000);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1c8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9b5f3;
    bVar1 = true;
  }
  if (uVar19 >> 0xd != 0) {
    uVar19 = uVar19 & 0xffffdfff;
    FUN_1e5dcc10ce0(&local_1c8);
  }
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"exploits_tickbase_shift_key2_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("uncharge",pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("uncharge",&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_1a8 = (char *)0x0;
  uStack_1a0 = 0;
  local_198 = 0;
  uStack_190 = 0;
  local_1a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_198 = 0x11;
  uStack_190 = 0x1f;
  builtin_strncpy(local_1a8,"misc_bunnyhop_key",0x12);
  cVar5 = FUN_1e5dcc065e0(&local_1a8,1);
  uVar20 = uVar19;
  if (cVar5 == '\0') {
LAB_1e5dce9b757:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(&local_1c8,"misc_bunnyhop");
    uVar20 = uVar19 | 0x4000;
    local_res8 = (char *)(CONCAT44(local_res8._4_4_,uVar19) | 0x4000);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1c8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9b757;
    bVar1 = true;
  }
  if (uVar20 >> 0xe != 0) {
    uVar20 = uVar20 & 0xffffbfff;
    FUN_1e5dcc10ce0(&local_1c8);
  }
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"misc_bunnyhop_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("bunnyhop",pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("bunnyhop",&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_1a8 = (char *)0x0;
  uStack_1a0 = 0;
  local_198 = 0;
  uStack_190 = 0;
  local_1a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_198 = 0x14;
  uStack_190 = 0x1f;
  builtin_strncpy(local_1a8,"misc_auto_strafe_key",0x15);
  cVar5 = FUN_1e5dcc065e0(&local_1a8,1);
  uVar19 = uVar20;
  if (cVar5 == '\0') {
LAB_1e5dce9b8ba:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(&local_1c8,"misc_auto_strafe");
    uVar19 = uVar20 | 0x8000;
    local_res8 = (char *)(CONCAT44(local_res8._4_4_,uVar20) | 0x8000);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1c8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9b8ba;
    bVar1 = true;
  }
  if (uVar19 >> 0xf != 0) {
    uVar19 = uVar19 & 0xffff7fff;
    FUN_1e5dcc10ce0(&local_1c8);
  }
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"misc_auto_strafe_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("auto-strafe",pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("auto-strafe",&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_198 = 0xd;
  uStack_190 = 0xf;
  local_1a8 = (char *)0x6f6f7a5f6373696d;
  uStack_1a0 = 0x79656b5f6d;
  cVar5 = FUN_1e5dcc065e0(&local_1a8,1);
  uVar20 = uVar19;
  if (cVar5 == '\0') {
LAB_1e5dce9ba15:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(&local_1c8,"misc_zoom");
    uVar20 = uVar19 | 0x10000;
    local_res8 = (char *)(CONCAT44(local_res8._4_4_,uVar19) | 0x10000);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1c8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9ba15;
    bVar1 = true;
  }
  if (uVar20 >> 0x10 != 0) {
    uVar20 = uVar20 & 0xfffeffff;
    FUN_1e5dcc10ce0(&local_1c8);
  }
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"misc_zoom_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80(&DAT_1e5dd264348,pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80(&DAT_1e5dd264348,&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_1a8 = (char *)0x0;
  uStack_1a0 = 0;
  local_198 = 0;
  uStack_190 = 0;
  local_1a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_198 = 0x16;
  uStack_190 = 0x1f;
  builtin_strncpy(local_1a8,"exploits_rapidfire_key",0x17);
  cVar5 = FUN_1e5dcc065e0(&local_1a8,1);
  uVar19 = uVar20;
  if (cVar5 == '\0') {
LAB_1e5dce9bb84:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(&local_1c8,"exploits_rapidfire");
    uVar19 = uVar20 | 0x20000;
    local_res8 = (char *)(CONCAT44(local_res8._4_4_,uVar20) | 0x20000);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1c8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9bb84;
    bVar1 = true;
  }
  if (uVar19 >> 0x11 != 0) {
    uVar19 = uVar19 & 0xfffdffff;
    FUN_1e5dcc10ce0(&local_1c8);
  }
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"exploits_rapidfire_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("rapidfire",pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("rapidfire",&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_1c8 = (ulonglong *******)0x0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  FUN_1e5dcc0ca90(&local_1c8,"exploits_fakeduck_key",0x15);
  cVar5 = FUN_1e5dcc065e0(&local_1c8,1);
  uVar20 = uVar19;
  if (cVar5 == '\0') {
LAB_1e5dce9bcca:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(&local_1a8,"exploits_fakeduck");
    uVar20 = uVar19 | 0x40000;
    local_res8 = (char *)(CONCAT44(local_res8._4_4_,uVar19) | 0x40000);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1a8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9bcca;
    bVar1 = true;
  }
  if (uVar20 >> 0x12 != 0) {
    uVar20 = uVar20 & 0xfffbffff;
    FUN_1e5dcc10ce0(&local_1a8);
  }
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"exploits_fakeduck_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("fakeduck",pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_1c8,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("fakeduck",&DAT_1e5dd243c45,0,0,uVar13);
  }
  local_1c8 = (ulonglong *******)0x0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  FUN_1e5dcc0ca90(&local_1c8,"exploits_fake_latency_key",0x19);
  cVar5 = FUN_1e5dcc065e0(&local_1c8,1);
  uVar19 = uVar20;
  if (cVar5 == '\0') {
LAB_1e5dce9be10:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(&local_1a8,"exploits_fake_latency");
    uVar19 = 0x80000;
    local_res8 = (char *)(CONCAT44(local_res8._4_4_,uVar20) | 0x80000);
    pcVar11 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_1a8);
    if (*pcVar11 == '\0') goto LAB_1e5dce9be10;
    bVar1 = true;
  }
  if (uVar19 >> 0x13 != 0) {
    FUN_1e5dcc10ce0(&local_1a8);
  }
  bVar3 = false;
  bVar2 = false;
  if (bVar1) {
    FUN_1e5dcc0ca20(&local_1c8,"exploits_fake_latency_key_style");
    piVar12 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,&local_1c8);
    iVar18 = *piVar12;
    FUN_1e5dcc10ce0(&local_1c8);
    if (iVar18 == 0) {
      pcVar11 = "hold";
    }
    else if (iVar18 == 1) {
      pcVar11 = "toggle";
    }
    else {
      pcVar11 = local_res8;
      if (iVar18 == 2) {
        pcVar11 = "always";
      }
    }
    uVar13 = FUN_1e5dcc0ca20(&local_148,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("fake latency",pcVar11,1,0,uVar13);
    iVar25 = iVar25 + 1;
  }
  else {
    uVar13 = FUN_1e5dcc0ca20(&local_148,&DAT_1e5dd27a7d8);
    FUN_1e5dce99e80("fake latency",&DAT_1e5dd243c45,0,0,uVar13);
  }
  pcVar11 = local_res8;
  uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffe10 >> 0x20);
  local_res18 = DAT_1e5dd3d5fb8;
  local_res10 = DAT_1e5dd3d5fc0;
  if (DAT_1e5dd3d5fb8 != DAT_1e5dd3d5fc0) {
    puVar17 = (ulonglong *)(DAT_1e5dd3d5fb8 + 0xa8);
    lVar21 = DAT_1e5dd3d5fc0;
    do {
      if ((int)puVar17[-9] == 3) {
        uVar32 = puVar17[-6];
        if (0x7fffffffffffffff - uVar32 < 5) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        local_168 = puVar17 + -8;
        local_res20 = local_168;
        if (0xf < puVar17[-5]) {
          local_res20 = (ulonglong *)*local_168;
        }
        local_188 = (ulonglong *******)0x0;
        uStack_180 = 0;
        uVar24 = 0xf;
        pppppppuVar14 = (ulonglong *******)&local_188;
        if (0xf < uVar32 + 5) {
          uVar24 = uVar32 + 5 | 0xf;
          if (uVar24 < 0x8000000000000000) {
            if (uVar24 < 0x16) {
              uVar24 = 0x16;
            }
          }
          else {
            uVar24 = 0x7fffffffffffffff;
          }
          pppppppuVar14 = (ulonglong *******)FUN_1e5dcc108e0(uVar24 + 1);
          local_188 = pppppppuVar14;
        }
        local_178 = uVar32 + 5;
        uStack_170 = uVar24;
        FUN_1e5dd16b4d0(pppppppuVar14,local_res20,uVar32);
        builtin_strncpy((char *)((longlong)pppppppuVar14 + uVar32),"_boo",4);
        *(char *)((longlong)pppppppuVar14 + uVar32 + 4) = 'l';
        *(char *)((longlong)pppppppuVar14 + uVar32 + 5) = '\0';
        pppppppuVar14 = (ulonglong *******)&local_188;
        if (0xf < uStack_170) {
          pppppppuVar14 = local_188;
        }
        local_1c8 = (ulonglong *******)0x0;
        uStack_1c0 = 0;
        local_1b8 = 0;
        uStack_1b0 = 0;
        lVar21 = -1;
        do {
          lVar21 = lVar21 + 1;
        } while (*(char *)((longlong)pppppppuVar14 + lVar21) != '\0');
        FUN_1e5dcc0ca90(&local_1c8);
        cVar5 = FUN_1e5dcc065e0(&local_1c8,1);
        if (0xf < uStack_170) {
          if ((0xfff < uStack_170 + 1) &&
             ((char *)0x1f < (char *)((longlong)local_188 + (-8 - (longlong)local_188[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        if (cVar5 == '\0') {
          pppppppuVar14 = (ulonglong *******)(puVar17 + -3);
          if (puVar17[-1] < 0x21) {
            if (0xf < *puVar17) {
              pppppppuVar14 = (ulonglong *******)*pppppppuVar14;
            }
          }
          else {
            local_1c8 = (ulonglong *******)0x0;
            uStack_1c0 = 0;
            local_1b8 = 0;
            uStack_1b0 = 0;
            if (0xf < *puVar17) {
              pppppppuVar14 = (ulonglong *******)*pppppppuVar14;
            }
            FUN_1e5dcc0ca90(&local_1c8,pppppppuVar14,0x20);
            bVar3 = true;
            pppppppuVar14 = (ulonglong *******)&local_1c8;
            if (0xf < uStack_1b0) {
              pppppppuVar14 = local_1c8;
            }
          }
          if (bVar3) {
            bVar3 = false;
            FUN_1e5dcc10ce0(&local_1c8);
          }
          uVar13 = FUN_1e5dcc0f400(local_100,puVar17 + 0xd);
          FUN_1e5dce99e80(pppppppuVar14,&DAT_1e5dd243c45,0,1,uVar13);
          lVar21 = local_res10;
        }
        else {
          if (0x7fffffffffffffff - puVar17[-6] < 0xb) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          puVar23 = local_168;
          if (0xf < puVar17[-5]) {
            puVar23 = (ulonglong *)*local_168;
          }
          in_stack_fffffffffffffe10 = "_bool_style";
          FUN_1e5dcc10d60(&local_1c8,(ulonglong)pcVar11 & 0xff,puVar17 + -8,puVar23,puVar17[-6],
                          "_bool_style",0xb);
          pppppppuVar14 = (ulonglong *******)&local_1c8;
          if (0xf < uStack_1b0) {
            pppppppuVar14 = local_1c8;
          }
          local_188 = (ulonglong *******)0x0;
          uStack_180 = 0;
          local_178 = 0;
          uStack_170 = 0;
          lVar21 = -1;
          do {
            lVar21 = lVar21 + 1;
          } while (*(char *)((longlong)pppppppuVar14 + lVar21) != '\0');
          FUN_1e5dcc0ca90(&local_188);
          plVar10 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_1a8,&local_188);
          iVar18 = *(int *)(*plVar10 + 0x30);
          if (0xf < uStack_170) {
            FUN_1e5dcc11830(&local_188,local_188);
          }
          local_178 = 0;
          uStack_170 = 0xf;
          local_188 = (ulonglong *******)((ulonglong)local_188 & 0xffffffffffffff00);
          FUN_1e5dcc10ce0(&local_1c8);
          if (iVar18 == 0) {
            local_res8 = "hold";
          }
          else if (iVar18 == 1) {
            local_res8 = "toggle";
          }
          else if (iVar18 == 2) {
            local_res8 = "always";
          }
          pcVar4 = local_res8;
          pppppppuVar14 = (ulonglong *******)(puVar17 + -3);
          if (puVar17[-1] < 0x21) {
            if (0xf < *puVar17) {
              pppppppuVar14 = (ulonglong *******)*pppppppuVar14;
            }
          }
          else {
            local_188 = (ulonglong *******)0x0;
            uStack_180 = 0;
            local_178 = 0;
            uStack_170 = 0;
            if (0xf < *puVar17) {
              pppppppuVar14 = (ulonglong *******)*pppppppuVar14;
            }
            FUN_1e5dcc0ca90(&local_188,pppppppuVar14,0x20);
            bVar2 = true;
            pppppppuVar14 = (ulonglong *******)&local_188;
            if (0xf < uStack_170) {
              pppppppuVar14 = local_188;
            }
          }
          if (bVar2) {
            bVar2 = false;
            if (0xf < uStack_170) {
              FUN_1e5dcc11830(&local_188,local_188);
            }
            local_178 = 0;
            uStack_170 = 0xf;
            local_188 = (ulonglong *******)((ulonglong)local_188 & 0xffffffffffffff00);
          }
          uVar13 = FUN_1e5dcc0f400(local_120,puVar17 + 0xd);
          FUN_1e5dce99e80(pppppppuVar14,pcVar4,1,1,uVar13);
          iVar25 = iVar25 + 1;
          lVar21 = local_res10;
        }
      }
      uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffe10 >> 0x20);
      local_res18 = local_res18 + 0x130;
      puVar17 = puVar17 + 0x26;
    } while (local_res18 != lVar21);
  }
  DAT_1e5dd76c210 = 0 < iVar25;
  fVar27 = *(float *)(DAT_1e5dd3ea8c8 + 0x18);
  if ((iVar25 < 1) && (DAT_1e5dd76bc18 == '\0')) {
    if ((0.0 < DAT_1e5dd76c20c) &&
       (DAT_1e5dd76c20c = DAT_1e5dd76c20c - fVar27 * 10.0, DAT_1e5dd76c20c < 0.0)) {
      DAT_1e5dd76c20c = 0.0;
      goto LAB_1e5dce9d26f;
    }
LAB_1e5dce9c3ef:
    if (DAT_1e5dd76c20c <= 0.0) goto LAB_1e5dce9d26f;
  }
  else {
    if ((1.0 <= DAT_1e5dd76c20c) ||
       (DAT_1e5dd76c20c = DAT_1e5dd76c20c + fVar27 * 10.0, DAT_1e5dd76c20c <= 1.0))
    goto LAB_1e5dce9c3ef;
    DAT_1e5dd76c20c = 1.0;
  }
  if ((*(char *)(DAT_1e5dd3ea8c8 + 0xe50) == '\0') ||
     (*(float *)(DAT_1e5dd3ea8c8 + 0x38c0) <
      *(float *)(DAT_1e5dd3ea8c8 + 0x6c) * *(float *)(DAT_1e5dd3ea8c8 + 0x6c))) {
    local_158 = 0xe;
    uStack_150 = 0xf;
    local_168 = (ulonglong *)0x746f685f756e656d;
    uStack_160 = 0x795f7379656b;
    plVar10 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_1a8,&local_168);
    uVar36 = *(undefined4 *)(*plVar10 + 0x30);
    local_138 = 0xe;
    uStack_130 = 0xf;
    local_148 = (char *)0x746f685f756e656d;
    uStack_140 = 0x785f7379656b;
    plVar10 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_188,&local_148);
    lVar21 = DAT_1e5dd3ea8c8;
    uVar8 = *(undefined4 *)(*plVar10 + 0x30);
    *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 1;
    *(undefined4 *)(lVar21 + 0x4a08) = uVar8;
    *(undefined4 *)(lVar21 + 0x4a0c) = uVar36;
    *(undefined8 *)(lVar21 + 0x4a10) = 0;
    *(undefined4 *)(lVar21 + 0x49fc) = 1;
    FUN_1e5dcc10ce0(&local_148);
    FUN_1e5dcc10ce0(&local_168);
  }
  if (0.0 <= fVar27) {
    fVar28 = 0.02;
    if (fVar27 <= 0.02) {
      fVar28 = fVar27;
    }
  }
  else {
    fVar28 = 0.0;
  }
  fVar26 = (float)FUN_1e5dce9d610();
  fVar27 = DAT_1e5dd2faa50 * 100.0;
  if (DAT_1e5dd2faa50 * 100.0 <= fVar26) {
    fVar27 = fVar26;
  }
  DAT_1e5dd76c524 = (fVar27 - DAT_1e5dd76c524) * fVar28 * 21.0 + DAT_1e5dd76c524;
  fVar27 = (float)FUN_1e5dce9d330();
  DAT_1e5dd76c390 = (fVar27 - DAT_1e5dd76c390) * fVar28 * 21.0 + DAT_1e5dd76c390;
  FUN_1e5dcdc7a40(0);
  FUN_1e5dcdc7a40(3,DAT_1e5dd2faa50 * 6.0);
  lVar21 = DAT_1e5dd3ea8c8;
  local_168 = (ulonglong *)CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x38f8),2);
  uStack_160 = CONCAT44(uStack_160._4_4_,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x38fc));
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_168);
  *(undefined8 *)(lVar21 + 0x38f8) = 0;
  lVar21 = DAT_1e5dd3ea8c8;
  *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 2;
  *(float *)(lVar21 + 0x4a18) = DAT_1e5dd76c524;
  *(float *)(lVar21 + 0x4a1c) = DAT_1e5dd76c390;
  *(undefined4 *)(lVar21 + 0x4a00) = 1;
  FUN_1e5dcdd0520("keybind list",0,299);
  uVar13 = FUN_1e5dcdcaa90(**(undefined8 **)(DAT_1e5dd3ea8c8 + 0x4b10),0,"##Background");
  local_168 = *(ulonglong **)(DAT_1e5dd3ea8c8 + 0x3a74);
  uStack_160 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a80) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a7c));
  lVar22 = DAT_1e5dd3ea8c8;
  uVar19 = FUN_1e5dcdc7170(&local_168);
  lVar21 = *(longlong *)(lVar22 + 0x4048);
  local_168 = (ulonglong *)
              CONCAT44((float)(uVar19 >> 8 & 0xff) * 0.003921569,
                       (float)(uVar19 & 0xff) * 0.003921569);
  uStack_160 = CONCAT44((float)(uVar19 >> 0x18) * 0.003921569,
                        (float)(uVar19 >> 0x10 & 0xff) * 0.003921569);
  uVar34 = CONCAT44(uVar7,0x40800000);
  uVar31 = CONCAT44(uVar6,*(float *)(lVar22 + 0x3900) + 4.0);
  FUN_1e5dce820b0(lVar21,*(undefined8 *)(lVar21 + 0x20),
                  CONCAT44(*(float *)(lVar21 + 0x24) + *(float *)(lVar21 + 0x2c),
                           *(float *)(lVar21 + 0x20) + *(float *)(lVar21 + 0x28)),&local_168,uVar31,
                  uVar34,uVar13);
  uVar36 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar7 = (undefined4)((ulonglong)uVar34 >> 0x20);
  uVar6 = (undefined4)((ulonglong)uVar31 >> 0x20);
  fVar27 = *(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x20);
  fVar28 = *(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x24);
  local_178 = 0xe;
  uStack_170 = 0xf;
  local_188 = (ulonglong *******)0x746f685f756e656d;
  uStack_180 = 0x785f7379656b;
  plVar10 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_1a8);
  fVar26 = *(float *)(*plVar10 + 0x30);
  if (0xf < uStack_170) {
    if ((0xfff < uStack_170 + 1) &&
       (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (fVar26 != fVar27) {
    local_178 = 0xe;
    uStack_170 = 0xf;
    local_188 = (ulonglong *******)0x746f685f756e656d;
    uStack_180 = 0x785f7379656b;
    plVar10 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_1a8,&local_188);
    *(float *)(*plVar10 + 0x30) = fVar27;
    if (0xf < uStack_170) {
      FUN_1e5dcc11830(&local_188,local_188);
    }
  }
  local_138 = 0xe;
  uStack_130 = 0xf;
  local_148 = (char *)0x746f685f756e656d;
  uStack_140 = 0x795f7379656b;
  plVar10 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_1a8);
  fVar27 = *(float *)(*plVar10 + 0x30);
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
  if (fVar27 != fVar28) {
    local_1b8 = 0xe;
    uStack_1b0 = 0xf;
    local_1c8 = (ulonglong *******)0x746f685f756e656d;
    uStack_1c0 = 0x795f7379656b;
    plVar10 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_188,&local_1c8);
    *(float *)(*plVar10 + 0x30) = fVar28;
    FUN_1e5dcc10ce0(&local_1c8);
  }
  lVar21 = DAT_1e5dd3ea8c8;
  local_168 = (ulonglong *)CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x393c),0xe);
  uStack_160 = CONCAT44(uStack_160._4_4_,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3940));
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_168);
  *(undefined8 *)(lVar21 + 0x393c) = 0;
  lVar21 = DAT_1e5dd3ea8c8;
  local_res8 = (char *)CONCAT44(DAT_1e5dd2faa50 * 34.0,
                                *(undefined4 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28));
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  plVar10 = *(longlong **)(lVar21 + 0x4048);
  iVar25 = FUN_1e5dcdc6740("keybinds header",0,
                           *(undefined4 *)(plVar10[0x1f] + -4 + (longlong)(int)plVar10[0x1e] * 4));
  if (*(int *)(*plVar10 + 0x4090) == iVar25) {
    FUN_1e5dcdde8a0(iVar25,0xb,"keybinds header");
  }
  uVar13 = CONCAT44(uVar6,0x80);
  FUN_1e5dcdcd990("keybinds header",iVar25,&local_res8,0,uVar13);
  lVar22 = DAT_1e5dd3ea8c8;
  uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar21 = *(longlong *)(lVar22 + 0x4048);
  local_168 = *(ulonglong **)(lVar22 + 0x3a24);
  uStack_160 = CONCAT44(*(float *)(lVar22 + 0x3a30) * *(float *)(lVar22 + 0x38f0),
                        *(undefined4 *)(lVar22 + 0x3a2c));
  local_res8 = (char *)CONCAT44(*(float *)(lVar21 + 0x24) + *(float *)(lVar21 + 0x2c),
                                *(float *)(lVar21 + 0x28) + *(float *)(lVar21 + 0x20));
  local_res10 = *(undefined8 *)(lVar21 + 0x20);
  uVar6 = FUN_1e5dcdc7170(&local_168);
  uVar31 = CONCAT44(uVar7,0x30);
  uVar13 = CONCAT44(uVar8,*(undefined4 *)(lVar22 + 0x3900));
  FUN_1e5dcdf9fb0(*(undefined8 *)(lVar21 + 0x298),&local_res10,&local_res8,uVar6,uVar13,uVar31);
  lVar22 = DAT_1e5dd3ea8c8;
  uVar35 = (undefined4)((ulonglong)uVar31 >> 0x20);
  uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar21 = *(longlong *)(lVar22 + 0x4048);
  local_168 = *(ulonglong **)(lVar22 + 0x3a64);
  uStack_160 = CONCAT44(*(float *)(lVar22 + 0x3a70) * *(float *)(lVar22 + 0x38f0),
                        *(undefined4 *)(lVar22 + 0x3a6c));
  fVar27 = (*(float *)(lVar21 + 0x24) + *(float *)(lVar21 + 0x2c)) - 1.0;
  local_res8 = (char *)CONCAT44(fVar27,*(float *)(lVar21 + 0x20) + *(float *)(lVar21 + 0x28));
  local_res10 = CONCAT44(fVar27,*(float *)(lVar21 + 0x20));
  uVar6 = FUN_1e5dcdc7170(&local_168);
  uVar13 = CONCAT44(uVar7,0x3f800000);
  FUN_1e5dcdf9d50(*(undefined8 *)(lVar21 + 0x298),&local_res10,&local_res8,uVar6,uVar13);
  lVar22 = DAT_1e5dd3ea8c8;
  uVar33 = (undefined4)((ulonglong)uVar13 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar21 = *(longlong *)(lVar22 + 0x4048);
  local_168 = *(ulonglong **)(lVar22 + 0x39d4);
  fVar28 = *(float *)(lVar22 + 0x38f0) * 0.1;
  uStack_160 = CONCAT44(*(float *)(lVar22 + 0x39e0) * fVar28,*(undefined4 *)(lVar22 + 0x39dc));
  local_148 = *(char **)(lVar22 + 0x39d4);
  fVar27 = *(float *)(lVar22 + 0x38f0) * 0.0;
  uStack_140 = CONCAT44(*(float *)(lVar22 + 0x39e0) * fVar27,*(undefined4 *)(lVar22 + 0x39dc));
  local_188 = *(ulonglong ********)(lVar22 + 0x39d4);
  uStack_180 = CONCAT44(*(float *)(lVar22 + 0x39e0) * fVar27,*(undefined4 *)(lVar22 + 0x39dc));
  local_1a8 = *(char **)(lVar22 + 0x39d4);
  uStack_1a0 = CONCAT44(*(float *)(lVar22 + 0x39e0) * fVar28,*(undefined4 *)(lVar22 + 0x39dc));
  fVar27 = DAT_1e5dd2faa50 * 2.0;
  local_res8 = (char *)CONCAT44((*(float *)(lVar21 + 0x24) + *(float *)(lVar21 + 0x2c)) - fVar27,
                                DAT_1e5dd2faa50 * 20.0 + *(float *)(lVar21 + 0x20));
  local_res10 = CONCAT44(fVar27 + *(float *)(lVar21 + 0x24),fVar27 + *(float *)(lVar21 + 0x20));
  uVar6 = FUN_1e5dcdc7170(&local_168);
  uVar7 = FUN_1e5dcdc7170(&local_148);
  uVar8 = FUN_1e5dcdc7170(&local_188);
  uVar9 = FUN_1e5dcdc7170(&local_1a8);
  uVar24 = CONCAT44(uVar35,uVar7);
  uVar32 = CONCAT44(uVar33,uVar8);
  FUN_1e5dcdfa160(*(undefined8 *)(lVar21 + 0x298),&local_res10,&local_res8,uVar9,uVar32,uVar24,
                  CONCAT44(uVar36,uVar6));
  lVar22 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar21 = *(longlong *)(lVar22 + 0x4048);
  local_1a8 = *(char **)(lVar22 + 0x39d4);
  uStack_1a0 = CONCAT44(*(float *)(lVar22 + 0x39e0) * *(float *)(lVar22 + 0x38f0),
                        *(undefined4 *)(lVar22 + 0x39dc));
  fVar27 = DAT_1e5dd2faa50 * 2.0;
  local_res8 = (char *)CONCAT44((*(float *)(lVar21 + 0x24) + *(float *)(lVar21 + 0x2c)) - fVar27,
                                DAT_1e5dd2faa50 * 3.0 + *(float *)(lVar21 + 0x20));
  local_res10 = CONCAT44(fVar27 + *(float *)(lVar21 + 0x24),fVar27 + *(float *)(lVar21 + 0x20));
  uVar6 = FUN_1e5dcdc7170(&local_1a8);
  uVar32 = uVar32 & 0xffffffff00000000;
  FUN_1e5dcdf9fb0(*(undefined8 *)(lVar21 + 0x298),&local_res10,&local_res8,uVar6,uVar32,
                  uVar24 & 0xffffffff00000000);
  lVar16 = DAT_1e5dd3ea8c8;
  uVar6 = (undefined4)(uVar32 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar21 = *(longlong *)(lVar16 + 0x4048);
  lVar22 = *(longlong *)(lVar21 + 0x298);
  local_1a8 = *(char **)(lVar16 + 0x39d4);
  uStack_1a0 = CONCAT44(*(float *)(lVar16 + 0x39e0) * *(float *)(lVar16 + 0x38f0),
                        *(undefined4 *)(lVar16 + 0x39dc));
  uVar19 = FUN_1e5dcdc7170(&local_1a8);
  fVar30 = DAT_1e5dd2faa50;
  fVar27 = *(float *)(lVar21 + 0x24);
  fVar29 = DAT_1e5dd2faa50 * 11.0;
  fVar28 = *(float *)(lVar21 + 0x20);
  fVar26 = *(float *)(lVar21 + 0x2c);
  uVar13 = CONCAT44(uVar6,0xbf800000);
  FUN_1e5dcdff070(*(undefined8 *)(lVar16 + 0x3d78),&local_res10,*(undefined4 *)(lVar16 + 0x3d80),
                  0x7f7fffff,uVar13,&DAT_1e5dd27aa38,0,0);
  uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
  local_res8 = (char *)CONCAT44((fVar26 * 0.5 + fVar27) - local_res10._4_4_ * 0.5,fVar29 + fVar28);
  if ((uVar19 & 0xff000000) != 0) {
    local_1a8 = *(char **)(lVar22 + 0x88);
    uStack_1a0 = *(undefined8 *)(lVar22 + 0x90);
    uVar13 = CONCAT44(uVar6,uVar19);
    FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar22 + 0x38) + 8),lVar22,
                    *(undefined4 *)(*(longlong *)(lVar22 + 0x38) + 0x10),&local_res8,uVar13,
                    &local_1a8,&DAT_1e5dd27aa38,&DAT_1e5dd27aa3b,0,0);
    uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
    lVar16 = DAT_1e5dd3ea8c8;
    fVar30 = DAT_1e5dd2faa50;
  }
  *(undefined1 *)(*(longlong *)(lVar16 + 0x4048) + 0xb8) = 1;
  lVar21 = *(longlong *)(lVar16 + 0x4048);
  lVar22 = *(longlong *)(lVar21 + 0x298);
  local_1a8 = *(char **)(lVar16 + 0x39e4);
  uStack_1a0 = CONCAT44(*(float *)(lVar16 + 0x39f0) * *(float *)(lVar16 + 0x38f0),
                        *(undefined4 *)(lVar16 + 0x39ec));
  uVar19 = FUN_1e5dcdc7170(&local_1a8);
  fVar27 = *(float *)(lVar21 + 0x24);
  fVar28 = *(float *)(lVar21 + 0x20);
  fVar26 = *(float *)(lVar21 + 0x2c);
  uVar13 = CONCAT44(uVar6,0xbf800000);
  FUN_1e5dcdff070(*(undefined8 *)(lVar16 + 0x3d78),&local_res10,*(undefined4 *)(lVar16 + 0x3d80),
                  0x7f7fffff,uVar13,"Keybinds",0,0);
  uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
  local_res8 = (char *)CONCAT44((fVar26 * 0.5 + fVar27) - local_res10._4_4_ * 0.5,
                                fVar30 * 33.0 + fVar28);
  if ((uVar19 & 0xff000000) != 0) {
    local_1a8 = *(char **)(lVar22 + 0x88);
    uStack_1a0 = *(undefined8 *)(lVar22 + 0x90);
    uVar13 = CONCAT44(uVar6,uVar19);
    FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar22 + 0x38) + 8),lVar22,
                    *(undefined4 *)(*(longlong *)(lVar22 + 0x38) + 0x10),&local_res8,uVar13,
                    &local_1a8,&DAT_1e5dd27aa30,&DAT_1e5dd27aa37,0,0);
    uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
  }
  FUN_1e5dcdcdc50();
  FUN_1e5dcdc7b50(1);
  lVar21 = DAT_1e5dd3ea8c8;
  fVar27 = DAT_1e5dd2faa50 * 8.0;
  local_168 = (ulonglong *)CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x393c),0xe);
  uStack_160._0_4_ = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3940);
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_168);
  *(float *)(lVar21 + 0x393c) = fVar27;
  *(float *)(lVar21 + 0x3940) = fVar27;
  lVar21 = DAT_1e5dd3ea8c8;
  fVar28 = DAT_1e5dd2faa50 * 8.0;
  fVar27 = DAT_1e5dd2faa50 * 11.0;
  local_168 = (ulonglong *)CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x38f8),2);
  uStack_160 = CONCAT44(uStack_160._4_4_,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x38fc));
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_168);
  *(float *)(lVar21 + 0x38f8) = fVar27;
  *(float *)(lVar21 + 0x38fc) = fVar28;
  lVar22 = DAT_1e5dd3ea8c8;
  lVar21 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar21 + 0x1a8) != 0) ||
     (pfVar15 = (float *)(lVar21 + 0x254), *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    pfVar15 = (float *)(lVar21 + 0x224);
  }
  local_res8 = (char *)CONCAT44(*pfVar15 - *(float *)(lVar21 + 0x104),*(undefined4 *)(lVar21 + 0x28)
                               );
  *(undefined1 *)(lVar21 + 0xb8) = 1;
  plVar10 = *(longlong **)(lVar22 + 0x4048);
  iVar25 = FUN_1e5dcdc6740("keybinds main",0,
                           *(undefined4 *)(plVar10[0x1f] + -4 + (longlong)(int)plVar10[0x1e] * 4));
  if (*(int *)(*plVar10 + 0x4090) == iVar25) {
    FUN_1e5dcdde8a0(iVar25,0xb,"keybinds main");
  }
  FUN_1e5dcdcd990("keybinds main",iVar25,&local_res8,0,CONCAT44(uVar6,0x10098));
  lVar16 = DAT_1e5dd3d5f38;
  lVar22 = DAT_1e5dd3ea8c8;
  for (lVar21 = DAT_1e5dd3d5f30; DAT_1e5dd3ea8c8 = lVar22, lVar21 != lVar16; lVar21 = lVar21 + 0x68)
  {
    uVar6 = *(undefined4 *)(lVar21 + 0x40);
    local_168 = (ulonglong *)((ulonglong)*(uint *)(lVar22 + 0x38f0) << 0x20);
    FUN_1e5dcddefd0(lVar22 + 0x4a80,&local_168);
    *(undefined4 *)(lVar22 + 0x38f0) = uVar6;
    FUN_1e5dce98c00(lVar21);
    FUN_1e5dcdc7b50(1);
    lVar22 = DAT_1e5dd3ea8c8;
  }
  FUN_1e5dcdcdc50();
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdd2910();
  FUN_1e5dcdc7b50(3);
LAB_1e5dce9d26f:
  FUN_1e5dd0a02d0(&DAT_1e5dd2fab50);
  return;
}

