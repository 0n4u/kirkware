/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf4640
 * RVA: 0x1F4640
 * Ghidra symbol: FUN_1e5dcdf4640
 * Signature: undefined FUN_1e5dcdf4640(void)
 */

undefined8 FUN_1e5dcdf4640(longlong *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  longlong *plVar6;
  undefined4 *puVar7;
  longlong lVar8;
  int *piVar9;
  char *pcVar10;
  undefined8 uVar11;
  uint uVar12;
  longlong *plVar13;
  int iVar14;
  uint uVar15;
  undefined1 local_res8 [8];
  undefined8 local_res10;
  undefined1 local_68 [16];
  undefined1 local_58 [48];
  
  plVar13 = param_1 + 10;
  param_1[0xc] = 0;
  plVar6 = plVar13;
  if (0xf < (ulonglong)param_1[0xd]) {
    plVar6 = (longlong *)*plVar13;
  }
  *(undefined1 *)plVar6 = 0;
  if (param_1[7] != param_1[8]) {
    param_1[8] = param_1[7];
  }
  local_res8[0] = *(undefined1 *)((longlong)param_1 + 0x14);
  FUN_1e5dcc4f570(param_1 + 7,local_res8);
  iVar14 = 5;
  iVar4 = *(int *)((longlong)param_1 + 0x14);
  uVar15 = 0;
  switch(iVar4) {
  case 0x2d:
    FUN_1e5dcc29e30(plVar13);
    break;
  case 0x30:
    goto switchD_1e5dcdf46bd_caseD_30;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    goto switchD_1e5dcdf46bd_caseD_31;
  }
  iVar14 = 6;
  uVar3 = FUN_1e5dcdf5b40(param_1);
  switch(uVar3) {
  case 0x30:
    goto switchD_1e5dcdf46ed_caseD_30;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    iVar4 = *(int *)((longlong)param_1 + 0x14);
switchD_1e5dcdf46bd_caseD_31:
    FUN_1e5dcc29e30(plVar13,iVar4);
    param_1[4] = param_1[4] + 1;
    param_1[5] = param_1[5] + 1;
    if ((char)param_1[3] == '\0') {
      plVar6 = (longlong *)param_1[1];
      if (*(longlong *)plVar6[7] == 0) {
LAB_1e5dcdf4773:
        uVar5 = (**(code **)(*plVar6 + 0x38))();
      }
      else {
        iVar4 = *(int *)plVar6[10];
        if (iVar4 < 1) goto LAB_1e5dcdf4773;
        *(int *)plVar6[10] = iVar4 + -1;
        pbVar1 = *(byte **)plVar6[7];
        *(byte **)plVar6[7] = pbVar1 + 1;
        uVar5 = (uint)*pbVar1;
      }
      if (uVar5 == 0xffffffff) {
        plVar6 = (longlong *)*param_1;
        lVar8 = (longlong)*(int *)(*plVar6 + 4);
        uVar12 = 4;
        if (*(longlong *)(lVar8 + 0x48 + (longlong)plVar6) != 0) {
          uVar12 = uVar15;
        }
        uVar12 = uVar12 | *(uint *)(lVar8 + 0x10 + (longlong)plVar6) & 0x16 | 1;
        *(uint *)(lVar8 + 0x10 + (longlong)plVar6) = uVar12;
        uVar12 = uVar12 & *(uint *)(lVar8 + 0x14 + (longlong)plVar6);
        if (uVar12 != 0) {
          if ((uVar12 & 4) == 0) {
            pcVar10 = "ios_base::failbit set";
            if ((uVar12 & 2) == 0) {
              pcVar10 = "ios_base::eofbit set";
            }
          }
          else {
            pcVar10 = "ios_base::badbit set";
          }
          uVar11 = FUN_1e5dcc2e9d0(local_68,1);
          FUN_1e5dcc2f1b0(local_58,pcVar10,uVar11);
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0be040(local_58,&DAT_1e5dd2f17d0);
        }
      }
      *(uint *)((longlong)param_1 + 0x14) = uVar5;
    }
    else {
      *(undefined1 *)(param_1 + 3) = 0;
    }
    if (*(int *)((longlong)param_1 + 0x14) != -1) {
      local_res8[0] = (undefined1)*(int *)((longlong)param_1 + 0x14);
      FUN_1e5dcc4f570(param_1 + 7,local_res8);
    }
    iVar4 = *(int *)((longlong)param_1 + 0x14);
    iVar2 = iVar14;
    if (iVar4 == 10) goto LAB_1e5dcdf4aa0;
    switch(iVar4) {
    case 0x2e:
      break;
    default:
      goto switchD_1e5dcdf4803_caseD_2f;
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
      goto switchD_1e5dcdf46bd_caseD_31;
    case 0x45:
    case 0x65:
      goto switchD_1e5dcdf4803_caseD_45;
    }
  default:
    pcVar10 = "invalid number; expected digit after \'-\'";
    goto LAB_1e5dcdf4b9c;
  }
LAB_1e5dcdf4809:
  FUN_1e5dcc29e30(param_1 + 10,(char)param_1[0x12]);
  iVar14 = 7;
  uVar3 = FUN_1e5dcdf5b40(param_1);
  switch(uVar3) {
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
    FUN_1e5dcc29e30(param_1 + 10,*(undefined1 *)((longlong)param_1 + 0x14));
    iVar4 = FUN_1e5dcdf5b40(param_1);
    uVar5 = iVar4 - 0x30;
    if (uVar5 < 0x36) {
LAB_1e5dcdf4860:
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch((&switchD_1e5dcdf4876::switchdataD_1e5dcdf4d90)[(int)uVar5]) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
        goto switchD_1e5dcdf4876_caseD_0;
      default:
        break;
      case 0x15:
      case 0x35:
        goto switchD_1e5dcdf4803_caseD_45;
      }
    }
switchD_1e5dcdf4803_caseD_2f:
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
    if (iVar14 == 5) {
      plVar13 = param_1 + 10;
      if (0xf < (ulonglong)param_1[0xd]) {
        plVar13 = (longlong *)*plVar13;
      }
      lVar8 = FUN_1e5dd0c6cb4(plVar13,&local_res10,10);
      piVar9 = (int *)FUN_1e5dd0c5c70();
      if (*piVar9 == 0) {
        param_1[0x10] = lVar8;
        return 5;
      }
    }
    else if (iVar14 == 6) {
      plVar13 = param_1 + 10;
      if (0xf < (ulonglong)param_1[0xd]) {
        plVar13 = (longlong *)*plVar13;
      }
      lVar8 = FUN_1e5dd0c6b4c(plVar13,&local_res10,10);
      piVar9 = (int *)FUN_1e5dd0c5c70();
      if (*piVar9 == 0) {
        param_1[0xf] = lVar8;
        return 6;
      }
    }
    plVar13 = param_1 + 10;
    if (0xf < (ulonglong)param_1[0xd]) {
      plVar13 = (longlong *)*plVar13;
    }
    lVar8 = FUN_1e5dd0cafd4(plVar13,&local_res10);
    param_1[0x11] = lVar8;
    return 7;
  default:
    pcVar10 = "invalid number; expected digit after \'.\'";
  }
  goto LAB_1e5dcdf4b9c;
