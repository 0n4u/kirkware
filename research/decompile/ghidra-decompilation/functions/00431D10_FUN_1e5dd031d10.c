/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd031d10
 * RVA: 0x431D10
 * Ghidra symbol: FUN_1e5dd031d10
 * Signature: undefined FUN_1e5dd031d10(void)
 */

ulonglong FUN_1e5dd031d10(char *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  char *_Str2;
  byte *pbVar9;
  ulonglong uVar10;
  int *piVar11;
  ulonglong uVar12;
  byte local_res10 [8];
  ulonglong local_res18;
  longlong local_res20;
  longlong local_68;
  char *local_60;
  char *local_58;
  undefined1 local_50 [16];
  
  uVar12 = param_2 * param_3;
  local_res18 = 0;
  piVar3 = (int *)**(undefined8 **)(*(longlong *)(param_4 + 0x1370) + 0x30);
  local_res20 = param_4;
  if (piVar3[3] == 0) {
    if (*piVar3 == 0) {
      if (uVar12 == 0) {
        return 0;
      }
      *piVar3 = ((byte)(*param_1 - 0x30U) < 10) + 1;
    }
    else if (uVar12 == 0) {
      return 0;
    }
    do {
      local_res10[0] = param_1[local_res18];
      if (*(longlong *)(piVar3 + 4) == 0) {
        lVar7 = FUN_1e5dd042380();
        *(longlong *)(piVar3 + 4) = lVar7;
        if (lVar7 != 0) {
          piVar3[8] = 0;
          piVar3[9] = 0;
          piVar3[6] = 0;
          FUN_1e5dcfe85a0(lVar7 + 0xa0,10000);
          goto LAB_1e5dd031dd3;
        }
LAB_1e5dd032819:
        piVar3[3] = 0x1b;
        goto LAB_1e5dd032820;
      }
LAB_1e5dd031dd3:
      piVar11 = piVar3 + 1;
      lVar4 = *(longlong *)(piVar3 + 4);
      lVar7 = lVar4 + 0xa0;
      iVar5 = thunk_FUN_1e5dcfe86d0(lVar7,local_res10,1);
      if (iVar5 != 0) goto LAB_1e5dd032819;
      lVar8 = FUN_1e5dcc0eaa0(lVar7);
      _Str2 = (char *)FUN_1e5dcc0eab0(lVar7);
      if (*piVar3 != 1) {
        if (*piVar3 == 2) {
          iVar5 = *piVar11;
          if (iVar5 == 0) {
            uVar6 = piVar3[6] + 1;
            piVar3[6] = uVar6;
            if (uVar6 < 9) {
              lVar7 = FUN_1e5dd0bdd7c("0123456789-",(int)(char)local_res10[0]);
              goto joined_r0x01e5dd03203b;
            }
            if ((uVar6 != 9) || (local_res10[0] != 0x20)) goto switchD_1e5dd032173_caseD_2e;
            *piVar11 = 1;
            piVar3[2] = 0;
          }
          else if (iVar5 == 1) {
            iVar5 = piVar3[6];
            piVar3[6] = iVar5 + 1U;
            if (piVar3[2] == 0) {
              if ((local_res10[0] != 0x20) && (local_res10[0] != 9)) {
                piVar3[2] = 1;
              }
            }
            else if (piVar3[2] == 1) {
              if (local_res10[0] != 0x20) {
                lVar7 = FUN_1e5dd0bdd7c("APM0123456789:",(int)(char)local_res10[0]);
                goto joined_r0x01e5dd03203b;
              }
              *(longlong *)(piVar3 + 0x10) = *(longlong *)(piVar3 + 8);
              _Str2[(ulonglong)(iVar5 + 1U) + *(longlong *)(piVar3 + 8) + -1] = '\0';
              *piVar11 = 2;
              piVar3[2] = 0;
              piVar3[6] = 0;
            }
          }
          else if (iVar5 == 2) {
            if (piVar3[2] == 0) goto switchD_1e5dd032677_caseD_0;
            if (piVar3[2] == 1) {
              iVar5 = piVar3[6];
              piVar3[6] = iVar5 + 1U;
              if (local_res10[0] == 0x20) {
                _Str2[(ulonglong)(iVar5 + 1U) + *(longlong *)(piVar3 + 8) + -1] = '\0';
                lVar7 = 0;
                do {
                  lVar8 = lVar7 + 1;
                  if ((&DAT_1e5dd1bc078)[lVar7] != (_Str2 + *(longlong *)(piVar3 + 8))[lVar7]) {
                    iVar5 = FUN_1e5dd014aa0(_Str2 + *(longlong *)(piVar3 + 8),local_50,10,
                                            lVar4 + 0x28);
                    if (iVar5 != 0) goto switchD_1e5dd032173_caseD_2e;
                    *(undefined4 *)(*(longlong *)(piVar3 + 4) + 8) = 0;
                    goto LAB_1e5dd031f76;
                  }
                  lVar7 = lVar8;
                } while (lVar8 != 6);
                *(undefined4 *)(lVar4 + 8) = 1;
                *(undefined8 *)(lVar4 + 0x28) = 0;
LAB_1e5dd031f76:
                *(uint *)(*(longlong *)(piVar3 + 4) + 0x60) =
                     *(uint *)(*(longlong *)(piVar3 + 4) + 0x60) | 0x40;
                piVar3[6] = 0;
                piVar3[1] = 3;
                piVar3[2] = 0;
              }
            }
          }
          else if (iVar5 == 3) {
            iVar5 = piVar3[2];
            if (iVar5 == 0) goto switchD_1e5dd032677_caseD_0;
            if (iVar5 == 1) {
              piVar3[6] = piVar3[6] + 1;
              if (local_res10[0] == 0xd) {
                piVar3[2] = 2;
                _Str2[lVar8 + -1] = '\0';
              }
              else if (local_res10[0] == 10) {
                *(undefined8 *)(piVar3 + 10) = *(undefined8 *)(piVar3 + 8);
                _Str2[lVar8 + -1] = '\0';
                iVar5 = FUN_1e5dd032b40(local_res20,lVar4);
                if (iVar5 != 0) goto LAB_1e5dd032604;
                piVar3[1] = 0;
                piVar3[2] = 0;
              }
            }
            else if (iVar5 == 2) {
              if (local_res10[0] != 10) goto switchD_1e5dd032173_caseD_2e;
              *(undefined8 *)(piVar3 + 10) = *(undefined8 *)(piVar3 + 8);
              iVar5 = FUN_1e5dd032b40(local_res20,lVar4);
              if (iVar5 != 0) goto LAB_1e5dd032604;
              *piVar11 = 0;
              piVar3[2] = 0;
            }
          }
          goto switchD_1e5dd032077_default;
        }
        uVar12 = uVar12 + 1;
        goto LAB_1e5dd032820;
      }
      switch(*piVar11) {
      case 0:
        if (piVar3[2] != 0) {
          if (piVar3[2] == 1) {
            uVar6 = piVar3[6];
            piVar3[6] = uVar6 + 1;
            if (local_res10[0] == 0xd) {
              piVar3[6] = uVar6;
              FUN_1e5dcfe85e0(lVar7,lVar8 + -1);
            }
            else if (local_res10[0] == 10) {
              _Str2[uVar6] = '\0';
              iVar5 = strncmp("total ",_Str2,6);
              if (iVar5 == 0) {
                for (pbVar9 = (byte *)(_Str2 + 6); (bVar2 = *pbVar9, bVar2 == 0x20 || (bVar2 == 9));
                    pbVar9 = pbVar9 + 1) {
                }
                while ('/' < (char)bVar2) {
                  if (0x39 < bVar2) goto switchD_1e5dd032173_caseD_2e;
                  pbVar1 = pbVar9 + 1;
                  pbVar9 = pbVar9 + 1;
                  bVar2 = *pbVar1;
                }
                if (bVar2 == 0) {
                  piVar3[1] = 1;
                  FUN_1e5dcfe85c0(lVar7);
                  break;
                }
              }
              goto switchD_1e5dd032173_caseD_2e;
            }
          }
          break;
        }
        if (local_res10[0] == 0x74) {
          piVar3[6] = piVar3[6] + 1;
          piVar3[2] = 1;
          break;
        }
        *piVar11 = 1;
        FUN_1e5dcfe85c0(lVar7);
        goto LAB_1e5dd032802;
      case 1:
        switch(local_res10[0]) {
        case 0x2d:
          *(undefined4 *)(lVar4 + 8) = 0;
          break;
        default:
          goto switchD_1e5dd032173_caseD_2e;
        case 0x44:
          *(undefined4 *)(lVar4 + 8) = 7;
          break;
        case 0x62:
          *(undefined4 *)(lVar4 + 8) = 3;
          break;
        case 99:
          *(undefined4 *)(lVar4 + 8) = 4;
          break;
        case 100:
          *(undefined4 *)(lVar4 + 8) = 1;
          break;
        case 0x6c:
          *(undefined4 *)(lVar4 + 8) = 2;
          break;
        case 0x70:
          *(undefined4 *)(lVar4 + 8) = 5;
          break;
        case 0x73:
          *(undefined4 *)(lVar4 + 8) = 6;
        }
        piVar3[1] = 2;
        piVar3[6] = 0;
        piVar3[8] = 1;
        piVar3[9] = 0;
        break;
      case 2:
        uVar6 = piVar3[6] + 1;
        piVar3[6] = uVar6;
        if (uVar6 < 10) {
          lVar7 = FUN_1e5dd0bdd7c("rwx-tTsS",(int)(char)local_res10[0]);
joined_r0x01e5dd03203b:
          if (lVar7 == 0) goto switchD_1e5dd032173_caseD_2e;
        }
        else if (uVar6 == 10) {
          if (local_res10[0] == 0x20) {
            _Str2[10] = '\0';
            uVar6 = FUN_1e5dd032a20(_Str2 + *(longlong *)(piVar3 + 8));
            if ((uVar6 >> 0x18 & 1) == 0) {
              *(uint *)(*(longlong *)(piVar3 + 4) + 0x60) =
                   *(uint *)(*(longlong *)(piVar3 + 4) + 0x60) | 8;
              *(uint *)(*(longlong *)(piVar3 + 4) + 0x18) = uVar6;
              *(undefined8 *)(piVar3 + 0x12) = *(undefined8 *)(piVar3 + 8);
              piVar3[6] = 0;
              piVar3[1] = 3;
              piVar3[2] = 0;
              break;
            }
          }
          goto switchD_1e5dd032173_caseD_2e;
        }
        break;
      case 3:
        if (piVar3[2] == 0) {
LAB_1e5dd0322f5:
          if (local_res10[0] != 0x20) {
            if ((byte)(local_res10[0] - 0x30) < 10) goto LAB_1e5dd032683;
switchD_1e5dd032173_caseD_2e:
            piVar3[3] = 0x57;
            goto LAB_1e5dd032820;
          }
        }
        else if (piVar3[2] == 1) {
          iVar5 = piVar3[6];
          piVar3[6] = iVar5 + 1U;
          if (local_res10[0] == 0x20) {
            _Str2[(ulonglong)(iVar5 + 1U) + *(longlong *)(piVar3 + 8) + -1] = '\0';
            iVar5 = FUN_1e5dd0c6a98(_Str2 + *(longlong *)(piVar3 + 8),&local_60,10);
            if ((*local_60 == '\0') && (iVar5 + 0x7fffffffU < 0xfffffffe)) {
              *(uint *)(*(longlong *)(piVar3 + 4) + 0x60) =
                   *(uint *)(*(longlong *)(piVar3 + 4) + 0x60) | 0x80;
              *(int *)(*(longlong *)(piVar3 + 4) + 0x30) = iVar5;
            }
            piVar3[1] = 4;
            piVar3[2] = 0;
            piVar3[6] = 0;
            piVar3[8] = 0;
            piVar3[9] = 0;
          }
          else {
LAB_1e5dd0322e6:
            if (9 < (byte)(local_res10[0] - 0x30)) goto switchD_1e5dd032173_caseD_2e;
          }
        }
        break;
      case 4:
        if (piVar3[2] == 0) {
switchD_1e5dd032677_caseD_0:
          if (local_res10[0] != 0x20) {
LAB_1e5dd032683:
            piVar3[6] = 1;
            *(longlong *)(piVar3 + 8) = lVar8 + -1;
            piVar3[2] = 1;
          }
        }
        else if (piVar3[2] == 1) {
          iVar5 = piVar3[6];
          piVar3[6] = iVar5 + 1U;
          if (local_res10[0] == 0x20) {
            _Str2[(ulonglong)(iVar5 + 1U) + *(longlong *)(piVar3 + 8) + -1] = '\0';
            *(undefined8 *)(piVar3 + 0xc) = *(undefined8 *)(piVar3 + 8);
            *piVar11 = 5;
            piVar3[2] = 0;
            piVar3[8] = 0;
            piVar3[9] = 0;
            piVar3[6] = 0;
          }
        }
        break;
      case 5:
        if (piVar3[2] == 0) goto switchD_1e5dd032677_caseD_0;
        if (piVar3[2] == 1) {
          iVar5 = piVar3[6];
          piVar3[6] = iVar5 + 1U;
          if (local_res10[0] == 0x20) {
            _Str2[(ulonglong)(iVar5 + 1U) + *(longlong *)(piVar3 + 8) + -1] = '\0';
            *(undefined8 *)(piVar3 + 0xe) = *(undefined8 *)(piVar3 + 8);
            *piVar11 = 6;
            piVar3[2] = 0;
            piVar3[8] = 0;
            piVar3[9] = 0;
            piVar3[6] = 0;
          }
        }
        break;
      case 6:
        if (piVar3[2] == 0) goto LAB_1e5dd0322f5;
        if (piVar3[2] == 1) {
          iVar5 = piVar3[6];
          piVar3[6] = iVar5 + 1U;
          if (local_res10[0] != 0x20) goto LAB_1e5dd0322e6;
          _Str2[(ulonglong)(iVar5 + 1U) + *(longlong *)(piVar3 + 8) + -1] = '\0';
          iVar5 = FUN_1e5dd014aa0(_Str2 + *(longlong *)(piVar3 + 8),&local_58,10,&local_68);
          if (iVar5 == 0) {
            if ((*local_58 == '\0') && (local_68 + 0x7fffffffffffffffU < 0xfffffffffffffffe)) {
              *(uint *)(*(longlong *)(piVar3 + 4) + 0x60) =
                   *(uint *)(*(longlong *)(piVar3 + 4) + 0x60) | 0x40;
              *(longlong *)(*(longlong *)(piVar3 + 4) + 0x28) = local_68;
            }
            piVar3[1] = 7;
            piVar3[2] = 0;
            piVar3[6] = 0;
            piVar3[8] = 0;
            piVar3[9] = 0;
          }
        }
        break;
      case 7:
        switch(piVar3[2]) {
        case 0:
          if (local_res10[0] != 0x20) {
            if (((9 < (byte)(local_res10[0] - 0x30)) && (0x19 < (byte)(local_res10[0] + 0x9f))) &&
               (0x19 < (byte)(local_res10[0] + 0xbf))) goto switchD_1e5dd032173_caseD_2e;
            goto LAB_1e5dd032683;
          }
          break;
        case 1:
          piVar3[6] = piVar3[6] + 1;
          if (local_res10[0] == 0x20) {
            piVar3[2] = 2;
          }
          else {
LAB_1e5dd0324b0:
            uVar6 = local_res10[0] - 0x2e;
            if ((byte)uVar6 < 0x2d) {
              uVar10 = 0x1ffffff80ffd;
LAB_1e5dd03259b:
              if ((uVar10 >> ((ulonglong)uVar6 & 0x3f) & 1) != 0) break;
            }
LAB_1e5dd0325a5:
            if (0x19 < (byte)(local_res10[0] + 0x9f)) goto switchD_1e5dd032173_caseD_2e;
          }
          break;
        case 2:
          piVar3[6] = piVar3[6] + 1;
          if (local_res10[0] != 0x20) {
            if (((9 < (byte)(local_res10[0] - 0x30)) && (0x19 < (byte)(local_res10[0] + 0x9f))) &&
               (0x19 < (byte)(local_res10[0] + 0xbf))) goto switchD_1e5dd032173_caseD_2e;
            piVar3[2] = 3;
          }
          break;
        case 3:
          piVar3[6] = piVar3[6] + 1;
          if (local_res10[0] != 0x20) goto LAB_1e5dd0324b0;
          piVar3[2] = 4;
          break;
        case 4:
          piVar3[6] = piVar3[6] + 1;
          if (local_res10[0] != 0x20) {
            if (((9 < (byte)(local_res10[0] - 0x30)) && (0x19 < (byte)(local_res10[0] + 0x9f))) &&
               (0x19 < (byte)(local_res10[0] + 0xbf))) goto switchD_1e5dd032173_caseD_2e;
            piVar3[2] = 5;
          }
          break;
        case 5:
          iVar5 = piVar3[6];
          piVar3[6] = iVar5 + 1U;
          if (local_res10[0] != 0x20) {
            uVar6 = local_res10[0] - 0x2e;
            if ((byte)uVar6 < 0x2d) {
              uVar10 = 0x1ffffff81ffd;
              goto LAB_1e5dd03259b;
            }
            goto LAB_1e5dd0325a5;
          }
          _Str2[(ulonglong)(iVar5 + 1U) + *(longlong *)(piVar3 + 8) + -1] = '\0';
          *(undefined8 *)(piVar3 + 0x10) = *(undefined8 *)(piVar3 + 8);
          *piVar11 = (*(int *)(lVar4 + 8) == 2) + 8;
          piVar3[2] = 0;
        }
        break;
      case 8:
        iVar5 = piVar3[2];
        if (iVar5 == 0) goto switchD_1e5dd032677_caseD_0;
        if (iVar5 == 1) {
          iVar5 = piVar3[6];
          piVar3[6] = iVar5 + 1U;
          if (local_res10[0] == 0xd) {
            piVar3[2] = 2;
          }
          else if (local_res10[0] == 10) {
            _Str2[(ulonglong)(iVar5 + 1U) + *(longlong *)(piVar3 + 8) + -1] = '\0';
            *(undefined8 *)(piVar3 + 10) = *(undefined8 *)(piVar3 + 8);
            piVar3[1] = 1;
            iVar5 = FUN_1e5dd032b40(local_res20,lVar4);
            goto joined_r0x01e5dd032659;
          }
        }
        else if (iVar5 == 2) {
          if (local_res10[0] != 10) goto switchD_1e5dd032173_caseD_2e;
          _Str2[(ulonglong)(uint)piVar3[6] + *(longlong *)(piVar3 + 8) + -1] = '\0';
          *piVar11 = 1;
          *(undefined8 *)(piVar3 + 10) = *(undefined8 *)(piVar3 + 8);
          iVar5 = FUN_1e5dd032b40(local_res20,lVar4);
joined_r0x01e5dd032659:
          if (iVar5 != 0) goto LAB_1e5dd032604;
        }
        break;
      case 9:
        switch(piVar3[2]) {
        case 0:
          goto switchD_1e5dd032677_caseD_0;
        case 1:
          piVar3[6] = piVar3[6] + 1;
          if (local_res10[0] == 0x20) {
            piVar3[2] = 2;
          }
          else if ((local_res10[0] == 0xd) || (local_res10[0] == 10))
          goto switchD_1e5dd032173_caseD_2e;
          break;
        case 2:
          piVar3[6] = piVar3[6] + 1;
          if (local_res10[0] == 0x2d) {
            piVar3[2] = 3;
          }
          else {
LAB_1e5dd0326e2:
            if ((local_res10[0] == 0xd) || (local_res10[0] == 10))
            goto switchD_1e5dd032173_caseD_2e;
            piVar3[2] = 1;
          }
          break;
        case 3:
          piVar3[6] = piVar3[6] + 1;
          if (local_res10[0] != 0x3e) goto LAB_1e5dd0326e2;
          piVar3[2] = 4;
          break;
        case 4:
          iVar5 = piVar3[6];
          piVar3[6] = iVar5 + 1U;
          if (local_res10[0] == 0x20) {
            piVar3[2] = 5;
            _Str2[(ulonglong)(iVar5 + 1U) + *(longlong *)(piVar3 + 8) + -4] = '\0';
            *(undefined8 *)(piVar3 + 10) = *(undefined8 *)(piVar3 + 8);
            piVar3[6] = 0;
            piVar3[8] = 0;
            piVar3[9] = 0;
          }
          else {
            if ((local_res10[0] == 0xd) || (local_res10[0] == 10))
            goto switchD_1e5dd032173_caseD_2e;
            piVar3[2] = 1;
          }
          break;
        case 5:
          if ((local_res10[0] == 0xd) || (local_res10[0] == 10)) goto switchD_1e5dd032173_caseD_2e;
          piVar3[2] = 6;
          *(longlong *)(piVar3 + 8) = lVar8 + -1;
          piVar3[6] = 1;
          break;
        case 6:
          uVar6 = piVar3[6] + 1;
          piVar3[6] = uVar6;
          if (local_res10[0] == 0xd) {
            piVar3[2] = 7;
          }
          else if (local_res10[0] == 10) goto LAB_1e5dd0327c6;
          break;
        case 7:
          if (local_res10[0] != 10) goto switchD_1e5dd032173_caseD_2e;
          uVar6 = piVar3[6];
LAB_1e5dd0327c6:
          _Str2[(ulonglong)uVar6 + *(longlong *)(piVar3 + 8) + -1] = '\0';
          *(undefined8 *)(piVar3 + 0x14) = *(undefined8 *)(piVar3 + 8);
          iVar5 = FUN_1e5dd032b40(local_res20,lVar4);
          if (iVar5 != 0) {
LAB_1e5dd032604:
            piVar3[3] = iVar5;
            goto LAB_1e5dd032820;
          }
          piVar3[1] = 1;
        }
      }
switchD_1e5dd032077_default:
      local_res18 = local_res18 + 1;
LAB_1e5dd032802:
    } while (local_res18 < uVar12);
  }
  else {
LAB_1e5dd032820:
    if (*(longlong *)(piVar3 + 4) != 0) {
      FUN_1e5dd0423a0();
      piVar3[4] = 0;
      piVar3[5] = 0;
    }
  }
  return uVar12;
}

