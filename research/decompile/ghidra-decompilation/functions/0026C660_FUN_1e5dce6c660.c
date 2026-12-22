/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6c660
 * RVA: 0x26C660
 * Ghidra symbol: FUN_1e5dce6c660
 * Signature: undefined FUN_1e5dce6c660(void)
 */

byte * FUN_1e5dce6c660(byte *param_1,byte *param_2,longlong param_3,longlong param_4,char param_5)

{
  longlong *plVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  char *******pppppppcVar6;
  char *******pppppppcVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  char ******local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  char ******local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  
  pbVar9 = (byte *)(param_3 + 0x28);
  pbVar8 = param_1;
  if (param_1 != param_2) {
    plVar1 = *(longlong **)(param_4 + 0x18);
    uVar15 = 0;
    if (*(uint *)(param_3 + 0x10) != 0) {
      do {
        bVar2 = *pbVar9;
        pbVar10 = param_1;
        if (bVar2 == 0) {
          bVar2 = *param_1;
          if (param_5 != '\0') {
            bVar2 = *(byte *)((ulonglong)bVar2 + 0x104 + *plVar1);
          }
          if (bVar2 == 0) goto LAB_1e5dce6c6d6;
        }
        else {
          while (pbVar10 != param_2) {
            bVar3 = *pbVar10;
            if (param_5 != '\0') {
              bVar3 = *(byte *)((ulonglong)bVar3 + 0x104 + *plVar1);
            }
            if (bVar3 != bVar2) break;
            pbVar9 = pbVar9 + 1;
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar9;
            if (bVar2 == 0) goto LAB_1e5dce6c71e;
          }
          if (*pbVar9 == 0) {
LAB_1e5dce6c71e:
            if (*(char *)(param_3 + 0x24) != '\0') {
              return param_1;
            }
            if (pbVar10 != param_1) {
              return pbVar10;
            }
            return param_1 + 1;
          }
          do {
            pbVar9 = pbVar9 + 1;
          } while (*pbVar9 != 0);
        }
        pbVar9 = pbVar9 + 1;
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(uint *)(param_3 + 0x10));
    }
    bVar2 = *param_1;
    if (param_5 != '\0') {
      bVar2 = *(byte *)((ulonglong)bVar2 + 0x104 + *plVar1);
    }
    if ((*(int *)(param_3 + 0x14) != 0) || (*(int *)(param_3 + 0x18) != 0)) {
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0xf;
      local_80 = (char ******)0x0;
      uVar12 = uStack_68;
      pppppppcVar7 = (char *******)local_80;
      if (*(int *)(param_3 + 0x14) != 0) {
        if ((*(uint *)(param_4 + 0x28) & 0x200000) == 0) {
          local_70 = 1;
          local_80 = (char ******)(ulonglong)bVar2;
        }
        else {
          FUN_1e5dce44e40(&local_60,*(undefined4 *)*plVar1);
          local_80 = local_60;
          uStack_78 = uStack_58;
          local_70 = local_50;
          uStack_68 = uStack_48;
        }
        uVar12 = uStack_68;
        uVar14 = local_70;
        pppppppcVar7 = (char *******)local_80;
        uVar15 = 0;
        if (*(int *)(param_3 + 0x14) != 0) {
          do {
            if (*pbVar9 != 0) {
LAB_1e5dce6c851:
              uVar11 = 0xffffffffffffffff;
              do {
                uVar11 = uVar11 + 1;
              } while (pbVar9[uVar11] != 0);
              pppppppcVar6 = &local_80;
              if (0xf < uVar12) {
                pppppppcVar6 = pppppppcVar7;
              }
              uVar13 = uVar14;
              if (uVar11 < uVar14) {
                uVar13 = uVar11;
              }
              iVar5 = memcmp(pppppppcVar6,pbVar9,uVar13);
              if (iVar5 == 0) {
                if (uVar14 < uVar11) goto LAB_1e5dce6c910;
                goto LAB_1e5dce6c891;
              }
              if (-1 < iVar5) goto LAB_1e5dce6c891;
LAB_1e5dce6c910:
              do {
                pbVar10 = pbVar9;
                pbVar9 = pbVar10 + 1;
              } while (*pbVar9 != 0);
              pbVar10 = pbVar10 + 2;
              goto LAB_1e5dce6c922;
            }
            if (uVar14 != 0) {
              if (uVar14 == 1) {
                pppppppcVar6 = &local_80;
                if (0xf < uVar12) {
                  pppppppcVar6 = pppppppcVar7;
                }
                if (*(char *)pppppppcVar6 == '\0') goto LAB_1e5dce6c891;
              }
              goto LAB_1e5dce6c851;
            }
LAB_1e5dce6c891:
            do {
              pbVar10 = pbVar9;
              pbVar9 = pbVar10 + 1;
            } while (*pbVar9 != 0);
            pbVar10 = pbVar10 + 2;
            if (*pbVar10 == 0) {
              if (uVar14 != 0) {
                if (uVar14 == 1) {
                  pppppppcVar6 = &local_80;
                  if (0xf < uVar12) {
                    pppppppcVar6 = pppppppcVar7;
                  }
                  if (*(char *)pppppppcVar6 == '\0') goto LAB_1e5dce6c8f1;
                }
                goto LAB_1e5dce6c8bd;
              }
LAB_1e5dce6c8f1:
              if (*(char *)(param_3 + 0x24) == '\0') {
                param_1 = param_1 + 1;
              }
              goto LAB_1e5dce6cb1c;
            }
LAB_1e5dce6c8bd:
            uVar11 = 0xffffffffffffffff;
            do {
              uVar11 = uVar11 + 1;
            } while (pbVar10[uVar11] != 0);
            pppppppcVar6 = &local_80;
            if (0xf < uVar12) {
              pppppppcVar6 = pppppppcVar7;
            }
            uVar13 = uVar14;
            if (uVar11 < uVar14) {
              uVar13 = uVar11;
            }
            iVar5 = memcmp(pppppppcVar6,pbVar10,uVar13);
            if (iVar5 == 0) {
              if (uVar14 <= uVar11) goto LAB_1e5dce6c8f1;
            }
            else if (iVar5 < 1) goto LAB_1e5dce6c8f1;
LAB_1e5dce6c922:
            do {
              pbVar9 = pbVar10;
              pbVar10 = pbVar9 + 1;
            } while (*pbVar10 != 0);
            pbVar9 = pbVar9 + 2;
            uVar15 = uVar15 + 1;
          } while (uVar15 < *(uint *)(param_3 + 0x14));
        }
      }
      if (*(int *)(param_3 + 0x18) != 0) {
        FUN_1e5dce74170(*plVar1,&local_60);
        if (0xf < uVar12) {
          if ((0xfff < uVar12 + 1) &&
             ((char *)0x1f < (char *)((longlong)pppppppcVar7 + (-8 - (longlong)pppppppcVar7[-1]))))
          {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_80 = local_60;
        uStack_78 = uStack_58;
        local_70 = local_50;
        uStack_68 = uStack_48;
        uVar15 = 0;
        uVar12 = uStack_68;
        pppppppcVar7 = (char *******)local_80;
        if (*(int *)(param_3 + 0x18) != 0) {
          do {
            if (*pbVar9 == 0) {
              if (local_50 == 0) goto LAB_1e5dce6cb07;
              if (local_50 == 1) {
                pppppppcVar7 = &local_80;
                if (0xf < uStack_48) {
                  pppppppcVar7 = (char *******)local_60;
                }
                if (*(char *)pppppppcVar7 == '\0') goto LAB_1e5dce6cb07;
              }
            }
            uVar12 = 0xffffffffffffffff;
            do {
              uVar12 = uVar12 + 1;
            } while (pbVar9[uVar12] != 0);
            pppppppcVar7 = &local_80;
            if (0xf < uStack_48) {
              pppppppcVar7 = (char *******)local_60;
            }
            uVar14 = local_50;
            if (uVar12 < local_50) {
              uVar14 = uVar12;
            }
            iVar5 = memcmp(pppppppcVar7,pbVar9,uVar14);
            if (((iVar5 == 0) && (uVar12 <= local_50)) && (local_50 <= uVar12)) {
LAB_1e5dce6cb07:
              uVar12 = uStack_68;
              pppppppcVar7 = (char *******)local_80;
              if (*(char *)(param_3 + 0x24) == '\0') {
                param_1 = param_1 + 1;
              }
LAB_1e5dce6cb1c:
              if (uVar12 < 0x10) {
                return param_1;
              }
              pppppppcVar6 = pppppppcVar7;
              if ((0xfff < uVar12 + 1) &&
                 (pppppppcVar6 = (char *******)pppppppcVar7[-1],
                 (char *)0x1f < (char *)((longlong)pppppppcVar7 + (-8 - (longlong)pppppppcVar6)))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250(pppppppcVar6);
              return param_1;
            }
            do {
              pbVar10 = pbVar9;
              pbVar9 = pbVar10 + 1;
            } while (*pbVar9 != 0);
            pbVar9 = pbVar10 + 2;
            uVar15 = uVar15 + 1;
            uVar12 = uStack_68;
            pppppppcVar7 = (char *******)local_80;
          } while (uVar15 < *(uint *)(param_3 + 0x18));
        }
      }
      if (0xf < uVar12) {
        pppppppcVar6 = pppppppcVar7;
        if ((0xfff < uVar12 + 1) &&
           (pppppppcVar6 = (char *******)pppppppcVar7[-1],
           (char *)0x1f < (char *)((longlong)pppppppcVar7 + (-8 - (longlong)pppppppcVar6)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(pppppppcVar6);
      }
    }
    uVar12 = (ulonglong)bVar2;
    cVar4 = FUN_1e5dce6c570(plVar1,uVar12,*(undefined4 *)(param_3 + 0x1c));
    if ((cVar4 == '\x01') ||
       ((*(int *)(param_3 + 0x20) != 0 &&
        (cVar4 = FUN_1e5dce6c570(plVar1,uVar12 & 0xff), cVar4 == '\0')))) {
LAB_1e5dce6c6d6:
      if (*(char *)(param_3 + 0x24) == '\0') {
        pbVar8 = param_1 + 1;
      }
    }
    else {
      pbVar8 = param_1 + 1;
      if (*(char *)(param_3 + 0x24) == '\0') {
        pbVar8 = param_1;
      }
    }
  }
  return pbVar8;
}

