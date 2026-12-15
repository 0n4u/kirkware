/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffbd50
 * RVA: 0x3FBD50
 * Ghidra symbol: FUN_1e5dcffbd50
 * Signature: undefined FUN_1e5dcffbd50(void)
 */

int FUN_1e5dcffbd50(longlong param_1,int *param_2,int *param_3)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  longlong *plVar16;
  char cVar17;
  int iVar18;
  char local_res18 [8];
  ulonglong local_res20;
  int local_e8;
  char local_e4;
  char local_e3;
  char local_e2;
  char local_e1;
  char local_e0 [8];
  int local_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int local_c8 [4];
  int local_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  iVar6 = 0;
  local_res18[0] = '\0';
  local_e4 = '\0';
  local_e8 = 0;
  if ((param_3 == (int *)0x0) || (*param_3 != -0x3f212453)) {
    return 2;
  }
  if (*(char *)(param_1 + 0x26c) != '\0') {
    iVar6 = 0x2a;
    local_e8 = 0x2a;
    FUN_1e5dcffb790(param_3,0x2a);
    if (param_3[0x18] != 0x10) {
      param_3[0x18] = 0x10;
      *(int *)(*(longlong *)(param_3 + 0x3a) + 8) = *(int *)(*(longlong *)(param_3 + 0x3a) + 8) + -1
      ;
      if (*(int *)(*(longlong *)(param_3 + 0x3a) + 8) == 0) {
        FUN_1e5dcffd210();
      }
      if (*(longlong *)(param_3 + 6) != 0) {
        FUN_1e5dcffdd10(param_3 + 0x10);
      }
      param_3[6] = 0;
      param_3[7] = 0;
      FUN_1e5dcff9b40(param_3);
    }
  }
  do {
    cVar17 = *(char *)(param_1 + 0x26a);
    iVar18 = 0;
    iVar8 = 0;
    local_res20 = local_res20 & 0xffffffffffffff00;
    *(undefined1 *)(param_1 + 0x26a) = 0;
    if ((cVar17 != '\0') && (lVar9 = FUN_1e5dcc0eab0(param_1 + 0x50), lVar9 != 0)) {
      uVar10 = FUN_1e5dcc0eaa0(lVar9);
      FUN_1e5dcffb6b0(param_1,uVar10);
    }
    if ((param_3[0x18] - 4U < 0xc) && (*(longlong *)(param_3 + 6) == 0)) {
      return 4;
    }
    cVar17 = '\0';
    iVar7 = iVar18;
    if (param_3[0x18] - 3U < 0xd) {
      cVar5 = FUN_1e5dcffbbf0(param_3,param_2,&local_res20,&local_e8);
      iVar6 = local_e8;
      cVar17 = (char)local_res20;
      if (cVar5 == '\0') goto LAB_1e5dcffbe98;
    }
    else {
LAB_1e5dcffbe98:
      plVar16 = (longlong *)(param_3 + 6);
      iVar14 = param_3[0x18];
      iVar4 = local_e8;
      switch(iVar14) {
      case 0:
        local_e8 = FUN_1e5dd032db0(param_3);
        iVar6 = local_e8;
        iVar4 = local_e8;
        iVar7 = iVar8;
        if (local_e8 == 0) {
          if (param_3[0x18] != 2) {
            param_3[0x18] = 2;
          }
          FUN_1e5dd007230(local_a8,param_3,1);
          goto switchD_1e5dcffbeb7_caseD_2;
        }
        break;
      case 1:
      case 0x10:
      case 0x11:
        break;
      case 2:
switchD_1e5dcffbeb7_caseD_2:
        piVar13 = (int *)FUN_1e5dd007230(local_98,param_3,2);
        iVar6 = piVar13[1];
        iVar7 = piVar13[2];
        iVar14 = piVar13[3];
        *param_2 = *piVar13;
        param_2[1] = iVar6;
        param_2[2] = iVar7;
        param_2[3] = iVar14;
        iVar6 = param_3[0x26e];
        if (iVar6 != 0) {
          piVar13 = (int *)FUN_1e5dd010ae0(local_88);
          local_d8 = *piVar13;
          iStack_d4 = piVar13[1];
          iStack_d0 = piVar13[2];
          iStack_cc = piVar13[3];
          FUN_1e5dcffb440(param_3,&local_d8,iVar6,10);
        }
        iVar6 = param_3[0x26f];
        if (iVar6 != 0) {
          piVar13 = (int *)FUN_1e5dd010ae0(local_78);
          local_d8 = *piVar13;
          iStack_d4 = piVar13[1];
          iStack_d0 = piVar13[2];
          iStack_cc = piVar13[3];
          FUN_1e5dcffb440(param_3,&local_d8,iVar6,2);
        }
        if (param_3[0x18] != 3) {
          param_3[0x18] = 3;
          FUN_1e5dd032d10(param_3);
        }
      case 3:
        iVar6 = FUN_1e5dcff2d60(param_3,&local_e3);
        if (iVar6 == 0x59) {
          if (param_3[0x18] != 1) {
            param_3[0x18] = 1;
          }
          FUN_1e5dcffdd10(param_3 + 8);
          FUN_1e5dcffdb20(param_1 + 0x50,param_3);
          local_e8 = 0;
          iVar6 = 0;
          iVar4 = local_e8;
          iVar7 = iVar8;
        }
        else {
          lVar9 = *(longlong *)(param_3 + 0x3a);
          lVar12 = FUN_1e5dcc0eab0(lVar9 + 0x50);
          if (lVar12 != 0) {
            uVar10 = FUN_1e5dcc0eaa0(lVar12);
            FUN_1e5dcffb6b0(lVar9,uVar10);
          }
          iVar4 = iVar6;
          iVar7 = iVar18;
          if (iVar6 == 0) {
            piVar13 = (int *)FUN_1e5dd007230(local_68,param_3);
            iVar7 = piVar13[1];
            iVar14 = piVar13[2];
            iVar3 = piVar13[3];
            *param_2 = *piVar13;
            param_2[1] = iVar7;
            param_2[2] = iVar14;
            param_2[3] = iVar3;
            if (local_e3 == '\0') {
              iVar7 = -1;
              if (local_e2 == '\0') {
                if (param_3[0x18] != 5) {
                  param_3[0x18] = 5;
                }
              }
              else {
                if ((*(char *)(*(longlong *)(param_3 + 6) + 0x3be) == '\0') &&
                   (cVar5 = FUN_1e5dd002d70(*(longlong *)(param_3 + 6),0), cVar5 != '\0')) {
                  FUN_1e5dcffd350(*(undefined8 *)(param_3 + 0x3a));
                }
                if (param_3[0x18] != 7) {
                  param_3[0x18] = 7;
                }
              }
            }
            else {
              iVar7 = iVar18;
              if (param_3[0x18] != 4) {
                param_3[0x18] = 4;
                iVar7 = iVar8;
              }
            }
          }
        }
        break;
      case 4:
        lVar9 = *plVar16;
        local_res20 = 0;
        if (*(char *)(lVar9 + 0x3b8) == '\0') {
          if (*(char *)(lVar9 + 0x3c0) == '\0') {
            uVar10 = *(undefined8 *)(lVar9 + 0x68);
          }
          else {
            uVar10 = *(undefined8 *)(lVar9 + 0x98);
          }
        }
        else {
          uVar10 = *(undefined8 *)(lVar9 + 0xf0);
        }
        local_res20 = FUN_1e5dd0136b0(param_3,uVar10);
        if (local_res20 != 0) {
          *(ulonglong *)(param_3 + 0x350) = local_res20;
          *(undefined1 *)(param_3 + 0x358) = 1;
          FUN_1e5dcfe9190(param_3,"Hostname \'%s\' was found in DNS cache");
        }
        iVar8 = 0;
        if (local_res20 == 0) {
          iVar8 = FUN_1e5dd0144d0(param_3,&local_res20);
        }
        iVar7 = FUN_1e5dcffd3e0(param_1,param_3);
        iVar4 = local_e8;
        if (iVar7 == 0) {
          if (local_res20 == 0) {
            iVar6 = iVar8;
            iVar4 = iVar8;
            if (iVar8 != 0) {
              cVar17 = '\x01';
            }
          }
          else {
            iVar6 = FUN_1e5dd013e90(param_3,&local_e1);
            iVar4 = iVar6;
            if (iVar6 == 0) {
              iVar7 = -1;
              if (local_e1 == '\0') {
                if (param_3[0x18] != 5) {
                  param_3[0x18] = 5;
                }
              }
              else if (param_3[0x18] != 7) {
                param_3[0x18] = 7;
              }
            }
            else {
              param_3[6] = 0;
              param_3[7] = 0;
              cVar17 = '\x01';
            }
          }
        }
        break;
      case 5:
        iVar6 = FUN_1e5dd0025d0(param_3,0,0,local_e0);
        local_e8 = iVar6;
        if (local_e0[0] == '\0') {
          iVar4 = iVar6;
          iVar7 = iVar8;
          if (iVar6 == 0) break;
        }
        else if (iVar6 == 0) {
          if ((*(char *)(*plVar16 + 0x3be) == '\0') &&
             (cVar5 = FUN_1e5dd002d70(*plVar16,0), cVar5 != '\0')) {
            lVar9 = *(longlong *)(param_3 + 0x3a);
            lVar12 = FUN_1e5dcc0eab0(lVar9 + 0x50);
            if (lVar12 != 0) {
              uVar10 = FUN_1e5dcc0eaa0(lVar12);
              FUN_1e5dcffb6b0(lVar9,uVar10);
            }
          }
          goto LAB_1e5dcffc1be;
        }
LAB_1e5dcffc24a:
        iVar6 = local_e8;
        FUN_1e5dcffb790(param_3,local_e8);
LAB_1e5dcffc257:
        cVar17 = '\x01';
        iVar4 = local_e8;
        iVar7 = iVar8;
        break;
      case 6:
        iVar6 = FUN_1e5dd026e70(param_3,local_res18);
        local_e8 = iVar6;
        if (iVar6 != 0) goto LAB_1e5dcffc257;
LAB_1e5dcffc1be:
        iVar4 = local_e8;
        iVar7 = -1;
        if (param_3[0x18] != 7) {
          param_3[0x18] = 7;
        }
        break;
      case 7:
        if (iVar6 == 0) {
          if (*(char *)(*plVar16 + 0x3be) == '\0') {
            lVar9 = *plVar16;
            local_res18[0] = '\0';
            cVar5 = FUN_1e5dd002d10(lVar9,0);
            if (cVar5 == '\0') {
              if (*(char *)(lVar9 + 0x3c5) == '\0') goto LAB_1e5dcffc2c7;
            }
            else if (*(char *)(lVar9 + 0x3c5) == '\0') {
LAB_1e5dcffc2c7:
              pcVar2 = *(code **)(*(longlong *)(lVar9 + 0x3e0) + 0x28);
              if (pcVar2 == (code *)0x0) {
                local_res18[0] = '\x01';
              }
              else {
                iVar6 = (*pcVar2)(param_3,local_res18);
                if (iVar6 != 0) goto LAB_1e5dcffc2f5;
              }
              *(undefined1 *)(lVar9 + 0x3c5) = 1;
            }
            else if (*(longlong *)(*(longlong *)(lVar9 + 0x3e0) + 0x30) == 0) {
              local_res18[0] = '\x01';
            }
LAB_1e5dcffc2f5:
            iVar14 = param_3[0x18];
            local_e8 = iVar6;
            if (iVar6 != 0) goto LAB_1e5dcffc327;
            if (local_res18[0] != '\0') goto LAB_1e5dcffc390;
            if (iVar14 != 8) {
              param_3[0x18] = 8;
            }
            iVar4 = iVar6;
            iVar7 = -1;
          }
          else {
            param_3[0x18] = 9;
            iVar7 = -1;
          }
        }
        else {
LAB_1e5dcffc327:
          FUN_1e5dcffb790(param_3,iVar6);
          cVar17 = '\x01';
          iVar4 = local_e8;
          iVar7 = iVar8;
        }
        break;
      case 8:
        lVar9 = *plVar16;
        if ((lVar9 == 0) || (*(longlong *)(*(longlong *)(lVar9 + 0x3e0) + 0x30) == 0)) {
          local_res18[0] = '\x01';
          local_e8 = 0;
        }
        else {
          local_res18[0] = '\0';
          local_e8 = (**(code **)(*(longlong *)(lVar9 + 0x3e0) + 0x30))(param_3,local_res18);
          iVar14 = param_3[0x18];
          if (local_e8 != 0) goto LAB_1e5dcffc24a;
        }
        iVar6 = local_e8;
        iVar4 = local_e8;
        iVar7 = iVar8;
        if (local_res18[0] != '\0') {
LAB_1e5dcffc390:
          if (iVar14 != 9) {
            param_3[0x18] = 9;
          }
          iVar6 = local_e8;
          iVar4 = local_e8;
          iVar7 = -1;
        }
        break;
      case 9:
        iVar7 = FUN_1e5dcffd480(param_3,&local_res20);
        iVar6 = local_e8;
        cVar17 = (char)local_res20;
        iVar4 = local_e8;
        break;
      case 10:
        lVar9 = *plVar16;
        if ((lVar9 == 0) || (*(longlong *)(*(longlong *)(lVar9 + 0x3e0) + 0x38) == 0)) {
          local_e4 = '\x01';
          local_e8 = 0;
        }
        else {
          local_e4 = '\0';
          iVar6 = (**(code **)(*(longlong *)(lVar9 + 0x3e0) + 0x38))(param_3,&local_e4);
          iVar14 = param_3[0x18];
          local_e8 = iVar6;
          if (iVar6 != 0) {
            FUN_1e5dcffb790(param_3,iVar6);
            cVar17 = '\x01';
            iVar4 = local_e8;
            iVar7 = iVar8;
            break;
          }
        }
        iVar6 = local_e8;
        iVar4 = local_e8;
        iVar7 = iVar8;
        if (local_e4 != '\0') {
          uVar11 = (ulonglong)(0xc - (*(char *)(*(longlong *)(param_3 + 6) + 0x3c4) != '\0'));
LAB_1e5dcffc456:
          iVar6 = local_e8;
          if (iVar14 != (int)uVar11) {
            pcVar2 = *(code **)(&DAT_1e5dd1b1240 + uVar11 * 8);
            param_3[0x18] = (int)uVar11;
            if (pcVar2 != (code *)0x0) {
              (*pcVar2)(param_3);
              iVar4 = local_e8;
              iVar7 = -1;
              break;
            }
          }
          goto LAB_1e5dcffc588;
        }
        break;
      case 0xb:
        local_c8[0] = 0;
        iVar6 = 0;
        pcVar2 = *(code **)(*(longlong *)(*plVar16 + 0x3e0) + 0x20);
        if (pcVar2 != (code *)0x0) {
          iVar6 = (*pcVar2)(param_3,local_c8);
          iVar14 = param_3[0x18];
        }
        local_e8 = iVar6;
        if (iVar6 == 0) {
          iVar4 = iVar6;
          iVar7 = iVar8;
          if (local_c8[0] != 0) {
            uVar11 = 10;
            if (local_c8[0] == 1) {
              uVar11 = 0xc;
            }
            goto LAB_1e5dcffc456;
          }
        }
        else {
          FUN_1e5dcffb790(param_3,iVar6);
          cVar17 = '\x01';
          iVar4 = local_e8;
          iVar7 = iVar8;
        }
        break;
      case 0xc:
        if ((*(char *)(*plVar16 + 0x3ce) != '\0') &&
           (lVar9 = FUN_1e5dcc0eab0(param_1 + 0x50), lVar9 != 0)) {
          uVar10 = FUN_1e5dcc0eaa0(lVar9);
          FUN_1e5dcffb6b0(param_1,uVar10);
        }
        lVar9 = *plVar16;
        if ((*(longlong *)(lVar9 + 0x400) == -1) && (*(longlong *)(lVar9 + 0x408) == -1)) {
          if ((*(char *)((longlong)param_3 + 0x135e) != '\0') &&
             ((*(uint *)(*(longlong *)(lVar9 + 0x3e0) + 0x9c) & 0x1000) == 0)) {
            *(undefined1 *)(*(longlong *)(param_3 + 0x4dc) + 0x40) = 7;
          }
          if (param_3[0x18] != 0xf) {
            param_3[0x18] = 0xf;
            iVar4 = local_e8;
            iVar7 = -1;
            break;
          }
        }
        else if (param_3[0x18] != 0xd) {
          param_3[0x18] = 0xd;
        }
LAB_1e5dcffc588:
        iVar4 = local_e8;
        iVar7 = -1;
        break;
      case 0xd:
        iVar7 = FUN_1e5dcffd7a0(param_3,param_2,&local_res20,&local_e8);
        iVar6 = local_e8;
        cVar17 = (char)local_res20;
        iVar4 = local_e8;
        break;
      case 0xe:
        iVar6 = FUN_1e5dd007590(param_3);
        if (iVar6 == 0) {
          local_d8 = *param_2;
          iStack_d4 = param_2[1];
          iStack_d0 = param_2[2];
          iStack_cc = param_2[3];
          iVar6 = FUN_1e5dd0343d0(param_3,&local_d8);
          if (iVar6 == 0) {
            lVar9 = 0;
            lVar12 = 0;
            if (*(longlong *)(param_3 + 200) != 0) {
              local_d8 = *param_2;
              iStack_d4 = param_2[1];
              iStack_d0 = param_2[2];
              iStack_cc = param_2[3];
              lVar12 = FUN_1e5dd006fe0(param_3 + 0x2a6);
            }
            if (*(longlong *)(param_3 + 0xca) != 0) {
              local_d8 = *param_2;
              iStack_d4 = param_2[1];
              iStack_d0 = param_2[2];
              iStack_cc = param_2[3];
              lVar9 = FUN_1e5dd006fe0(param_3 + 0x2b2);
            }
            iVar4 = iVar6;
            if ((lVar12 == 0) && (lVar9 == 0)) {
              if (param_3[0x18] != 0xd) {
                param_3[0x18] = 0xd;
              }
              local_d8 = *param_2;
              iStack_d4 = param_2[1];
              iStack_d0 = param_2[2];
              iStack_cc = param_2[3];
              FUN_1e5dd007700(param_3,&local_d8);
              iVar7 = -1;
            }
            else {
              if (lVar12 < lVar9) {
                piVar13 = (int *)FUN_1e5dd010ae0(local_48);
              }
              else {
                piVar13 = (int *)FUN_1e5dd010ae0(local_58);
                lVar9 = lVar12;
              }
              local_d8 = *piVar13;
              iStack_d4 = piVar13[1];
              iStack_d0 = piVar13[2];
              iStack_cc = piVar13[3];
              FUN_1e5dcffb440(param_3,&local_d8,lVar9,0xb);
            }
            break;
          }
        }
        else {
          iVar6 = 0x2a;
        }
        if (((*(byte *)(*(longlong *)(*plVar16 + 0x3e0) + 0x9c) & 2) == 0) && (iVar6 != 0x5c)) {
          FUN_1e5dd004d60(*plVar16,2);
        }
        FUN_1e5dcffb790(param_3,iVar6);
        iVar4 = iVar6;
        break;
      case 0xf:
        iVar7 = -1;
        if ((*plVar16 != 0) &&
           (iVar8 = FUN_1e5dcffb790(param_3,iVar6), local_e8 = iVar6, iVar6 == 0)) {
          iVar6 = iVar8;
          local_e8 = iVar8;
        }
        iVar4 = local_e8;
        if ((*(char *)((longlong)param_3 + 0x135e) == '\0') ||
           (*(char *)(*(longlong *)(param_3 + 0x4dc) + 0x40) == '\a')) {
          if (param_3[0x18] != 0x10) {
            param_3[0x18] = 0x10;
            *(int *)(*(longlong *)(param_3 + 0x3a) + 8) =
                 *(int *)(*(longlong *)(param_3 + 0x3a) + 8) + -1;
            if (*(int *)(*(longlong *)(param_3 + 0x3a) + 8) == 0) {
              FUN_1e5dcffd210();
            }
            if (*(longlong *)(param_3 + 6) != 0) {
              FUN_1e5dcffdd10(param_3 + 0x10);
            }
            param_3[6] = 0;
            param_3[7] = 0;
            FUN_1e5dcff9b40(param_3);
            iVar4 = local_e8;
          }
        }
        else if (param_3[0x18] != 0) {
          param_3[0x18] = 0;
        }
        break;
      default:
        return 4;
      }
      local_e8 = iVar4;
      iVar8 = param_3[0x18];
      if ((((iVar8 - 3U < 6) && (iVar7 != -1)) && (*(char *)(param_1 + 0x26a) == '\0')) &&
         (lVar9 = FUN_1e5dd004fa0(param_3,param_2), lVar9 < 0)) {
        if (iVar8 < 9) {
          local_b8 = param_3[0x2da];
          iStack_b4 = param_3[0x2db];
          iStack_b0 = param_3[0x2dc];
          iStack_ac = param_3[0x2dd];
        }
        else {
          local_b8 = param_3[0x2de];
          iStack_b4 = param_3[0x2df];
          iStack_b0 = param_3[0x2e0];
          iStack_ac = param_3[0x2e1];
        }
        if (param_3[0x18] == 4) {
          local_d8 = local_b8;
          iStack_d4 = iStack_b4;
          iStack_d0 = iStack_b0;
          iStack_cc = iStack_ac;
          local_b8 = *param_2;
          iStack_b4 = param_2[1];
          iStack_b0 = param_2[2];
          iStack_ac = param_2[3];
          FUN_1e5dd010b70(&local_b8,&local_d8);
          FUN_1e5dcfe90a0(param_3,"Resolving timed out after %lld milliseconds");
        }
        else {
          local_d8 = *param_2;
          iStack_d4 = param_2[1];
          iStack_d0 = param_2[2];
          iStack_cc = param_2[3];
          if (param_3[0x18] == 5) {
            FUN_1e5dd010b70(&local_d8,&local_b8);
            FUN_1e5dcfe90a0(param_3,"Connection timed out after %lld milliseconds");
          }
          else {
            lVar9 = *(longlong *)(param_3 + 0x40);
            uVar10 = FUN_1e5dd010b70(&local_d8,&local_b8);
            if (lVar9 == -1) {
              FUN_1e5dcfe90a0(param_3,
                              "Operation timed out after %lld milliseconds with %lld bytes received"
                              ,uVar10,*(undefined8 *)(param_3 + 0x44));
            }
            else {
              FUN_1e5dcfe90a0(param_3,
                              "Operation timed out after %lld milliseconds with %lld out of %lld bytes received"
                              ,uVar10,*(undefined8 *)(param_3 + 0x44),lVar9);
            }
          }
        }
        iVar6 = 0x1c;
        local_e8 = 0x1c;
        if (*(longlong *)(param_3 + 6) != 0) {
          if (9 < param_3[0x18]) {
            FUN_1e5dd004d60(*(longlong *)(param_3 + 6),2);
            cVar17 = '\x01';
          }
          FUN_1e5dcffb790(param_3,0x1c);
        }
      }
    }
    iVar8 = param_3[0x18];
    if (iVar8 < 0x10) {
      if (iVar6 == 0) {
        if ((*(longlong *)(param_3 + 6) != 0) && (iVar8 = FUN_1e5dd007590(param_3), iVar8 != 0)) {
          iVar6 = 0x2a;
          local_e8 = 0x2a;
          FUN_1e5dd004d60(*(undefined8 *)(param_3 + 6),2);
          uVar1 = param_3[0x18];
          uVar15 = (0xe < (int)uVar1) + 0xf;
          if (uVar1 != uVar15) {
            param_3[0x18] = uVar15;
            if ((0xe < (int)uVar1) &&
               (*(int *)(*(longlong *)(param_3 + 0x3a) + 8) =
                     *(int *)(*(longlong *)(param_3 + 0x3a) + 8) + -1,
               *(int *)(*(longlong *)(param_3 + 0x3a) + 8) == 0)) {
              FUN_1e5dcffd210();
            }
            if (*(code **)(&DAT_1e5dd1b1240 + (ulonglong)uVar15 * 8) != (code *)0x0) {
              (**(code **)(&DAT_1e5dd1b1240 + (ulonglong)uVar15 * 8))(param_3);
            }
          }
          goto LAB_1e5dcffca18;
        }
      }
      else {
        lVar9 = FUN_1e5dcc0eab0(param_1 + 0x50);
        if (lVar9 != 0) {
          uVar10 = FUN_1e5dcc0eaa0(lVar9);
          FUN_1e5dcffb6b0(param_1,uVar10);
        }
        lVar9 = *(longlong *)(param_3 + 6);
        if (lVar9 == 0) {
          if (param_3[0x18] == 3) {
            FUN_1e5dd0076d0(param_3);
          }
        }
        else if (cVar17 != '\0') {
          FUN_1e5dcffdd10(param_3 + 0x10);
          param_3[6] = 0;
          param_3[7] = 0;
          FUN_1e5dd000280(param_3,lVar9);
        }
        if (param_3[0x18] != 0x10) {
          param_3[0x18] = 0x10;
          *(int *)(*(longlong *)(param_3 + 0x3a) + 8) =
               *(int *)(*(longlong *)(param_3 + 0x3a) + 8) + -1;
          if (*(int *)(*(longlong *)(param_3 + 0x3a) + 8) == 0) {
            FUN_1e5dcffd210();
          }
          if (*(longlong *)(param_3 + 6) != 0) {
            FUN_1e5dcffdd10(param_3 + 0x10);
          }
          *(longlong *)(param_3 + 6) = 0;
          FUN_1e5dcff9b40(param_3);
        }
LAB_1e5dcffca18:
        iVar7 = -1;
      }
      iVar8 = param_3[0x18];
    }
    if (iVar8 == 0x10) {
      if (*(code **)(param_3 + 0x27e) == (code *)0x0) {
        param_3[0x22] = 1;
        *(int **)(param_3 + 0x24) = param_3;
        param_3[0x26] = iVar6;
        FUN_1e5dcffdb20(param_1 + 0x10,param_3 + 0x1a,param_3 + 0x1a);
      }
      else {
        (**(code **)(param_3 + 0x27e))(param_3,iVar6);
      }
      if (param_3[0x18] != 0x11) {
        param_3[0x18] = 0x11;
      }
      FUN_1e5dcffdd10(param_3 + 8);
      FUN_1e5dcffdb20(param_1 + 0x70,param_3,param_3 + 8);
      return 0;
    }
    if ((iVar7 != -1) && (*(char *)(param_1 + 0x26a) == '\0')) {
      param_3[0x19] = iVar6;
      return iVar7;
    }
  } while( true );
}

