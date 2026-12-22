/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02f9e0
 * RVA: 0x42F9E0
 * Ghidra symbol: FUN_1e5dd02f9e0
 * Signature: undefined FUN_1e5dd02f9e0(void)
 */

ulonglong FUN_1e5dd02f9e0(longlong *param_1,int param_2,byte *param_3,ulonglong param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  longlong lVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  char *pcVar10;
  longlong lVar11;
  ulonglong uVar12;
  byte *pbVar13;
  longlong *plVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  bool bVar20;
  undefined8 local_res8;
  int local_res10;
  char local_88;
  char local_84;
  uint local_80;
  undefined4 uStack_7c;
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  
  local_88 = '\0';
  local_84 = '\0';
  uVar12 = (ulonglong)local_res8 >> 8;
  local_res8 = (char *)((ulonglong)local_res8 & 0xffffffffffffff00);
  uVar18 = param_4 & 0xffffffff;
  uVar15 = param_4 >> 7 & 0x1ffff01;
  local_80 = (uint)uVar15;
  if (param_1 == (longlong *)0x0) {
    return 1;
  }
  local_res10 = param_2;
  if (param_3 != (byte *)0x0) {
    lVar17 = -1;
    uVar19 = 0xffffffffffffffff;
    do {
      uVar19 = uVar19 + 1;
    } while (param_3[uVar19] != 0);
    if (8000000 < uVar19) {
      return 3;
    }
    switch(param_2) {
    case 0:
      if (uVar19 == 0) {
        return 3;
      }
      lVar17 = FUN_1e5dd02ef20(param_3,0,0,(param_4 & 0x204) != 0);
      if ((lVar17 == 0) && (iVar7 = FUN_1e5dd02f1a0(param_1,0,&local_res8,uVar18), iVar7 == 0)) {
        uVar6 = FUN_1e5dd0314b0(local_res8,param_3,param_1,uVar18);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
        return (ulonglong)uVar6;
      }
      uVar12 = FUN_1e5dd031410(param_3,param_1,uVar18);
      return uVar12;
    case 1:
      uVar12 = 0xffffffffffffffff;
      do {
        uVar15 = uVar12;
        uVar12 = uVar15 + 1;
      } while (param_3[uVar15 + 1] != 0);
      if (0x27 < uVar15) {
        return 0x1b;
      }
      if (((param_4 & 8) == 0) && (lVar11 = FUN_1e5dcff3000(param_3), lVar11 == 0)) {
        return 5;
      }
      local_80 = local_80 & 0xffffff00;
      pbVar13 = param_3;
      if ((0x19 < (byte)(*param_3 + 0x9f)) && (0x19 < (byte)(*param_3 + 0xbf))) {
        return 0x1b;
      }
      for (; uVar15 != 0; uVar15 = uVar15 - 1) {
        bVar1 = *pbVar13;
        if (9 < (byte)(bVar1 - 0x30)) {
          if ((char)bVar1 < 'a') {
            if (0x2f < (byte)(bVar1 - 0x2b)) {
              return 0x1b;
            }
            if ((0xffffffc0000dU >> ((ulonglong)(byte)(bVar1 - 0x2b) & 0x3f) & 1) == 0) {
              return 0x1b;
            }
          }
          else if ('z' < (char)bVar1) {
            return 0x1b;
          }
        }
        pbVar13 = pbVar13 + 1;
      }
      *(undefined1 *)((longlong)param_1 + 0x54) = 0;
      plVar14 = param_1;
      break;
    case 2:
      plVar14 = param_1 + 1;
      break;
    case 3:
      plVar14 = param_1 + 2;
      break;
    case 4:
      plVar14 = param_1 + 3;
      break;
    case 5:
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[5]);
      param_1[5] = 0;
      plVar14 = param_1 + 4;
      break;
    case 6:
      if (9 < (byte)(*param_3 - 0x30)) {
        return 4;
      }
      puVar8 = (undefined4 *)FUN_1e5dd0c5c70();
      *puVar8 = 0;
      uVar6 = FUN_1e5dd0c6c00(param_3,&local_res8,10);
      piVar9 = (int *)FUN_1e5dd0c5c70();
      if (*piVar9 != 0) {
        return 4;
      }
      if (0xffff < uVar6) {
        return 4;
      }
      if (*local_res8 == '\0') {
        lVar17 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_3);
        if (lVar17 == 0) {
          return 7;
        }
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[6]);
        param_1[6] = lVar17;
        *(short *)(param_1 + 10) = (short)uVar6;
        return 0;
      }
      return 4;
    case 7:
      local_res8 = (char *)CONCAT71((int7)uVar12,1);
      plVar14 = param_1 + 7;
      break;
    case 8:
      local_88 = (char)uVar15;
      plVar14 = param_1 + 8;
      uVar12 = uVar18 >> 8 & 0xffff01;
      *(undefined1 *)((longlong)param_1 + 0x52) = 1;
      local_84 = (char)uVar12;
      goto LAB_1e5dd02fce7;
    case 9:
      *(undefined1 *)((longlong)param_1 + 0x53) = 1;
      plVar14 = param_1 + 9;
      break;
    case 10:
      plVar14 = param_1 + 5;
      break;
    default:
      goto LAB_1e5dd0300c7;
    }
    uVar12 = 0;
