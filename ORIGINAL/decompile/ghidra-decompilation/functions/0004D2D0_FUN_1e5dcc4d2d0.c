/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4d2d0
 * RVA: 0x4D2D0
 * Ghidra symbol: FUN_1e5dcc4d2d0
 * Signature: undefined FUN_1e5dcc4d2d0(void)
 */

undefined8 FUN_1e5dcc4d2d0(undefined8 *param_1)

{
  undefined8 *puVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  int *piVar9;
  longlong *plVar10;
  uint uVar11;
  int iVar12;
  undefined1 local_res8 [8];
  undefined8 local_res10;
  
  puVar1 = param_1 + 10;
  param_1[0xc] = 0;
  puVar5 = puVar1;
  if (0xf < (ulonglong)param_1[0xd]) {
    puVar5 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar5 = 0;
  if (param_1[7] != param_1[8]) {
    param_1[8] = param_1[7];
  }
  local_res8[0] = *(undefined1 *)((longlong)param_1 + 0x14);
  FUN_1e5dcc4f570(param_1 + 7,local_res8);
  iVar12 = 5;
  uVar11 = *(uint *)((longlong)param_1 + 0x14);
  switch(uVar11) {
  case 0x2d:
    FUN_1e5dcc29e30(puVar1);
    uVar11 = *(uint *)((longlong)param_1 + 0x14);
    break;
  case 0x30:
    goto switchD_1e5dcc4d34f_caseD_30;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    goto switchD_1e5dcc4d42b_caseD_31;
  }
  iVar12 = 6;
  param_1[4] = param_1[4] + 1;
  plVar10 = param_1 + 5;
  *plVar10 = *plVar10 + 1;
  if (*(char *)(param_1 + 3) == '\0') {
    pbVar2 = (byte *)*param_1;
    if (pbVar2 == (byte *)param_1[1]) {
      uVar11 = 0xffffffff;
    }
    else {
      uVar11 = (uint)*pbVar2;
      *param_1 = pbVar2 + 1;
    }
    *(uint *)((longlong)param_1 + 0x14) = uVar11;
  }
  else {
    *(undefined1 *)(param_1 + 3) = 0;
  }
  if (uVar11 != 0xffffffff) {
    local_res8[0] = (undefined1)uVar11;
    FUN_1e5dcc4f570(param_1 + 7,local_res8);
  }
  if (*(int *)((longlong)param_1 + 0x14) == 10) {
    param_1[6] = param_1[6] + 1;
    *plVar10 = 0;
  }
  else {
    switch(*(int *)((longlong)param_1 + 0x14)) {
    case 0x30:
switchD_1e5dcc4d34f_caseD_30:
      FUN_1e5dcc29e30(puVar1);
      iVar3 = FUN_1e5dcc4ecd0(param_1);
      if (iVar3 == 0x2e) goto LAB_1e5dcc4d4bf;
      if ((iVar3 - 0x45U & 0xffffffdf) != 0) {
switchD_1e5dcc4d4b9_caseD_2f:
        *(undefined1 *)(param_1 + 3) = 1;
        param_1[4] = param_1[4] + -1;
        if (param_1[5] == 0) {
          if (param_1[6] != 0) {
            param_1[6] = param_1[6] + -1;
          }
        }
        else {
          param_1[5] = param_1[5] + -1;
        }
        if (*(int *)((longlong)param_1 + 0x14) != -1) {
          param_1[8] = param_1[8] + -1;
        }
        local_res10 = 0;
        puVar7 = (undefined4 *)FUN_1e5dd0c5c70();
        *puVar7 = 0;
        if (iVar12 == 5) {
          plVar10 = param_1 + 10;
          if (0xf < (ulonglong)param_1[0xd]) {
            plVar10 = (longlong *)*plVar10;
          }
          uVar8 = FUN_1e5dd0c6cb4(plVar10,&local_res10,10);
          piVar9 = (int *)FUN_1e5dd0c5c70();
          if (*piVar9 == 0) {
            param_1[0x10] = uVar8;
            return 5;
          }
        }
        else if (iVar12 == 6) {
          plVar10 = param_1 + 10;
          if (0xf < (ulonglong)param_1[0xd]) {
            plVar10 = (longlong *)*plVar10;
          }
          uVar8 = FUN_1e5dd0c6b4c(plVar10,&local_res10,10);
          piVar9 = (int *)FUN_1e5dd0c5c70();
          if (*piVar9 == 0) {
            param_1[0xf] = uVar8;
            return 6;
          }
        }
        plVar10 = param_1 + 10;
        if (0xf < (ulonglong)param_1[0xd]) {
          plVar10 = (longlong *)*plVar10;
        }
        uVar8 = FUN_1e5dd0cafd4(plVar10,&local_res10);
        param_1[0x11] = uVar8;
        return 7;
      }
      goto LAB_1e5dcc4d5f1;
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
switchD_1e5dcc4d42b_caseD_31:
      plVar10 = param_1 + 5;
      FUN_1e5dcc29e30(puVar1);
      param_1[4] = param_1[4] + 1;
      *plVar10 = *plVar10 + 1;
      if (*(char *)(param_1 + 3) == '\0') {
        pbVar2 = (byte *)*param_1;
        if (pbVar2 == (byte *)param_1[1]) {
          uVar11 = 0xffffffff;
        }
        else {
          uVar11 = (uint)*pbVar2;
          *param_1 = pbVar2 + 1;
        }
        *(uint *)((longlong)param_1 + 0x14) = uVar11;
      }
      else {
        *(undefined1 *)(param_1 + 3) = 0;
      }
      if (*(int *)((longlong)param_1 + 0x14) != -1) {
        local_res8[0] = (undefined1)*(int *)((longlong)param_1 + 0x14);
        FUN_1e5dcc4f570(param_1 + 7,local_res8);
      }
      if (*(int *)((longlong)param_1 + 0x14) == 10) {
        *plVar10 = 0;
        goto LAB_1e5dcc4d74b;
      }
      switch(*(int *)((longlong)param_1 + 0x14)) {
      case 0x2e:
        goto switchD_1e5dcc4d4b9_caseD_2e;
      default:
        goto switchD_1e5dcc4d4b9_caseD_2f;
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        goto switchD_1e5dcc4d42b_caseD_31;
      case 0x45:
      case 0x65:
        goto switchD_1e5dcc4d4b9_caseD_45;
      }
    }
  }
  pcVar6 = "invalid number; expected digit after \'-\'";
  goto LAB_1e5dcc4d3f8;
switchD_1e5dcc4d4b9_caseD_2e:
LAB_1e5dcc4d4bf:
  FUN_1e5dcc29e30(param_1 + 10,*(undefined1 *)(param_1 + 0x12));
  iVar12 = 7;
  param_1[4] = param_1[4] + 1;
  param_1[5] = param_1[5] + 1;
  if (*(char *)(param_1 + 3) == '\0') {
    pbVar2 = (byte *)*param_1;
    if (pbVar2 == (byte *)param_1[1]) {
      uVar11 = 0xffffffff;
    }
    else {
      uVar11 = (uint)*pbVar2;
      *param_1 = pbVar2 + 1;
    }
    *(uint *)((longlong)param_1 + 0x14) = uVar11;
  }
  else {
    *(undefined1 *)(param_1 + 3) = 0;
  }
  if (*(int *)((longlong)param_1 + 0x14) != -1) {
    local_res8[0] = (undefined1)*(int *)((longlong)param_1 + 0x14);
    FUN_1e5dcc4f570(param_1 + 7,local_res8);
  }
  plVar10 = param_1 + 5;
  if (*(int *)((longlong)param_1 + 0x14) == 10) {
    param_1[6] = param_1[6] + 1;
    *plVar10 = 0;
  }
  else {
    switch(*(int *)((longlong)param_1 + 0x14)) {
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
switchD_1e5dcc4d55b_caseD_30:
      FUN_1e5dcc29e30(param_1 + 10);
      param_1[4] = param_1[4] + 1;
      *plVar10 = *plVar10 + 1;
      if (*(char *)(param_1 + 3) == '\0') {
        pbVar2 = (byte *)*param_1;
        if (pbVar2 == (byte *)param_1[1]) {
          uVar11 = 0xffffffff;
        }
        else {
          uVar11 = (uint)*pbVar2;
          *param_1 = pbVar2 + 1;
        }
        *(uint *)((longlong)param_1 + 0x14) = uVar11;
      }
      else {
        *(undefined1 *)(param_1 + 3) = 0;
      }
      if (*(int *)((longlong)param_1 + 0x14) != -1) {
        local_res8[0] = (undefined1)*(int *)((longlong)param_1 + 0x14);
        FUN_1e5dcc4f570(param_1 + 7,local_res8);
      }
      if (*(int *)((longlong)param_1 + 0x14) == 10) goto LAB_1e5dcc4d5e5;
      switch(*(int *)((longlong)param_1 + 0x14)) {
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        goto switchD_1e5dcc4d55b_caseD_30;
      default:
        goto switchD_1e5dcc4d4b9_caseD_2f;
      case 0x45:
      case 0x65:
        goto switchD_1e5dcc4d4b9_caseD_45;
      }
    }
  }
  pcVar6 = "invalid number; expected digit after \'.\'";
  goto LAB_1e5dcc4d3f8;
LAB_1e5dcc4d5e5:
  iVar12 = 7;
  param_1[5] = 0;
LAB_1e5dcc4d74b:
  param_1[6] = param_1[6] + 1;
  goto switchD_1e5dcc4d4b9_caseD_2f;
switchD_1e5dcc4d4b9_caseD_45:
LAB_1e5dcc4d5f1:
  FUN_1e5dcc29e30(param_1 + 10,*(undefined1 *)((longlong)param_1 + 0x14));
  iVar12 = 7;
  param_1[4] = param_1[4] + 1;
  param_1[5] = param_1[5] + 1;
  if (*(char *)(param_1 + 3) == '\0') {
    pbVar2 = (byte *)*param_1;
    if (pbVar2 == (byte *)param_1[1]) {
      uVar11 = 0xffffffff;
    }
    else {
      uVar11 = (uint)*pbVar2;
      *param_1 = pbVar2 + 1;
    }
    *(uint *)((longlong)param_1 + 0x14) = uVar11;
  }
  else {
    *(undefined1 *)(param_1 + 3) = 0;
  }
  if (*(int *)((longlong)param_1 + 0x14) != -1) {
    local_res8[0] = (undefined1)*(int *)((longlong)param_1 + 0x14);
    FUN_1e5dcc4f570(param_1 + 7,local_res8);
  }
  iVar3 = *(int *)((longlong)param_1 + 0x14);
  if (iVar3 == 10) {
    param_1[6] = param_1[6] + 1;
    param_1[5] = 0;
  }
  else {
    switch(iVar3) {
    case 0x2b:
    case 0x2d:
      FUN_1e5dcc29e30(param_1 + 10);
      uVar4 = FUN_1e5dcc4ecd0(param_1);
      switch(uVar4) {
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        iVar3 = *(int *)((longlong)param_1 + 0x14);
        break;
      default:
        pcVar6 = "invalid number; expected digit after exponent sign";
        goto LAB_1e5dcc4d3f8;
      }
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
switchD_1e5dcc4d68a_caseD_30:
      FUN_1e5dcc29e30(param_1 + 10,iVar3);
      param_1[4] = param_1[4] + 1;
      param_1[5] = param_1[5] + 1;
      if (*(char *)(param_1 + 3) == '\0') {
        pbVar2 = (byte *)*param_1;
        if (pbVar2 == (byte *)param_1[1]) {
          uVar11 = 0xffffffff;
        }
        else {
          uVar11 = (uint)*pbVar2;
          *param_1 = pbVar2 + 1;
        }
        *(uint *)((longlong)param_1 + 0x14) = uVar11;
      }
      else {
        *(undefined1 *)(param_1 + 3) = 0;
      }
      if (*(int *)((longlong)param_1 + 0x14) != -1) {
        local_res8[0] = (undefined1)*(int *)((longlong)param_1 + 0x14);
        FUN_1e5dcc4f570(param_1 + 7,local_res8);
      }
      iVar3 = *(int *)((longlong)param_1 + 0x14);
      if (iVar3 == 10) goto LAB_1e5dcc4d5e5;
      switch(iVar3) {
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        goto switchD_1e5dcc4d68a_caseD_30;
      default:
        goto switchD_1e5dcc4d4b9_caseD_2f;
      }
    }
  }
  pcVar6 = "invalid number; expected \'+\', \'-\', or digit after exponent";
LAB_1e5dcc4d3f8:
  param_1[0xe] = pcVar6;
  return 0xe;
}

