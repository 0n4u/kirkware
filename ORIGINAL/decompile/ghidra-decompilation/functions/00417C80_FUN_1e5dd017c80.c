/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd017c80
 * RVA: 0x417C80
 * Ghidra symbol: FUN_1e5dd017c80
 * Signature: undefined FUN_1e5dd017c80(void)
 */

undefined8 FUN_1e5dd017c80(longlong param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  longlong *plVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  longlong *plVar7;
  undefined8 uVar8;
  char *pcVar9;
  longlong lVar10;
  char *pcVar11;
  uint uVar12;
  ulonglong uVar13;
  int iVar14;
  int iVar15;
  longlong local_res8;
  
  puVar5 = *(undefined4 **)(param_1 + 0x1c8);
  iVar14 = 0;
  iVar15 = -1;
  if (param_3 != 0) {
    local_res8 = 0;
    do {
      bVar3 = *(byte *)(local_res8 + param_2);
      uVar13 = (ulonglong)bVar3;
      param_3 = param_3 + -1;
      if (8 < (uint)puVar5[0x707]) goto LAB_1e5dd0184fd;
      uVar12 = (uint)bVar3;
      switch(puVar5[0x707]) {
      case 0:
        if (bVar3 == 0xff) {
          puVar5[0x707] = 1;
          goto LAB_1e5dd017cfa;
        }
        if (bVar3 == 0xd) {
          puVar5[0x707] = 6;
        }
LAB_1e5dd017d50:
        if (iVar15 < 0) {
          iVar15 = iVar14;
        }
        break;
      case 1:
code_r0x01e5dd0183c1:
        switch(bVar3) {
        default:
          puVar5[0x707] = 0;
          if (*(char *)(param_1 + 0xa59) != '\0') {
            if (bVar3 < 0xec) {
              FUN_1e5dcfe9190(param_1,"%s IAC %d",&DAT_1e5dd1b79e4);
            }
            else {
              FUN_1e5dcfe9190(param_1,"%s IAC %s",&DAT_1e5dd1b79e4,
                              *(undefined8 *)(&DAT_1e5dd1b6f30 + uVar13 * 8));
            }
          }
          break;
        case 0xfa:
          puVar5[0x707] = 7;
          *(undefined4 **)(puVar5 + 0x792) = puVar5 + 0x712;
          break;
        case 0xfb:
          puVar5[0x707] = 2;
          break;
        case 0xfc:
          puVar5[0x707] = 3;
          break;
        case 0xfd:
          puVar5[0x707] = 4;
          break;
        case 0xfe:
          puVar5[0x707] = 5;
          break;
        case 0xff:
          puVar5[0x707] = 0;
          if (iVar15 < 0) {
            iVar15 = iVar14;
          }
        }
        break;
      case 2:
        if (*(char *)(param_1 + 0xa59) != '\0') {
          if (uVar12 < 0x28) {
            pcVar9 = (&PTR_s_BINARY_1e5dd1b7550)[(int)uVar12];
            if (pcVar9 == (char *)0x0) goto LAB_1e5dd017d87;
LAB_1e5dd017e1c:
            pcVar11 = "%s %s %s";
          }
          else {
            if (uVar12 == 0xff) {
              pcVar9 = "EXOPL";
              goto LAB_1e5dd017e1c;
            }
LAB_1e5dd017d87:
            pcVar9 = (char *)(ulonglong)uVar12;
            pcVar11 = "%s %s %d";
          }
          FUN_1e5dcfe9190(param_1,pcVar11,&DAT_1e5dd1b79e4,&DAT_1e5dd1b7948,pcVar9);
        }
        *puVar5 = 1;
        lVar10 = *(longlong *)(param_1 + 0x1c8);
        iVar4 = *(int *)(lVar10 + 0xc08 + uVar13 * 4);
        if (iVar4 == 0) {
          if (*(int *)(lVar10 + 0x1408 + uVar13 * 4) != 1) goto LAB_1e5dd017fc6;
          *(undefined4 *)(lVar10 + 0xc08 + uVar13 * 4) = 1;
          uVar8 = 0xfd;
          goto LAB_1e5dd017fcb;
        }
        if (iVar4 == 2) {
          iVar4 = *(int *)(lVar10 + 0x1008 + uVar13 * 4);
          if (iVar4 == 0) {
            *(undefined4 *)(lVar10 + 0xc08 + uVar13 * 4) = 1;
            puVar5[0x707] = 0;
            break;
          }
          if (iVar4 == 1) {
            *(undefined4 *)(lVar10 + 0xc08 + uVar13 * 4) = 3;
            *(undefined4 *)(lVar10 + 0x1008 + uVar13 * 4) = 0;
            goto LAB_1e5dd017fc6;
          }
        }
        else if (iVar4 == 3) {
          iVar4 = *(int *)(lVar10 + 0x1008 + uVar13 * 4);
          if (iVar4 == 0) goto LAB_1e5dd017e2d;
          if (iVar4 == 1) {
            *(undefined4 *)(lVar10 + 0xc08 + uVar13 * 4) = 1;
            *(undefined4 *)(lVar10 + 0x1008 + uVar13 * 4) = 0;
            puVar5[0x707] = 0;
            break;
          }
        }
        goto LAB_1e5dd017fd6;
      case 3:
        if (*(char *)(param_1 + 0xa59) != '\0') {
          if (uVar12 < 0x28) {
            pcVar9 = (&PTR_s_BINARY_1e5dd1b7550)[(int)uVar12];
            if (pcVar9 == (char *)0x0) goto LAB_1e5dd017edb;
LAB_1e5dd017f70:
            pcVar11 = "%s %s %s";
          }
          else {
            if (uVar12 == 0xff) {
              pcVar9 = "EXOPL";
              goto LAB_1e5dd017f70;
            }
LAB_1e5dd017edb:
            pcVar9 = (char *)(ulonglong)uVar12;
            pcVar11 = "%s %s %d";
          }
          FUN_1e5dcfe9190(param_1,pcVar11,&DAT_1e5dd1b79e4,&DAT_1e5dd1b7950,pcVar9);
        }
        *puVar5 = 1;
        lVar10 = *(longlong *)(param_1 + 0x1c8);
        iVar4 = *(int *)(lVar10 + 0xc08 + uVar13 * 4);
        if (iVar4 != 1) {
          if (iVar4 == 2) {
            iVar4 = *(int *)(lVar10 + 0x1008 + uVar13 * 4);
            if (iVar4 == 0) {
LAB_1e5dd017e2d:
              *(undefined4 *)(lVar10 + 0xc08 + uVar13 * 4) = 0;
              puVar5[0x707] = 0;
              break;
            }
            if (iVar4 == 1) {
              *(undefined4 *)(lVar10 + 0xc08 + uVar13 * 4) = 0;
              *(undefined4 *)(lVar10 + 0x1008 + uVar13 * 4) = 0;
              puVar5[0x707] = 0;
              break;
            }
          }
          else if (iVar4 == 3) {
            iVar4 = *(int *)(lVar10 + 0x1008 + uVar13 * 4);
            if (iVar4 == 0) goto LAB_1e5dd017e2d;
            if (iVar4 == 1) {
              *(undefined4 *)(lVar10 + 0xc08 + uVar13 * 4) = 2;
              *(undefined4 *)(lVar10 + 0x1008 + uVar13 * 4) = 0;
              uVar8 = 0xfd;
              goto LAB_1e5dd017fcb;
            }
          }
          goto LAB_1e5dd017fd6;
        }
        *(undefined4 *)(lVar10 + 0xc08 + uVar13 * 4) = 0;
LAB_1e5dd017fc6:
        uVar8 = 0xfe;
        goto LAB_1e5dd017fcb;
      case 4:
        if (*(char *)(param_1 + 0xa59) != '\0') {
          if (bVar3 < 0x28) {
            pcVar9 = (&PTR_s_BINARY_1e5dd1b7550)[(int)(uint)bVar3];
            if (pcVar9 == (char *)0x0) goto LAB_1e5dd01800f;
LAB_1e5dd0180a7:
            pcVar11 = "%s %s %s";
          }
          else {
            if (bVar3 == 0xff) {
              pcVar9 = "EXOPL";
              goto LAB_1e5dd0180a7;
            }
LAB_1e5dd01800f:
            pcVar9 = (char *)(ulonglong)(uint)bVar3;
            pcVar11 = "%s %s %d";
          }
          FUN_1e5dcfe9190(param_1,pcVar11,&DAT_1e5dd1b79e4,&DAT_1e5dd1b7958,pcVar9);
        }
        *puVar5 = 1;
        lVar10 = *(longlong *)(param_1 + 0x1c8);
        iVar4 = *(int *)(lVar10 + 8 + uVar13 * 4);
        if (iVar4 == 0) {
          if (*(int *)(lVar10 + 0x808 + uVar13 * 4) == 1) {
            *(undefined4 *)(lVar10 + 8 + uVar13 * 4) = 1;
            FUN_1e5dd017580(param_1,0xfb,uVar13);
LAB_1e5dd018149:
            if (*(int *)(lVar10 + 0x1808 + uVar13 * 4) != 1) goto LAB_1e5dd018108;
            FUN_1e5dd017790(param_1,uVar13);
            puVar5[0x707] = 0;
          }
          else {
            if (*(int *)(lVar10 + 0x1808 + uVar13 * 4) != 1) {
LAB_1e5dd0180f8:
              FUN_1e5dd017580(param_1,0xfc,uVar13);
              goto LAB_1e5dd018108;
            }
            *(undefined4 *)(lVar10 + 8 + uVar13 * 4) = 1;
            FUN_1e5dd017580(param_1,0xfb,uVar13);
            FUN_1e5dd017790(param_1,uVar13);
            puVar5[0x707] = 0;
          }
        }
        else {
          if (iVar4 == 2) {
            iVar4 = *(int *)(lVar10 + 0x408 + uVar13 * 4);
            if (iVar4 == 0) {
              *(undefined4 *)(lVar10 + 8 + uVar13 * 4) = 1;
              goto LAB_1e5dd018149;
            }
            if (iVar4 == 1) {
              *(undefined4 *)(lVar10 + 8 + uVar13 * 4) = 3;
              *(undefined4 *)(lVar10 + 0x1008 + uVar13 * 4) = 0;
              goto LAB_1e5dd0180f8;
            }
          }
          else if (iVar4 == 3) {
            iVar4 = *(int *)(lVar10 + 0x408 + uVar13 * 4);
            if (iVar4 == 0) {
              *(undefined4 *)(lVar10 + 8 + uVar13 * 4) = 0;
              puVar5[0x707] = 0;
            }
            else {
              if (iVar4 != 1) goto LAB_1e5dd018108;
              *(undefined4 *)(lVar10 + 8 + uVar13 * 4) = 1;
              *(undefined4 *)(lVar10 + 0x408 + uVar13 * 4) = 0;
              puVar5[0x707] = 0;
            }
            break;
          }
LAB_1e5dd018108:
          puVar5[0x707] = 0;
        }
        break;
      case 5:
        if (*(char *)(param_1 + 0xa59) != '\0') {
          if (uVar12 < 0x28) {
            pcVar9 = (&PTR_s_BINARY_1e5dd1b7550)[(int)uVar12];
            if (pcVar9 == (char *)0x0) goto LAB_1e5dd0181dd;
LAB_1e5dd01826f:
            pcVar11 = "%s %s %s";
          }
          else {
            if (uVar12 == 0xff) {
              pcVar9 = "EXOPL";
              goto LAB_1e5dd01826f;
            }
LAB_1e5dd0181dd:
            pcVar9 = (char *)(ulonglong)uVar12;
            pcVar11 = "%s %s %d";
          }
          FUN_1e5dcfe9190(param_1,pcVar11,&DAT_1e5dd1b79e4,&DAT_1e5dd1b795c,pcVar9);
        }
        *puVar5 = 1;
        lVar10 = *(longlong *)(param_1 + 0x1c8);
        iVar4 = *(int *)(lVar10 + 8 + uVar13 * 4);
        if (iVar4 != 1) {
          if (iVar4 == 2) {
            iVar4 = *(int *)(lVar10 + 0x408 + uVar13 * 4);
            if (iVar4 == 0) {
LAB_1e5dd0182b7:
              *(undefined4 *)(lVar10 + 8 + uVar13 * 4) = 0;
              puVar5[0x707] = 0;
              break;
            }
            if (iVar4 == 1) {
              *(undefined4 *)(lVar10 + 8 + uVar13 * 4) = 0;
              *(undefined4 *)(lVar10 + 0x408 + uVar13 * 4) = 0;
              puVar5[0x707] = 0;
              break;
            }
          }
          else if (iVar4 == 3) {
            iVar4 = *(int *)(lVar10 + 0x408 + uVar13 * 4);
            if (iVar4 == 0) goto LAB_1e5dd0182b7;
            if (iVar4 == 1) {
              *(undefined4 *)(lVar10 + 8 + uVar13 * 4) = 2;
              *(undefined4 *)(lVar10 + 0x408 + uVar13 * 4) = 0;
              uVar8 = 0xfb;
              goto LAB_1e5dd017fcb;
            }
          }
          goto LAB_1e5dd017fd6;
        }
        *(undefined4 *)(lVar10 + 8 + uVar13 * 4) = 0;
        uVar8 = 0xfc;
LAB_1e5dd017fcb:
        FUN_1e5dd017580(param_1,uVar8,uVar13);
LAB_1e5dd017fd6:
        puVar5[0x707] = 0;
        break;
      case 6:
        puVar5[0x707] = 0;
        if (bVar3 != 0) goto LAB_1e5dd017d50;
LAB_1e5dd017cfa:
        if ((-1 < iVar15) &&
           (uVar8 = FUN_1e5dcfe71b0(param_1,1,iVar15 + param_2,(longlong)(iVar14 - iVar15)),
           (int)uVar8 != 0)) {
          return uVar8;
        }
        iVar15 = -1;
        break;
      case 7:
        if (bVar3 == 0xff) {
          puVar5[0x707] = 8;
        }
        else {
          pbVar1 = (byte *)(puVar5 + 0x792);
          if (*(byte **)pbVar1 < pbVar1) {
            **(byte **)pbVar1 = bVar3;
            *(longlong *)pbVar1 = *(longlong *)pbVar1 + 1;
          }
        }
        break;
      case 8:
        if (bVar3 == 0xf0) {
          plVar2 = (longlong *)(puVar5 + 0x792);
          plVar7 = (longlong *)*plVar2;
          if (plVar7 < plVar2) {
            *(undefined1 *)plVar7 = 0xff;
            *plVar2 = *plVar2 + 1;
            plVar7 = (longlong *)*plVar2;
            if (plVar7 < plVar2) {
              *(undefined1 *)plVar7 = 0xf0;
              plVar7 = (longlong *)(*plVar2 + 1);
            }
          }
          *(longlong *)(puVar5 + 0x794) = (longlong)plVar7 + -2;
          *plVar2 = (longlong)(puVar5 + 0x712);
          FUN_1e5dd017950(param_1);
          puVar5[0x707] = 0;
        }
        else {
          if (bVar3 != 0xff) {
            pbVar1 = (byte *)(puVar5 + 0x792);
            pbVar6 = *(byte **)pbVar1;
            if (pbVar6 < pbVar1) {
              *pbVar6 = 0xff;
              *(longlong *)pbVar1 = *(longlong *)pbVar1 + 1;
              pbVar6 = *(byte **)pbVar1;
              if (pbVar6 < pbVar1) {
                *pbVar6 = bVar3;
                pbVar6 = (byte *)(*(longlong *)pbVar1 + 1);
              }
            }
            *(byte **)(puVar5 + 0x794) = pbVar6 + -2;
            *(undefined4 **)pbVar1 = puVar5 + 0x712;
            if (*(char *)(param_1 + 0xa59) != '\0') {
              if (bVar3 < 0xec) {
                FUN_1e5dcfe9190(param_1,"%s IAC %d","In SUBOPTION processing, RCVD");
              }
              else {
                FUN_1e5dcfe9190(param_1,"%s IAC %s","In SUBOPTION processing, RCVD",
                                *(undefined8 *)(&DAT_1e5dd1b6f30 + uVar13 * 8));
              }
            }
            FUN_1e5dd017950(param_1);
            goto code_r0x01e5dd0183c1;
          }
          plVar2 = (longlong *)(puVar5 + 0x792);
          if ((longlong *)*plVar2 < plVar2) {
            *(undefined1 *)*plVar2 = 0xff;
            *plVar2 = *plVar2 + 1;
          }
          puVar5[0x707] = 7;
        }
      }
LAB_1e5dd0184fd:
      iVar14 = iVar14 + 1;
      local_res8 = local_res8 + 1;
    } while (param_3 != 0);
    if (-1 < iVar15) {
      uVar8 = FUN_1e5dcfe71b0(param_1,1,iVar15 + param_2,(longlong)(iVar14 - iVar15));
      return uVar8;
    }
  }
  return 0;
}

