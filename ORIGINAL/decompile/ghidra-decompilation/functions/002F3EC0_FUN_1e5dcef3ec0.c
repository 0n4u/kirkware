/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef3ec0
 * RVA: 0x2F3EC0
 * Ghidra symbol: FUN_1e5dcef3ec0
 * Signature: undefined FUN_1e5dcef3ec0(void)
 */

void FUN_1e5dcef3ec0(undefined8 param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined8 *puVar5;
  int *piVar6;
  char cVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong lVar13;
  undefined8 *puVar14;
  int *piVar15;
  int *piVar16;
  undefined8 *puVar17;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar18;
  undefined4 local_res10 [2];
  longlong local_c8;
  ulonglong uStack_b0;
  int *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 *local_78;
  undefined **ppuStack_70;
  undefined1 local_68 [16];
  char *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38 [16];
  
  bVar4 = false;
  bVar2 = false;
  local_res10[0] = 0;
  (*DAT_1e5dd3ea908)();
  puVar17 = (undefined8 *)
            ((longlong)(param_2 % 0x5a) * 0x140 + *(longlong *)(DAT_1e5dd3ea820 + 0xd8));
  piVar16 = (int *)((longlong)(param_2 % 0x5a) * 0x13c + *(longlong *)(DAT_1e5dd3ea820 + 0xd0));
  if (piVar16 == (int *)0x0) {
    return;
  }
  if (*piVar16 == 0) {
    return;
  }
  if (puVar17 == (undefined8 *)0x0) {
    return;
  }
  uVar8 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  plVar11 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar8);
  if ((plVar11 == (longlong *)0x0) || (DAT_1e5dd3ea860 == 0)) goto LAB_1e5dcef4248;
  local_res10[0] = 5;
  plVar12 = (longlong *)FUN_1e5dcdc1a00(extraout_XMM0_Qa,local_68,local_res10);
  uVar18 = FUN_1e5dcc525a0(*plVar12 + 0x18);
  plVar12 = (longlong *)FUN_1e5dcdc1a00(uVar18,local_68);
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = (undefined8 *)0x0;
  ppuStack_70 = &PTR_PTR_1e5dd3da600;
  local_a8 = piVar16;
  uVar18 = FUN_1e5dcef3560(*plVar12 + 0x18,&local_a8);
  uVar9 = (uint)ppuStack_70 & 3;
  if (uVar9 == 1) {
    uVar18 = (*(code *)*local_78)(uStack_80);
  }
  else if (uVar9 == 2) {
    uVar18 = (*(code *)*local_78)(&local_a8);
  }
  FUN_1e5dcc510a0(uVar18,5);
  plVar12 = (longlong *)(**(code **)(*plVar11 + 0x8b8))(plVar11);
  bVar1 = false;
  bVar3 = false;
  if (((((*(byte *)(piVar16 + 8) & 1) == 0) ||
       (bVar1 = bVar2, bVar3 = bVar4, plVar12 == (longlong *)0x0)) ||
      (iVar10 = (**(code **)(*plVar12 + 0xab8))(plVar12), iVar10 == -1)) ||
     ((cVar7 = FUN_1e5dcdb1b90(plVar12,plVar11,*(undefined8 *)(DAT_1e5dd3ea8b8 + 0x28)),
      cVar7 == '\0' || (*DAT_1e5dd3ea7e8 != '\0')))) {
LAB_1e5dcef41a2:
    bVar2 = false;
  }
  else {
    local_a8 = (int *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_a8 = (int *)FUN_1e5dcc108e0(0x20);
    local_98 = 0x13;
    uStack_90 = 0x1f;
    *(undefined8 *)local_a8 = 0x6b61665f6373696d;
    *(undefined8 *)(local_a8 + 2) = 0x736e6f5f67616c65;
    *(undefined2 *)(local_a8 + 4) = 0x6f68;
    *(char *)((longlong)local_a8 + 0x12) = 't';
    *(char *)((longlong)local_a8 + 0x13) = '\0';
    bVar3 = true;
    bVar1 = false;
    local_res10[0] = 1;
    plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_68);
    if (*(char *)(*plVar11 + 0x30) == '\0') goto LAB_1e5dcef41a2;
    uStack_b0 = 0xf;
    local_c8 = 0x6b61665f6373696d;
    bVar3 = true;
    bVar1 = true;
    local_res10[0] = 3;
    plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_38);
    if (*(char *)(*plVar11 + 0x30) == '\0') goto LAB_1e5dcef41a2;
    local_58 = (char *)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_58 = (char *)FUN_1e5dcc108e0(0x20);
    local_48 = 0x10;
    local_40 = 0x1f;
    builtin_strncpy(local_58,"misc_fakelag_key",0x11);
    cVar7 = FUN_1e5dcc065e0(&local_58,0);
    if (cVar7 == '\0') goto LAB_1e5dcef41a2;
    bVar2 = true;
  }
  if ((bVar1) && (0xf < uStack_b0)) {
    if ((0xfff < uStack_b0 + 1) && (0x1f < (local_c8 - *(longlong *)(local_c8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((bVar3) && (0xf < uStack_90)) {
    if ((0xfff < uStack_90 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_a8 + (-8 - *(longlong *)(local_a8 + -2))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar2) {
    *DAT_1e5dd3ea7e8 = '\x01';
  }
LAB_1e5dcef4248:
  lVar13 = 2;
  puVar5 = puVar17;
  piVar6 = piVar16;
  do {
    piVar15 = piVar6;
    puVar14 = puVar5;
    uVar18 = *(undefined8 *)(piVar15 + 2);
    *puVar14 = *(undefined8 *)piVar15;
    puVar14[1] = uVar18;
    uVar18 = *(undefined8 *)(piVar15 + 6);
    puVar14[2] = *(undefined8 *)(piVar15 + 4);
    puVar14[3] = uVar18;
    uVar18 = *(undefined8 *)(piVar15 + 10);
    puVar14[4] = *(undefined8 *)(piVar15 + 8);
    puVar14[5] = uVar18;
    uVar18 = *(undefined8 *)(piVar15 + 0xe);
    puVar14[6] = *(undefined8 *)(piVar15 + 0xc);
    puVar14[7] = uVar18;
    uVar18 = *(undefined8 *)(piVar15 + 0x12);
    puVar14[8] = *(undefined8 *)(piVar15 + 0x10);
    puVar14[9] = uVar18;
    uVar18 = *(undefined8 *)(piVar15 + 0x16);
    puVar14[10] = *(undefined8 *)(piVar15 + 0x14);
    puVar14[0xb] = uVar18;
    uVar18 = *(undefined8 *)(piVar15 + 0x1a);
    puVar14[0xc] = *(undefined8 *)(piVar15 + 0x18);
    puVar14[0xd] = uVar18;
    uVar18 = *(undefined8 *)(piVar15 + 0x1e);
    puVar14[0xe] = *(undefined8 *)(piVar15 + 0x1c);
    puVar14[0xf] = uVar18;
    lVar13 = lVar13 + -1;
    puVar5 = puVar14 + 0x10;
    piVar6 = piVar15 + 0x20;
  } while (lVar13 != 0);
  uVar18 = *(undefined8 *)(piVar15 + 0x22);
  puVar14[0x10] = *(undefined8 *)(piVar15 + 0x20);
  puVar14[0x11] = uVar18;
  uVar18 = *(undefined8 *)(piVar15 + 0x26);
  puVar14[0x12] = *(undefined8 *)(piVar15 + 0x24);
  puVar14[0x13] = uVar18;
  uVar18 = *(undefined8 *)(piVar15 + 0x2a);
  puVar14[0x14] = *(undefined8 *)(piVar15 + 0x28);
  puVar14[0x15] = uVar18;
  puVar14[0x16] = *(undefined8 *)(piVar15 + 0x2c);
  *(int *)(puVar14 + 0x17) = piVar15[0x2e];
  uVar8 = FUN_1e5dcef3ad0(piVar16);
  *(undefined4 *)((longlong)puVar17 + 0x13c) = uVar8;
  return;
}