LAB_1e5dd02fce7:
    bVar1 = (byte)local_res8;
    FUN_1e5dcfe85a0(local_78,((ulonglong)local_res8 & 0xff) + 1 + uVar19 * 3);
    if (((bVar1 != 0) && (*param_3 != 0x2f)) &&
       (iVar7 = thunk_FUN_1e5dcfe86d0(local_78,&DAT_1e5dd267d64,1), iVar7 != 0)) {
LAB_1e5dd02fe16:
      if (iVar7 == 100) {
        return 0x1f;
      }
      return 7;
    }
    if ((char)local_80 == '\0') {
      iVar7 = FUN_1e5dcfe8500(local_78,param_3);
      if (iVar7 != 0) goto LAB_1e5dd02fe16;
      pcVar10 = (char *)FUN_1e5dcc0eab0(local_78);
      cVar5 = *pcVar10;
      while (cVar5 != '\0') {
        if ((((cVar5 == '%') &&
             (((cVar5 = pcVar10[1], (byte)(cVar5 - 0x30U) < 10 || ((byte)(cVar5 + 0x9fU) < 6)) ||
              ((byte)(cVar5 + 0xbfU) < 6)))) &&
            (((cVar3 = pcVar10[2], (byte)(cVar3 - 0x30U) < 10 || ((byte)(cVar3 + 0x9fU) < 6)) ||
             ((byte)(cVar3 + 0xbfU) < 6)))) &&
           ((('@' < cVar5 && (cVar5 < '[')) || (('@' < cVar3 && (cVar3 < '[')))))) {
          cVar5 = FUN_1e5dcfe8270(cVar5);
          pcVar10[1] = cVar5;
          cVar5 = FUN_1e5dcfe8270(pcVar10[2]);
          pcVar10[2] = cVar5;
          pcVar10 = pcVar10 + 3;
        }
        else {
          pcVar10 = pcVar10 + 1;
        }
        cVar5 = *pcVar10;
      }
    }
    else {
      while (pcVar10 = local_res8, bVar2 = *param_3, bVar2 != 0) {
        if (bVar2 == 0x20) {
          if (local_88 == '\0') goto LAB_1e5dd02fd9d;
          iVar7 = thunk_FUN_1e5dcfe86d0(local_78,&DAT_1e5dd270068,1);
          if (iVar7 != 0) {
            return 7;
          }
          param_3 = param_3 + 1;
        }
        else {
          if (((((byte)(bVar2 - 0x2d) < 0x33) &&
               ((0x43ffffff01ffbU >> ((ulonglong)(bVar2 - 0x2d & 0xff) & 0x3f) & 1) != 0)) ||
              ((byte)(bVar2 + 0x9f) < 0x1a)) || (bVar2 == 0x7e)) {
LAB_1e5dd02fde4:
            uVar16 = 1;
            pbVar13 = param_3;
          }
          else {
            if (bVar2 == 0x2f) {
              if (bVar1 != 0) goto LAB_1e5dd02fde4;
            }
            else if ((bVar2 == 0x3d) && ((char)uVar12 != '\0')) {
              uVar12 = 0;
              goto LAB_1e5dd02fde4;
            }
LAB_1e5dd02fd9d:
            uVar16 = 3;
            local_res8._3_5_ = SUB85(pcVar10,3);
            local_res8._0_3_ =
                 CONCAT12("0123456789abcdef"[bVar2 & 0xf],
                          CONCAT11("0123456789abcdef"[bVar2 >> 4],0x25));
            pbVar13 = (byte *)&local_res8;
          }
          iVar7 = thunk_FUN_1e5dcfe86d0(local_78,pbVar13,uVar16);
          if (iVar7 != 0) goto LAB_1e5dd02fe16;
          param_3 = param_3 + 1;
        }
      }
    }
    lVar11 = FUN_1e5dcc0eab0(local_78);
    if ((local_84 == '\0') || (lVar11 == 0)) {
      if ((local_res10 == 5) &&
         ((lVar17 = FUN_1e5dcc0eaa0(local_78), lVar17 != 0 || ((param_4 & 0x400) == 0)))) {
        bVar20 = false;
        if (lVar17 != 0) {
          if ((char)local_80 == '\0') {
            local_res8 = (char *)0x0;
            iVar7 = FUN_1e5dcfe5f00(lVar11,lVar17,&local_res8,&local_80,3);
            if ((iVar7 != 0) ||
               (iVar7 = FUN_1e5dd030470(param_1,local_res8,CONCAT44(uStack_7c,local_80)), iVar7 != 0
               )) {
              bVar20 = true;
            }
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
            bVar20 = !bVar20;
          }
          else {
            iVar7 = FUN_1e5dd030470(param_1,lVar11,lVar17);
            bVar20 = iVar7 == 0;
          }
          if (bVar20) goto LAB_1e5dd030040;
        }
        FUN_1e5dcfe8570(local_78);
        return 0x15;
      }
    }
    else {
      lVar4 = param_1[8];
      if (lVar4 == 0) {
        lVar17 = 0;
        bVar20 = false;
      }
      else {
        do {
          lVar17 = lVar17 + 1;
        } while (*(char *)(lVar4 + lVar17) != '\0');
        if ((lVar17 == 0) || (*(char *)(lVar4 + -1 + lVar17) == '&')) {
          bVar20 = false;
        }
        else {
          bVar20 = true;
        }
      }
      if (lVar17 != 0) {
        FUN_1e5dcfe85a0(local_58,8000000);
        iVar7 = thunk_FUN_1e5dcfe86d0(local_58,param_1[8],lVar17);
        if ((iVar7 == 0) &&
           (((!bVar20 || (iVar7 = thunk_FUN_1e5dcfe86d0(local_58,&DAT_1e5dd190dd8,1), iVar7 == 0))
            && (iVar7 = FUN_1e5dcfe8500(local_58,lVar11), iVar7 == 0)))) {
          FUN_1e5dcfe8570(local_78);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*plVar14);
          lVar17 = FUN_1e5dcc0eab0(local_58);
          *plVar14 = lVar17;
          return 0;
        }
        FUN_1e5dcfe8570(local_78);
        return 7;
      }
    }
