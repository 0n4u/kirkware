/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce390b0
 * RVA: 0x2390B0
 * Ghidra symbol: FUN_1e5dce390b0
 * Signature: undefined FUN_1e5dce390b0(void)
 */

undefined8 FUN_1e5dce390b0(ulonglong param_1,longlong *param_2,float *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  char cVar7;
  longlong *plVar8;
  longlong *plVar9;
  double *pdVar10;
  ulonglong _Size;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong *local_res8;
  longlong *local_res10;
  float *local_res18;
  double local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong local_90;
  int local_88;
  longlong local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong uStack_68;
  double local_60 [4];
  int local_40;
  
  bVar3 = false;
  bVar1 = false;
  local_res8 = (longlong *)(param_1 & 0xffffffff00000000);
  uVar12 = local_90;
  local_res10 = param_2;
  local_res18 = param_3;
  if ((int)param_2[4] == 1) {
    uStack_a0 = 0;
    local_98 = 1;
    uVar12 = 0xf;
    local_90 = 0xf;
    local_a8 = 5.92878775009496e-322;
    bVar3 = false;
    bVar1 = true;
    plVar9 = (longlong *)*param_2;
    plVar8 = (longlong *)plVar9[1];
    cVar7 = *(char *)((longlong)plVar8 + 0x19);
    plVar6 = plVar9;
    while (local_res10 = param_2, cVar7 == '\0') {
      plVar5 = plVar8 + 4;
      uVar11 = plVar8[6];
      if (0xf < (ulonglong)plVar8[7]) {
        plVar5 = (longlong *)*plVar5;
      }
      _Size = uVar11;
      if (1 < uVar11) {
        _Size = 1;
      }
      iVar4 = memcmp(plVar5,&local_a8,_Size);
      plVar5 = plVar8;
      cVar7 = '\x01';
      if (iVar4 == 0) {
        if (uVar11 == 0) {
          plVar5 = plVar6;
          cVar7 = -1;
        }
        else if (uVar11 < 2) {
          cVar7 = '\0';
        }
      }
      else if (iVar4 < 0) {
        plVar5 = plVar6;
        cVar7 = -1;
      }
      plVar6 = plVar8 + 2;
      if (-1 < cVar7) {
        plVar6 = plVar8;
      }
      plVar8 = (longlong *)*plVar6;
      plVar6 = plVar5;
      param_2 = local_res10;
      cVar7 = *(char *)((longlong)plVar8 + 0x19);
    }
    if (*(char *)((longlong)plVar6 + 0x19) == '\0') {
      plVar8 = plVar6 + 4;
      uVar11 = plVar6[6];
      if (0xf < (ulonglong)plVar6[7]) {
        plVar8 = (longlong *)*plVar8;
      }
      iVar4 = memcmp(&local_a8,plVar8,(ulonglong)(uVar11 != 0));
      if (iVar4 == 0) {
        if (1 < uVar11) goto LAB_1e5dce391c4;
      }
      else if (iVar4 < 0) goto LAB_1e5dce391c4;
    }
    else {
LAB_1e5dce391c4:
      plVar6 = plVar9;
    }
    if (plVar6 == plVar9) goto LAB_1e5dce3920f;
    uStack_78 = 0;
    local_70 = 1;
    uStack_68 = 0xf;
    local_80 = 0x79;
    bVar3 = true;
    bVar1 = true;
    FUN_1e5dcc36210(param_2,&local_res8);
    if (local_res8 == plVar9) goto LAB_1e5dce3920f;
    bVar2 = true;
  }
  else {
LAB_1e5dce3920f:
    bVar2 = false;
  }
  if ((bVar3) && (0xf < uStack_68)) {
    if ((0xfff < uStack_68 + 1) && (0x1f < (local_80 - *(longlong *)(local_80 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((bVar1) && (0xf < uVar12)) {
    if ((0xfff < uVar12 + 1) &&
       (0x1f < ((longlong)local_a8 - *(longlong *)((longlong)local_a8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (!bVar2) {
    return 0;
  }
  uStack_78 = 0;
  local_70 = 1;
  uStack_68 = 0xf;
  local_80 = 0x78;
  if ((int)param_2[4] != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0c5b10();
  }
  plVar9 = (longlong *)*param_2;
  plVar8 = (longlong *)plVar9[1];
  cVar7 = *(char *)((longlong)plVar8 + 0x19);
  plVar6 = plVar9;
  while (cVar7 == '\0') {
    plVar5 = plVar8 + 4;
    uVar12 = plVar8[6];
    if (0xf < (ulonglong)plVar8[7]) {
      plVar5 = (longlong *)*plVar5;
    }
    uVar11 = uVar12;
    if (1 < uVar12) {
      uVar11 = 1;
    }
    iVar4 = memcmp(plVar5,&local_80,uVar11);
    if (iVar4 == 0) {
      if (uVar12 == 0) {
        cVar7 = -1;
      }
      else {
        if (1 < uVar12) goto LAB_1e5dce3930d;
        cVar7 = '\0';
        plVar6 = plVar8;
      }
    }
    else if (iVar4 < 0) {
      cVar7 = -1;
    }
    else {
LAB_1e5dce3930d:
      cVar7 = '\x01';
      plVar6 = plVar8;
    }
    plVar5 = plVar8 + 2;
    if (-1 < cVar7) {
      plVar5 = plVar8;
    }
    plVar8 = (longlong *)*plVar5;
    param_2 = local_res10;
    cVar7 = *(char *)((longlong)plVar8 + 0x19);
  }
  if (*(char *)((longlong)plVar6 + 0x19) == '\0') {
    plVar8 = plVar6 + 4;
    uVar12 = plVar6[6];
    if (0xf < (ulonglong)plVar6[7]) {
      plVar8 = (longlong *)*plVar8;
    }
    iVar4 = memcmp(&local_80,plVar8,(ulonglong)(uVar12 != 0));
    if (iVar4 == 0) {
      if (1 < uVar12) goto LAB_1e5dce39366;
    }
    else if (iVar4 < 0) goto LAB_1e5dce39366;
  }
  else {
LAB_1e5dce39366:
    plVar6 = plVar9;
  }
  local_40 = (int)plVar6[0xc];
  if (local_40 == 1) {
    FUN_1e5dce28440(local_60);
  }
  else if (local_40 == 2) {
    FUN_1e5dce2c1d0(local_60);
  }
  else if (local_40 == 3) {
    FUN_1e5dcc0f400(local_60);
  }
  else if (local_40 == 4) {
    local_60[0] = (double)CONCAT71(local_60[0]._1_7_,*(undefined1 *)(plVar6 + 8));
  }
  else if (local_40 == 5) {
    local_60[0] = (double)plVar6[8];
  }
  uStack_78 = 0;
  local_70 = 1;
  uStack_68 = 0xf;
  local_80 = 0x79;
  if ((int)param_2[4] != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0c5b10();
  }
  param_2 = (longlong *)*param_2;
  plVar9 = (longlong *)param_2[1];
  cVar7 = *(char *)((longlong)plVar9 + 0x19);
  plVar8 = param_2;
  while (cVar7 == '\0') {
    plVar6 = plVar9 + 4;
    uVar12 = plVar9[6];
    if (0xf < (ulonglong)plVar9[7]) {
      plVar6 = (longlong *)*plVar6;
    }
    uVar11 = uVar12;
    if (1 < uVar12) {
      uVar11 = 1;
    }
    iVar4 = memcmp(plVar6,&local_80,uVar11);
    if (iVar4 == 0) {
      if (uVar12 == 0) {
        cVar7 = -1;
      }
      else {
        if (1 < uVar12) goto LAB_1e5dce3943c;
        cVar7 = '\0';
        plVar8 = plVar9;
      }
    }
    else if (iVar4 < 0) {
      cVar7 = -1;
    }
    else {
LAB_1e5dce3943c:
      cVar7 = '\x01';
      plVar8 = plVar9;
    }
    plVar6 = plVar9 + 2;
    if (-1 < cVar7) {
      plVar6 = plVar9;
    }
    plVar9 = (longlong *)*plVar6;
    cVar7 = *(char *)((longlong)plVar9 + 0x19);
  }
  if (*(char *)((longlong)plVar8 + 0x19) == '\0') {
    plVar9 = plVar8 + 4;
    uVar12 = plVar8[6];
    if (0xf < (ulonglong)plVar8[7]) {
      plVar9 = (longlong *)*plVar9;
    }
    iVar4 = memcmp(&local_80,plVar9,(ulonglong)(uVar12 != 0));
    if (iVar4 == 0) {
      if (uVar12 < 2) goto LAB_1e5dce39495;
    }
    else if (-1 < iVar4) goto LAB_1e5dce39495;
  }
  plVar8 = param_2;
LAB_1e5dce39495:
  pdVar10 = (double *)(plVar8 + 8);
  local_88 = (int)plVar8[0xc];
  if (local_88 == 1) {
    FUN_1e5dce28440(&local_a8,pdVar10);
  }
  else if (local_88 == 2) {
    FUN_1e5dce2c1d0(&local_a8,pdVar10);
  }
  else if (local_88 == 3) {
    FUN_1e5dcc0f400(&local_a8,pdVar10);
  }
  else if (local_88 == 4) {
    local_a8 = (double)CONCAT71(local_a8._1_7_,*(undefined1 *)pdVar10);
  }
  else if (local_88 == 5) {
    local_a8 = *pdVar10;
  }
  if ((local_40 == 5) && (local_88 == 5)) {
    *local_res18 = (float)local_60[0];
    local_res18[1] = (float)local_a8;
    FUN_1e5dce27fc0(&local_a8);
    FUN_1e5dce27fc0(local_60);
    return 1;
  }
  if (local_88 == 1) {
    FUN_1e5dce2c760(&local_a8,&local_a8,*(undefined8 *)((longlong)local_a8 + 8));
    thunk_FUN_1e5dcd2e250(local_a8,0x68);
  }
  else if (local_88 == 2) {
    FUN_1e5dce2c420(&local_a8);
  }
  else if (local_88 == 3) {
    FUN_1e5dcc10ce0(&local_a8);
  }
  FUN_1e5dce28510(local_60,local_40);
  return 0;
}