switchD_1e5dcdf4803_caseD_45:
  goto LAB_1e5dcdf48aa;
switchD_1e5dcdf4876_caseD_0:
  FUN_1e5dcc29e30(param_1 + 10,*(undefined1 *)((longlong)param_1 + 0x14));
  iVar4 = FUN_1e5dcdf5b40(param_1);
  uVar5 = iVar4 - 0x30;
  if (0x35 < uVar5) goto switchD_1e5dcdf4803_caseD_2f;
  goto LAB_1e5dcdf4860;
LAB_1e5dcdf4aa0:
  iVar14 = iVar2;
  param_1[5] = 0;
  param_1[6] = param_1[6] + 1;
  goto switchD_1e5dcdf4803_caseD_2f;
switchD_1e5dcdf46ed_caseD_30:
  iVar4 = *(int *)((longlong)param_1 + 0x14);
switchD_1e5dcdf46bd_caseD_30:
  FUN_1e5dcc29e30(plVar13,iVar4);
  iVar4 = FUN_1e5dcdf5b40(param_1);
  if (iVar4 == 0x2e) goto LAB_1e5dcdf4809;
  if ((iVar4 - 0x45U & 0xffffffdf) != 0) goto switchD_1e5dcdf4803_caseD_2f;
LAB_1e5dcdf48aa:
  FUN_1e5dcc29e30(param_1 + 10,*(undefined1 *)((longlong)param_1 + 0x14));
  iVar14 = 7;
  param_1[4] = param_1[4] + 1;
  param_1[5] = param_1[5] + 1;
  if ((char)param_1[3] == '\0') {
    plVar13 = (longlong *)param_1[1];
    if (*(longlong *)plVar13[7] == 0) {
LAB_1e5dcdf4901:
      uVar5 = (**(code **)(*plVar13 + 0x38))();
    }
    else {
      iVar4 = *(int *)plVar13[10];
      if (iVar4 < 1) goto LAB_1e5dcdf4901;
      *(int *)plVar13[10] = iVar4 + -1;
      pbVar1 = *(byte **)plVar13[7];
      *(byte **)plVar13[7] = pbVar1 + 1;
      uVar5 = (uint)*pbVar1;
    }
    if (uVar5 == 0xffffffff) {
      plVar13 = (longlong *)*param_1;
      lVar8 = (longlong)*(int *)(*plVar13 + 4);
      uVar12 = 4;
      if (*(longlong *)(lVar8 + 0x48 + (longlong)plVar13) != 0) {
        uVar12 = uVar15;
      }
      uVar12 = uVar12 | *(uint *)(lVar8 + 0x10 + (longlong)plVar13) & 0x16 | 1;
      *(uint *)(lVar8 + 0x10 + (longlong)plVar13) = uVar12;
      uVar12 = uVar12 & *(uint *)(lVar8 + 0x14 + (longlong)plVar13);
      if (uVar12 != 0) {
        if ((uVar12 & 4) == 0) {
          pcVar10 = "ios_base::failbit set";
          if ((uVar12 & 2) == 0) {
            pcVar10 = "ios_base::eofbit set";
          }
        }
        else {
          pcVar10 = "ios_base::badbit set";
        }
        uVar11 = FUN_1e5dcc2e9d0(local_68,1);
        FUN_1e5dcc2f1b0(local_58,pcVar10,uVar11);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_58,&DAT_1e5dd2f17d0);
      }
    }
    *(uint *)((longlong)param_1 + 0x14) = uVar5;
  }
  else {
    *(undefined1 *)(param_1 + 3) = 0;
  }
  if (*(int *)((longlong)param_1 + 0x14) != -1) {
    local_res8[0] = (undefined1)*(int *)((longlong)param_1 + 0x14);
    FUN_1e5dcc4f570(param_1 + 7,local_res8);
  }
  iVar4 = *(int *)((longlong)param_1 + 0x14);
  if (iVar4 == 10) {
    param_1[6] = param_1[6] + 1;
    param_1[5] = 0;
  }
  else {
    switch(iVar4) {
    case 0x2b:
    case 0x2d:
      FUN_1e5dcc29e30(param_1 + 10);
      uVar3 = FUN_1e5dcdf5b40(param_1);
      switch(uVar3) {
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
        iVar4 = *(int *)((longlong)param_1 + 0x14);
        goto switchD_1e5dcdf4997_caseD_30;
      default:
        pcVar10 = "invalid number; expected digit after exponent sign";
      }
      goto LAB_1e5dcdf4b9c;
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
switchD_1e5dcdf4997_caseD_30:
      FUN_1e5dcc29e30(param_1 + 10,iVar4);
      param_1[4] = param_1[4] + 1;
      param_1[5] = param_1[5] + 1;
      if ((char)param_1[3] == '\0') {
        plVar13 = (longlong *)param_1[1];
        if (*(longlong *)plVar13[7] == 0) {
LAB_1e5dcdf4a1f:
          uVar5 = (**(code **)(*plVar13 + 0x38))();
        }
        else {
          iVar4 = *(int *)plVar13[10];
          if (iVar4 < 1) goto LAB_1e5dcdf4a1f;
          *(int *)plVar13[10] = iVar4 + -1;
          pbVar1 = *(byte **)plVar13[7];
          *(byte **)plVar13[7] = pbVar1 + 1;
          uVar5 = (uint)*pbVar1;
        }
        if (uVar5 == 0xffffffff) {
          plVar13 = (longlong *)*param_1;
          lVar8 = (longlong)*(int *)(*plVar13 + 4);
          uVar12 = 4;
          if (*(longlong *)(lVar8 + 0x48 + (longlong)plVar13) != 0) {
            uVar12 = uVar15;
          }
          uVar12 = uVar12 | *(uint *)(lVar8 + 0x10 + (longlong)plVar13) & 0x16 | 1;
          *(uint *)(lVar8 + 0x10 + (longlong)plVar13) = uVar12;
          uVar12 = uVar12 & *(uint *)(lVar8 + 0x14 + (longlong)plVar13);
          if (uVar12 != 0) {
            if ((uVar12 & 4) == 0) {
              pcVar10 = "ios_base::failbit set";
              if ((uVar12 & 2) == 0) {
                pcVar10 = "ios_base::eofbit set";
              }
            }
            else {
              pcVar10 = "ios_base::badbit set";
            }
            uVar11 = FUN_1e5dcc2e9d0(local_68,1);
            FUN_1e5dcc2f1b0(local_58,pcVar10,uVar11);
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0be040(local_58,&DAT_1e5dd2f17d0);
          }
        }
        *(uint *)((longlong)param_1 + 0x14) = uVar5;
      }
      else {
        *(undefined1 *)(param_1 + 3) = 0;
      }
      if (*(int *)((longlong)param_1 + 0x14) != -1) {
        local_res8[0] = (undefined1)*(int *)((longlong)param_1 + 0x14);
        FUN_1e5dcc4f570(param_1 + 7,local_res8);
      }
      iVar4 = *(int *)((longlong)param_1 + 0x14);
      iVar2 = 7;
      if (iVar4 == 10) goto LAB_1e5dcdf4aa0;
      switch(iVar4) {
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
        goto switchD_1e5dcdf4997_caseD_30;
      default:
        goto switchD_1e5dcdf4803_caseD_2f;
      }
    }
  }
  pcVar10 = "invalid number; expected \'+\', \'-\', or digit after exponent";
LAB_1e5dcdf4b9c:
  param_1[0xe] = (longlong)pcVar10;
  return 0xe;
}