LAB_1e5dd030040:
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*plVar14);
    *plVar14 = lVar11;
    return 0;
  }
  switch(param_2) {
  case 0:
    goto switchD_1e5dd02fa7d_caseD_0;
  case 1:
    *(undefined1 *)((longlong)param_1 + 0x54) = 0;
    plVar14 = param_1;
    goto LAB_1e5dd02fad8;
  case 2:
    lVar17 = 8;
    break;
  case 3:
    lVar17 = 0x10;
    break;
  case 4:
    lVar17 = 0x18;
    break;
  case 5:
    lVar17 = 0x20;
    break;
  case 6:
    *(undefined2 *)(param_1 + 10) = 0;
    lVar17 = 0x30;
    break;
  case 7:
    lVar17 = 0x38;
    break;
  case 8:
    *(undefined1 *)((longlong)param_1 + 0x52) = 0;
    lVar17 = 0x40;
    break;
  case 9:
    *(undefined1 *)((longlong)param_1 + 0x53) = 0;
    lVar17 = 0x48;
    break;
  case 10:
    lVar17 = 0x28;
    break;
  default:
LAB_1e5dd0300c7:
    return 9;
  }
  plVar14 = (longlong *)(lVar17 + (longlong)param_1);
  if ((longlong *)(lVar17 + (longlong)param_1) == (longlong *)0x0) {
switchD_1e5dd02fa7d_caseD_0:
    FUN_1e5dd0303f0(param_1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
  }
  else {
LAB_1e5dd02fad8:
    if (*plVar14 != 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
      *plVar14 = 0;
      return 0;
    }
  }
  return 0;
}

