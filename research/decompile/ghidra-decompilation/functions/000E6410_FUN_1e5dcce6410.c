/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce6410
 * RVA: 0xE6410
 * Ghidra symbol: FUN_1e5dcce6410
 * Signature: undefined FUN_1e5dcce6410(void)
 */

void FUN_1e5dcce6410(longlong param_1,char param_2,char param_3,int *param_4,longlong *param_5)

{
  longlong *plVar1;
  int iVar2;
  longlong **pplVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  char cVar10;
  longlong *plVar11;
  char cVar12;
  longlong *plVar13;
  int *piVar14;
  undefined8 uVar15;
  longlong *plVar16;
  longlong *plVar17;
  undefined1 *local_res8;
  char local_res10;
  char local_res18;
  int *local_res20;
  longlong *local_198;
  longlong *plStack_190;
  longlong *local_188;
  undefined8 local_180;
  longlong *local_178;
  longlong **local_170;
  longlong **local_168;
  longlong *local_160;
  undefined8 local_158;
  ulonglong local_150;
  undefined1 local_148 [32];
  longlong local_128 [7];
  longlong *local_f0;
  longlong local_e8 [7];
  longlong *local_b0;
  undefined1 local_a8 [104];
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if (*(longlong *)(param_1 + 0x10) == 0) {
    FUN_1e5dccd9bf0(&local_180,"websocket is not available");
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(&local_180,&DAT_1e5dd2f1de0);
  }
  if (*param_4 != 0) {
    FUN_1e5dccd9bf0(&local_180,"ws doesn\'t support sendfile");
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(&local_180,&DAT_1e5dd2f1de0);
  }
  local_198 = (longlong *)0x0;
  plStack_190 = (longlong *)0x0;
  local_188 = (longlong *)0x0;
  plVar13 = (longlong *)FUN_1e5dd09bee4();
  plVar11 = plStack_190;
  local_168 = &local_198;
  local_158 = 2;
  local_170 = &local_198;
  plVar16 = plVar13;
  local_180 = plVar13;
  local_160 = plVar13;
  plVar1 = plStack_190;
  for (plVar17 = local_198; local_178 = plVar16, plStack_190 = plVar1, plVar17 != plVar11;
      plVar17 = plVar17 + 7) {
    *(int *)plVar16 = (int)*plVar17;
    (**(code **)(plVar17[1] + 8))(plVar17 + 1,plVar16 + 1);
    plVar16 = plVar16 + 7;
    plVar1 = plStack_190;
  }
  plVar16 = local_198;
  if (local_198 != (longlong *)0x0) {
    for (; plVar16 != plVar1; plVar16 = plVar16 + 7) {
      (**(code **)plVar16[1])(plVar16 + 1,0);
    }
    plVar16 = local_198;
    if ((0xfff < (ulonglong)(((longlong)local_188 - (longlong)local_198 >> 3) * 8)) &&
       (plVar16 = (longlong *)local_198[-1],
       0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)plVar16)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(plVar16);
  }
  local_188 = plVar13 + 0xe;
  plVar16 = (longlong *)(param_4 + 2);
  local_198 = plVar13;
  plStack_190 = plVar13;
  (**(code **)(*plVar16 + 0x18))(plVar16,&local_168);
  plVar17 = local_180;
  cVar10 = local_res18;
  local_180._0_6_ = (uint6)CONCAT14(local_res18,(uint)(local_res10 == '\0'));
  local_178 = (longlong *)0x0;
  local_170 = (longlong **)((ulonglong)local_170 & 0xffffffff00000000);
  if (local_160 < (longlong *)0x7e) {
    cVar12 = (char)local_160;
  }
  else {
    cVar12 = ((longlong *)0xffff < local_160) + '~';
    local_178 = local_160;
  }
  local_180 = (longlong *)CONCAT17(SUB81(plVar17,7),CONCAT16(cVar12,(uint6)local_180));
  piVar14 = (int *)FUN_1e5dcce3520(&local_168,&local_180);
  if (plStack_190 == local_188) {
    FUN_1e5dcd09790(&local_198);
  }
  else {
    iVar2 = *piVar14;
    iVar5 = piVar14[1];
    iVar6 = piVar14[2];
    iVar7 = piVar14[3];
    lVar9 = *(longlong *)(piVar14 + 4);
    lVar8 = *(longlong *)(piVar14 + 6);
    *(undefined1 *)piVar14 = 0;
    piVar14[4] = 0;
    piVar14[5] = 0;
    piVar14[6] = 0xf;
    piVar14[7] = 0;
    *(int *)plStack_190 = 0;
    plStack_190[1] = (longlong)&PTR_FUN_1e5dd267560;
    *(int *)(plStack_190 + 2) = iVar2;
    *(int *)((longlong)plStack_190 + 0x14) = iVar5;
    *(int *)(plStack_190 + 3) = iVar6;
    *(int *)((longlong)plStack_190 + 0x1c) = iVar7;
    plStack_190[4] = lVar9;
    plStack_190[5] = lVar8;
    plStack_190 = plStack_190 + 7;
  }
  if (0xf < local_150) {
    if ((0xfff < local_150 + 1) &&
       (0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (plStack_190 == local_188) {
    FUN_1e5dcd09480(&local_198,plStack_190,param_4);
    local_178 = plStack_190;
  }
  else {
    *(int *)plStack_190 = *param_4;
    (**(code **)(*plVar16 + 8))(plVar16,plStack_190 + 1);
    local_178 = plStack_190 + 7;
  }
  local_170 = (longlong **)local_188;
  local_180 = local_198;
  local_188 = (longlong *)0x0;
  plStack_190 = (longlong *)0x0;
  local_198 = (longlong *)0x0;
  FUN_1e5dccdfa60(local_148,&local_180);
  plVar17 = (longlong *)param_5[7];
  if (plVar17 == (longlong *)0x0) goto LAB_1e5dcce6777;
  local_b0 = (longlong *)0x0;
  if (plVar17 == param_5) {
    local_b0 = (longlong *)(**(code **)(*plVar17 + 8))(plVar17,local_e8);
    plVar17 = (longlong *)param_5[7];
    if (plVar17 != (longlong *)0x0) {
      (**(code **)(*plVar17 + 0x20))(plVar17,plVar17 != param_5);
      plVar17 = local_b0;
      goto LAB_1e5dcce6730;
    }
  }
  else {
LAB_1e5dcce6730:
    local_b0 = plVar17;
    param_5[7] = 0;
  }
  if (local_f0 != (longlong *)0x0) {
    (**(code **)(*local_f0 + 0x20))(local_f0,local_f0 != local_128);
    local_f0 = (longlong *)0x0;
  }
  FUN_1e5dccd4630(local_128,local_e8);
  if (local_b0 != (longlong *)0x0) {
    (**(code **)(*local_b0 + 0x20))(local_b0,local_b0 != local_e8);
  }
LAB_1e5dcce6777:
  pplVar3 = *(longlong ***)(param_1 + 0x10);
  if (cVar10 == '\b') {
    plVar17 = *(longlong **)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    pcVar4 = (code *)(*pplVar3)[5];
    local_168 = pplVar3;
    local_160 = plVar17;
    uVar15 = FUN_1e5dccdfb60(local_a8,local_148);
    (*pcVar4)(pplVar3,uVar15);
    if (plVar17 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar17 + 1;
      lVar9 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar9 == 1) {
        (**(code **)*plVar17)(plVar17);
        LOCK();
        piVar14 = (int *)((longlong)plVar17 + 0xc);
        iVar2 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          (**(code **)(*plVar17 + 8))(plVar17);
        }
      }
    }
  }
  else {
    pcVar4 = (code *)(*pplVar3)[5];
    uVar15 = FUN_1e5dccdfb60(local_a8,local_148);
    (*pcVar4)(pplVar3,uVar15);
  }
  if (local_f0 != (longlong *)0x0) {
    local_res8 = local_148;
    FUN_1e5dccfe410(&local_res8);
    if (local_f0 != (longlong *)0x0) {
      (**(code **)(*local_f0 + 0x20))(local_f0,local_f0 != local_128);
      local_f0 = (longlong *)0x0;
    }
  }
  FUN_1e5dcd040b0(local_148);
  plVar1 = plStack_190;
  plVar17 = local_198;
  if (local_198 != (longlong *)0x0) {
    for (; plVar17 != plVar1; plVar17 = plVar17 + 7) {
      (**(code **)plVar17[1])(plVar17 + 1,0);
    }
    plVar17 = local_198;
    if ((0xfff < (ulonglong)(((longlong)local_188 - (longlong)local_198 >> 3) * 8)) &&
       (plVar17 = (longlong *)local_198[-1],
       0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)plVar17)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(plVar17);
  }
  (**(code **)*plVar16)(plVar16,0);
  plVar16 = (longlong *)param_5[7];
  if (plVar16 != (longlong *)0x0) {
    (**(code **)(*plVar16 + 0x20))(plVar16,plVar16 != param_5);
    param_5[7] = 0;
  }
  return;
}

