/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce45d80
 * RVA: 0x245D80
 * Ghidra symbol: FUN_1e5dce45d80
 * Signature: undefined FUN_1e5dce45d80(void)
 */

longlong * FUN_1e5dce45d80(longlong *param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 *******pppppppuVar9;
  longlong *plVar10;
  undefined8 *******pppppppuVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  char cVar18;
  char cVar19;
  char local_res18;
  ulonglong local_98;
  undefined8 ******local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  undefined8 ******local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  FUN_1e5dcc1e9f0(0,param_2[2]);
  iVar12 = 0;
  iVar13 = 0;
  cVar19 = '\0';
  local_res18 = '\0';
  local_98 = 0;
  uVar15 = param_2[2];
  if (uVar15 != 0) {
    do {
      uVar3 = param_2[3];
      puVar7 = param_2;
      if (0xf < uVar3) {
        puVar7 = (undefined8 *)*param_2;
      }
      cVar5 = *(char *)((longlong)puVar7 + local_98);
      if (local_98 + 1 < uVar15) {
        puVar7 = param_2;
        if (0xf < uVar3) {
          puVar7 = (undefined8 *)*param_2;
        }
        cVar18 = *(char *)((longlong)puVar7 + local_98 + 1);
      }
      else {
        cVar18 = '\0';
      }
      if (iVar12 == 0) {
        if (cVar5 == '-') {
          if (cVar18 == '-') {
            uVar14 = local_98 + 2;
            if (uVar14 < uVar15) {
              puVar7 = param_2;
              if (0xf < uVar3) {
                puVar7 = (undefined8 *)*param_2;
              }
              if ((*(char *)((longlong)puVar7 + local_98 + 2) == '[') &&
                 (uVar15 = param_2[2], uVar14 < uVar15)) {
                puVar7 = param_2;
                if (0xf < uVar3) {
                  puVar7 = (undefined8 *)*param_2;
                }
                if (*(char *)((longlong)puVar7 + uVar14) == '[') {
                  for (uVar14 = local_98 + 3; uVar14 < uVar15; uVar14 = uVar14 + 1) {
                    puVar7 = param_2;
                    if (0xf < uVar3) {
                      puVar7 = (undefined8 *)*param_2;
                    }
                    if (*(char *)((longlong)puVar7 + uVar14) != '=') {
                      puVar7 = param_2;
                      if (0xf < uVar3) {
                        puVar7 = (undefined8 *)*param_2;
                      }
                      if (*(char *)((longlong)puVar7 + uVar14) == '[') {
                        uVar17 = (uVar14 - local_98) + 1;
                        local_68 = (undefined8 *******)0x0;
                        uStack_60 = 0;
                        local_58 = 0;
                        uStack_50 = 0;
                        if (uVar15 < local_98) {
                    /* WARNING: Subroutine does not return */
                          FUN_1e5dcc20e30();
                        }
                        if (uVar15 - local_98 < uVar17) {
                          uVar17 = uVar15 - local_98;
                        }
                        puVar7 = param_2;
                        if (0xf < uVar3) {
                          puVar7 = (undefined8 *)*param_2;
                        }
                        FUN_1e5dcc0ca90(&local_68,(longlong)puVar7 + local_98,uVar17);
                        pppppppuVar9 = &local_68;
                        if (0xf < uStack_50) {
                          pppppppuVar9 = (undefined8 *******)local_68;
                        }
                        FUN_1e5dcc2a7f0(param_1,pppppppuVar9,local_58);
                        if (0xf < uStack_50) {
                          FUN_1e5dcc11830(&local_68,local_68);
                        }
                        iVar13 = 4;
                        local_98 = uVar14;
                        iVar12 = 4;
                        goto LAB_1e5dce4617a;
                      }
                      break;
                    }
                  }
                }
              }
            }
            uVar15 = param_1[2];
            uVar3 = param_1[3];
            if (uVar15 < uVar3) {
              param_1[2] = uVar15 + 1;
              plVar10 = param_1;
              if (0xf < uVar3) {
                plVar10 = (longlong *)*param_1;
              }
              *(undefined1 *)((longlong)plVar10 + uVar15) = 0x2d;
              *(undefined1 *)((longlong)plVar10 + uVar15 + 1) = 0;
            }
            else {
              if (uVar15 == 0x7fffffffffffffff) goto LAB_1e5dce46e44;
              uVar14 = uVar15 + 1 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
                  uVar14 = 0x7fffffffffffffff;
                }
                else {
                  uVar17 = (uVar3 >> 1) + uVar3;
                  if (uVar14 < uVar17) {
                    uVar14 = uVar17;
                  }
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              lVar8 = FUN_1e5dcc108e0(uVar14 + 1);
              param_1[2] = uVar15 + 1;
              param_1[3] = uVar14;
              if (uVar3 < 0x10) {
                FUN_1e5dd16b4d0(lVar8,param_1);
                *(undefined1 *)(lVar8 + uVar15) = 0x2d;
                *(undefined1 *)(lVar8 + 1 + uVar15) = 0;
              }
              else {
                lVar4 = *param_1;
                FUN_1e5dd16b4d0(lVar8,lVar4);
                *(undefined1 *)(lVar8 + uVar15) = 0x2d;
                *(undefined1 *)(lVar8 + 1 + uVar15) = 0;
                lVar16 = lVar4;
                if ((0xfff < uVar3 + 1) &&
                   (lVar16 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar16) - 8U))
                goto LAB_1e5dce46e2d;
                thunk_FUN_1e5dcd2e250(lVar16);
              }
              *param_1 = lVar8;
            }
            uVar15 = param_1[2];
            uVar3 = param_1[3];
            if (uVar15 < uVar3) {
              param_1[2] = uVar15 + 1;
              plVar10 = param_1;
              if (0xf < uVar3) {
                plVar10 = (longlong *)*param_1;
              }
              *(undefined2 *)((longlong)plVar10 + uVar15) = 0x2d;
            }
            else {
              if (uVar15 == 0x7fffffffffffffff) goto LAB_1e5dce46e44;
              uVar14 = uVar15 + 1 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
                  uVar14 = 0x7fffffffffffffff;
                }
                else {
                  uVar17 = (uVar3 >> 1) + uVar3;
                  if (uVar14 < uVar17) {
                    uVar14 = uVar17;
                  }
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              lVar8 = FUN_1e5dcc108e0(uVar14 + 1);
              param_1[2] = uVar15 + 1;
              param_1[3] = uVar14;
              if (uVar3 < 0x10) {
                FUN_1e5dd16b4d0(lVar8,param_1);
                *(undefined2 *)(uVar15 + lVar8) = 0x2d;
              }
              else {
                lVar4 = *param_1;
                FUN_1e5dd16b4d0(lVar8,lVar4);
                *(undefined2 *)(uVar15 + lVar8) = 0x2d;
                lVar16 = lVar4;
                if ((0xfff < uVar3 + 1) &&
                   (lVar16 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar16) - 8U)) {
LAB_1e5dce46e2d:
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250(lVar16);
              }
              *param_1 = lVar8;
            }
            iVar13 = 3;
            cVar19 = local_res18;
            iVar12 = iVar13;
          }
          else {
LAB_1e5dce46700:
            if (cVar5 == '/') goto LAB_1e5dce4651c;
            if (cVar5 == '-') {
              lVar8 = param_1[2];
              if (lVar8 != 0) {
                do {
                  plVar10 = param_1;
                  if (0xf < (ulonglong)param_1[3]) {
                    plVar10 = (longlong *)*param_1;
                  }
                } while ((*(char *)((longlong)plVar10 + lVar8 + -1) == ' ') &&
                        (lVar8 = lVar8 + -1, lVar8 != 0));
                if (lVar8 != 0) {
                  plVar10 = param_1;
                  if (0xf < (ulonglong)param_1[3]) {
                    plVar10 = (longlong *)*param_1;
                  }
                  bVar1 = *(byte *)((longlong)plVar10 + lVar8 + -1);
                  if (((bVar1 == 0x29) ||
                      ((((byte)(bVar1 - 0x22) < 0x3c &&
                        ((0x800000000000021U >> ((longlong)(char)(bVar1 - 0x22) & 0x3fU) & 1) != 0))
                       || (cVar5 = FUN_1e5dce454e0(bVar1), cVar5 != '\0')))) ||
                     (iVar6 = isdigit((uint)bVar1), iVar12 = iVar13, iVar6 != 0)) {
                    lVar8 = param_1[2];
                    while (lVar8 != 0) {
                      plVar10 = param_1;
                      if (0xf < (ulonglong)param_1[3]) {
                        plVar10 = (longlong *)*param_1;
                      }
                      if (*(char *)((longlong)plVar10 + lVar8 + -1) != ' ') break;
                      param_1[2] = lVar8 + -1;
                      plVar10 = param_1;
                      if (0xf < (ulonglong)param_1[3]) {
                        plVar10 = (longlong *)*param_1;
                      }
                      *(undefined1 *)((longlong)plVar10 + lVar8 + -1) = 0;
                      lVar8 = param_1[2];
                    }
                    FUN_1e5dcc2a7f0(param_1,&DAT_1e5dd269490,3);
                    iVar12 = iVar13;
                    goto LAB_1e5dce4617a;
                  }
                }
              }
              FUN_1e5dcc29e30(param_1,0x2d);
            }
            else if (cVar5 == '(') {
              lVar8 = param_1[2];
              while (lVar8 != 0) {
                uVar15 = param_1[3];
                plVar10 = param_1;
                if (0xf < uVar15) {
                  plVar10 = (longlong *)*param_1;
                }
                if (*(char *)((longlong)plVar10 + lVar8 + -1) != ' ') break;
                param_1[2] = lVar8 + -1;
                plVar10 = param_1;
                if (0xf < uVar15) {
                  plVar10 = (longlong *)*param_1;
                }
                *(undefined1 *)((longlong)plVar10 + lVar8 + -1) = 0;
                lVar8 = param_1[2];
              }
              FUN_1e5dcc29e30(param_1,CONCAT71((int7)(uVar15 >> 8),0x28));
            }
            else {
              if (cVar5 != ';') goto LAB_1e5dce46213;
              lVar8 = param_1[2];
              while (lVar8 != 0) {
                uVar15 = param_1[3];
                plVar10 = param_1;
                if (0xf < uVar15) {
                  plVar10 = (longlong *)*param_1;
                }
                if (*(char *)((longlong)plVar10 + lVar8 + -1) != ' ') break;
                param_1[2] = lVar8 + -1;
                plVar10 = param_1;
                if (0xf < uVar15) {
                  plVar10 = (longlong *)*param_1;
                }
                *(undefined1 *)((longlong)plVar10 + lVar8 + -1) = 0;
                lVar8 = param_1[2];
              }
              FUN_1e5dcc29e30(param_1,CONCAT71((int7)(uVar15 >> 8),0x3b));
            }
          }
        }
        else if ((cVar5 == '\"') || (cVar5 == '\'')) {
          FUN_1e5dcc29e30(param_1,cVar5);
          iVar13 = (cVar5 == '\"') + 1;
          cVar19 = cVar5;
          local_res18 = cVar5;
          iVar12 = iVar13;
        }
        else if (cVar5 == '[') {
          uVar15 = param_2[2];
          if (local_98 < uVar15) {
            puVar7 = param_2;
            if (0xf < uVar3) {
              puVar7 = (undefined8 *)*param_2;
            }
            uVar14 = local_98;
            if (*(char *)((longlong)puVar7 + local_98) == '[') {
              do {
                uVar14 = uVar14 + 1;
                cVar19 = local_res18;
                if (uVar15 <= uVar14) goto LAB_1e5dce46213;
                puVar7 = param_2;
                if (0xf < uVar3) {
                  puVar7 = (undefined8 *)*param_2;
                }
              } while (*(char *)((longlong)puVar7 + uVar14) == '=');
              puVar7 = param_2;
              if (0xf < uVar3) {
                puVar7 = (undefined8 *)*param_2;
              }
              if (*(char *)((longlong)puVar7 + uVar14) == '[') {
                uVar17 = (uVar14 - local_98) + 1;
                local_88 = (undefined8 *******)0x0;
                uStack_80 = 0;
                local_78 = 0;
                uStack_70 = 0;
                if (uVar15 - local_98 < uVar17) {
                  uVar17 = uVar15 - local_98;
                }
                puVar7 = param_2;
                if (0xf < uVar3) {
                  puVar7 = (undefined8 *)*param_2;
                }
                if (0x7fffffffffffffff < uVar17) goto LAB_1e5dce46e44;
                if (uVar17 < 0x10) {
                  uStack_70 = 0xf;
                  local_78 = uVar17;
                  FUN_1e5dd16b4d0(&local_88,(longlong)puVar7 + local_98,uVar17);
                  *(undefined1 *)((longlong)&local_88 + uVar17) = 0;
                  uVar15 = uStack_70;
                  pppppppuVar9 = (undefined8 *******)local_88;
                }
                else {
                  uVar15 = uVar17 | 0xf;
                  if (uVar15 < 0x8000000000000000) {
                    if (uVar15 < 0x16) {
                      uVar15 = 0x16;
                    }
                  }
                  else {
                    uVar15 = 0x7fffffffffffffff;
                  }
                  pppppppuVar9 = (undefined8 *******)FUN_1e5dcc108e0(uVar15 + 1);
                  local_88 = pppppppuVar9;
                  local_78 = uVar17;
                  uStack_70 = uVar15;
                  FUN_1e5dd16b4d0(pppppppuVar9,(longlong)puVar7 + local_98,uVar17);
                  *(undefined1 *)(uVar17 + (longlong)pppppppuVar9) = 0;
                }
                pppppppuVar11 = &local_88;
                if (0xf < uVar15) {
                  pppppppuVar11 = pppppppuVar9;
                }
                FUN_1e5dcc2a7f0(param_1,pppppppuVar11);
                if (0xf < uStack_70) {
                  if ((0xfff < uStack_70 + 1) &&
                     (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1]))))
                  goto LAB_1e5dce46e2d;
                  thunk_FUN_1e5dcd2e250();
                }
                iVar13 = 4;
                local_98 = uVar14;
                iVar12 = iVar13;
                goto LAB_1e5dce4617a;
              }
            }
          }
LAB_1e5dce46213:
          FUN_1e5dcc29e30(param_1,cVar5);
        }
        else if (cVar5 == ',') {
          lVar8 = param_1[2];
          while (lVar8 != 0) {
            plVar10 = param_1;
            if (0xf < (ulonglong)param_1[3]) {
              plVar10 = (longlong *)*param_1;
            }
            if (*(char *)((longlong)plVar10 + lVar8 + -1) != ' ') break;
            param_1[2] = lVar8 + -1;
            plVar10 = param_1;
            if (0xf < (ulonglong)param_1[3]) {
              plVar10 = (longlong *)*param_1;
            }
            *(undefined1 *)((longlong)plVar10 + lVar8 + -1) = 0;
            lVar8 = param_1[2];
          }
          FUN_1e5dcc2a7f0(param_1,&DAT_1e5dd26d1d8,2);
          local_98 = local_98 + 1;
          if (local_98 < (ulonglong)param_2[2]) {
            do {
              puVar7 = param_2;
              if (0xf < (ulonglong)param_2[3]) {
                puVar7 = (undefined8 *)*param_2;
              }
            } while ((*(char *)((longlong)puVar7 + local_98) == ' ') &&
                    (local_98 = local_98 + 1, local_98 < (ulonglong)param_2[2]));
          }
          local_98 = local_98 - 1;
        }
        else if (cVar5 == '.') {
          if (cVar18 != '.') goto LAB_1e5dce46213;
          lVar8 = param_1[2];
          while (lVar8 != 0) {
            plVar10 = param_1;
            if (0xf < (ulonglong)param_1[3]) {
              plVar10 = (longlong *)*param_1;
            }
            if (*(char *)((longlong)plVar10 + lVar8 + -1) != ' ') break;
            param_1[2] = lVar8 + -1;
            plVar10 = param_1;
            if (0xf < (ulonglong)param_1[3]) {
              plVar10 = (longlong *)*param_1;
            }
            *(undefined1 *)((longlong)plVar10 + lVar8 + -1) = 0;
            lVar8 = param_1[2];
          }
          FUN_1e5dcc2a7f0(param_1,&DAT_1e5dd273ac4,4);
          local_98 = local_98 + 1;
        }
        else if (cVar5 == '=') {
          if (cVar18 == '=') {
LAB_1e5dce465a5:
            lVar8 = param_1[2];
            while (lVar8 != 0) {
              plVar10 = param_1;
              if (0xf < (ulonglong)param_1[3]) {
                plVar10 = (longlong *)*param_1;
              }
              if (*(char *)((longlong)plVar10 + lVar8 + -1) != ' ') break;
              param_1[2] = lVar8 + -1;
              plVar10 = param_1;
              if (0xf < (ulonglong)param_1[3]) {
                plVar10 = (longlong *)*param_1;
              }
              *(undefined1 *)((longlong)plVar10 + lVar8 + -1) = 0;
              lVar8 = param_1[2];
            }
            FUN_1e5dcc29e30(param_1,cVar5);
            uVar15 = param_1[2];
            uVar3 = param_1[3];
            if (uVar15 < uVar3) {
              param_1[2] = uVar15 + 1;
              plVar10 = param_1;
              if (0xf < uVar3) {
                plVar10 = (longlong *)*param_1;
              }
              *(char *)((longlong)plVar10 + uVar15) = cVar18;
              *(undefined1 *)((longlong)plVar10 + uVar15 + 1) = 0;
            }
            else {
              if (uVar15 == 0x7fffffffffffffff) {
LAB_1e5dce46e44:
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              uVar14 = uVar15 + 1 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
                  uVar14 = 0x7fffffffffffffff;
                }
                else {
                  uVar17 = (uVar3 >> 1) + uVar3;
                  if (uVar14 < uVar17) {
                    uVar14 = uVar17;
                  }
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              lVar8 = FUN_1e5dcc108e0(uVar14 + 1);
              param_1[2] = uVar15 + 1;
              param_1[3] = uVar14;
              if (uVar3 < 0x10) {
                FUN_1e5dd16b4d0(lVar8,param_1,uVar15);
                *(char *)(lVar8 + uVar15) = cVar18;
                *(undefined1 *)(lVar8 + 1 + uVar15) = 0;
              }
              else {
                lVar4 = *param_1;
                FUN_1e5dd16b4d0(lVar8,lVar4,uVar15);
                *(char *)(lVar8 + uVar15) = cVar18;
                *(undefined1 *)(lVar8 + 1 + uVar15) = 0;
                FUN_1e5dcc11830(param_1,lVar4,uVar3);
              }
              *param_1 = lVar8;
              cVar19 = local_res18;
              iVar12 = iVar13;
            }
            FUN_1e5dcc29e30(param_1,0x20);
            local_98 = local_98 + 1;
          }
          else {
            lVar8 = param_1[2];
            while (lVar8 != 0) {
              plVar10 = param_1;
              if (0xf < (ulonglong)param_1[3]) {
                plVar10 = (longlong *)*param_1;
              }
              if (*(char *)((longlong)plVar10 + lVar8 + -1) != ' ') break;
              param_1[2] = lVar8 + -1;
              plVar10 = param_1;
              if (0xf < (ulonglong)param_1[3]) {
                plVar10 = (longlong *)*param_1;
              }
              *(undefined1 *)((longlong)plVar10 + lVar8 + -1) = 0;
              lVar8 = param_1[2];
            }
            FUN_1e5dcc2a7f0(param_1,&DAT_1e5dd273acc,3);
          }
        }
        else if (cVar5 == '~') {
          if (cVar18 == '=') goto LAB_1e5dce465a5;
          FUN_1e5dcc29e30(param_1,0x7e);
        }
        else {
          if ((cVar5 == '<') || (cVar5 == '>')) {
            if (cVar18 == '=') goto LAB_1e5dce465a5;
          }
          else if (1 < (byte)(cVar5 - 0x2aU)) goto LAB_1e5dce46700;
LAB_1e5dce4651c:
          lVar8 = param_1[2];
          while (lVar8 != 0) {
            uVar15 = param_1[3];
            plVar10 = param_1;
            if (0xf < uVar15) {
              plVar10 = (longlong *)*param_1;
            }
            if (*(char *)((longlong)plVar10 + lVar8 + -1) != ' ') break;
            param_1[2] = lVar8 + -1;
            plVar10 = param_1;
            if (0xf < uVar15) {
              plVar10 = (longlong *)*param_1;
            }
            *(undefined1 *)((longlong)plVar10 + lVar8 + -1) = 0;
            lVar8 = param_1[2];
          }
          FUN_1e5dcc29e30(param_1,CONCAT71((int7)(uVar15 >> 8),0x20));
          FUN_1e5dcc29e30(param_1,cVar5);
          FUN_1e5dcc29e30(param_1,0x20);
        }
      }
      else if (iVar12 - 1U < 2) {
        FUN_1e5dcc29e30(param_1,cVar5);
        if ((cVar5 == '\\') && (local_98 + 1 < (ulonglong)param_2[2])) {
          local_98 = local_98 + 1;
          puVar7 = param_2;
          if (0xf < (ulonglong)param_2[3]) {
            puVar7 = (undefined8 *)*param_2;
          }
          uVar2 = *(undefined1 *)((longlong)puVar7 + local_98);
          uVar3 = param_1[2];
          uVar15 = param_1[3];
          if (uVar3 < uVar15) {
            param_1[2] = uVar3 + 1;
            plVar10 = param_1;
            if (0xf < uVar15) {
              plVar10 = (longlong *)*param_1;
            }
            *(undefined1 *)((longlong)plVar10 + uVar3) = uVar2;
            *(undefined1 *)((longlong)plVar10 + uVar3 + 1) = 0;
          }
          else {
            if (uVar3 == 0x7fffffffffffffff) goto LAB_1e5dce46e44;
            uVar14 = param_1[3];
            uVar17 = uVar3 + 1 | 0xf;
            if (uVar17 < 0x8000000000000000) {
              if (0x7fffffffffffffff - (uVar15 >> 1) < uVar15) {
                uVar17 = 0x7fffffffffffffff;
              }
              else {
                uVar15 = uVar15 + (uVar15 >> 1);
                if (uVar17 < uVar15) {
                  uVar17 = uVar15;
                }
              }
            }
            else {
              uVar17 = 0x7fffffffffffffff;
            }
            lVar8 = FUN_1e5dcc108e0(uVar17 + 1);
            param_1[2] = uVar3 + 1;
            param_1[3] = uVar17;
            if (uVar14 < 0x10) {
              FUN_1e5dd16b4d0(lVar8,param_1);
              *(undefined1 *)(uVar3 + lVar8) = uVar2;
              *(undefined1 *)(uVar3 + 1 + lVar8) = 0;
              *param_1 = lVar8;
              cVar19 = local_res18;
              iVar12 = iVar13;
            }
            else {
              lVar4 = *param_1;
              FUN_1e5dd16b4d0(lVar8,lVar4);
              *(undefined1 *)(uVar3 + lVar8) = uVar2;
              *(undefined1 *)(uVar3 + 1 + lVar8) = 0;
              lVar16 = lVar4;
              if ((0xfff < uVar14 + 1) &&
                 (lVar16 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar16) - 8U))
              goto LAB_1e5dce46e2d;
              thunk_FUN_1e5dcd2e250(lVar16);
              *param_1 = lVar8;
              cVar19 = local_res18;
              iVar12 = iVar13;
            }
          }
        }
        else {
          iVar13 = iVar12;
          if (cVar5 == cVar19) {
            iVar13 = 0;
            iVar12 = iVar13;
          }
        }
      }
      else if (iVar12 == 3) {
        uVar15 = param_1[2];
        uVar3 = param_1[3];
        if (uVar15 < uVar3) {
          param_1[2] = uVar15 + 1;
          plVar10 = param_1;
          if (0xf < uVar3) {
            plVar10 = (longlong *)*param_1;
          }
          *(char *)((longlong)plVar10 + uVar15) = cVar5;
          *(undefined1 *)((longlong)plVar10 + uVar15 + 1) = 0;
        }
        else {
          if (uVar15 == 0x7fffffffffffffff) goto LAB_1e5dce46e44;
          uVar14 = uVar15 + 1 | 0xf;
          if (uVar14 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
              uVar14 = 0x7fffffffffffffff;
            }
            else {
              uVar17 = uVar3 + (uVar3 >> 1);
              if (uVar14 < uVar17) {
                uVar14 = uVar17;
              }
            }
          }
          else {
            uVar14 = 0x7fffffffffffffff;
          }
          lVar8 = FUN_1e5dcc108e0(uVar14 + 1);
          param_1[2] = uVar15 + 1;
          param_1[3] = uVar14;
          if (uVar3 < 0x10) {
            FUN_1e5dd16b4d0(lVar8,param_1);
            *(char *)(lVar8 + uVar15) = cVar5;
            *(undefined1 *)(lVar8 + 1 + uVar15) = 0;
          }
          else {
            lVar4 = *param_1;
            FUN_1e5dd16b4d0(lVar8,lVar4);
            *(char *)(lVar8 + uVar15) = cVar5;
            *(undefined1 *)(lVar8 + 1 + uVar15) = 0;
            lVar16 = lVar4;
            if ((0xfff < uVar3 + 1) &&
               (lVar16 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar16) - 8U))
            goto LAB_1e5dce46e2d;
            thunk_FUN_1e5dcd2e250(lVar16);
          }
          *param_1 = lVar8;
          iVar12 = iVar13;
        }
        cVar19 = local_res18;
        if (cVar5 == '\n') {
          iVar13 = 0;
          iVar12 = 0;
        }
      }
      else if (iVar12 == 4) {
        uVar3 = param_1[2];
        uVar15 = param_1[3];
        if (uVar3 < uVar15) {
          param_1[2] = uVar3 + 1;
          plVar10 = param_1;
          if (0xf < uVar15) {
            plVar10 = (longlong *)*param_1;
          }
          *(char *)((longlong)plVar10 + uVar3) = cVar5;
          *(undefined1 *)((longlong)plVar10 + uVar3 + 1) = 0;
        }
        else {
          if (uVar3 == 0x7fffffffffffffff) goto LAB_1e5dce46e44;
          uVar14 = param_1[3];
          uVar17 = uVar3 + 1 | 0xf;
          if (uVar17 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar15 >> 1) < uVar15) {
              uVar17 = 0x7fffffffffffffff;
            }
            else {
              uVar15 = uVar15 + (uVar15 >> 1);
              if (uVar17 < uVar15) {
                uVar17 = uVar15;
              }
            }
          }
          else {
            uVar17 = 0x7fffffffffffffff;
          }
          lVar8 = FUN_1e5dcc108e0(uVar17 + 1);
          param_1[2] = uVar3 + 1;
          param_1[3] = uVar17;
          if (uVar14 < 0x10) {
            FUN_1e5dd16b4d0(lVar8,param_1);
            *(char *)(lVar8 + uVar3) = cVar5;
            *(undefined1 *)(lVar8 + 1 + uVar3) = 0;
          }
          else {
            lVar4 = *param_1;
            FUN_1e5dd16b4d0(lVar8,lVar4);
            *(char *)(lVar8 + uVar3) = cVar5;
            *(undefined1 *)(lVar8 + 1 + uVar3) = 0;
            lVar16 = lVar4;
            if ((0xfff < uVar14 + 1) &&
               (lVar16 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar16) - 8U))
            goto LAB_1e5dce46e2d;
            thunk_FUN_1e5dcd2e250(lVar16);
          }
          *param_1 = lVar8;
          cVar19 = local_res18;
          iVar12 = iVar13;
        }
        if ((cVar5 == ']') && (cVar5 = FUN_1e5dce456d0(param_2,local_98), cVar5 != '\0')) {
          if (local_98 == 0xffffffffffffffff) {
            puVar7 = param_2;
            if (0xf < (ulonglong)param_2[3]) {
              puVar7 = (undefined8 *)*param_2;
            }
            uVar2 = *(undefined1 *)puVar7;
            uVar15 = param_1[2];
            uVar3 = param_1[3];
            if (uVar15 < uVar3) {
              param_1[2] = uVar15 + 1;
              plVar10 = param_1;
              if (0xf < uVar3) {
                plVar10 = (longlong *)*param_1;
              }
              *(undefined1 *)((longlong)plVar10 + uVar15) = uVar2;
              *(undefined1 *)((longlong)plVar10 + uVar15 + 1) = 0;
            }
            else {
              if (uVar15 == 0x7fffffffffffffff) goto LAB_1e5dce46e44;
              uVar14 = uVar15 + 1 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
                  uVar14 = 0x7fffffffffffffff;
                }
                else {
                  uVar17 = uVar3 + (uVar3 >> 1);
                  if (uVar14 < uVar17) {
                    uVar14 = uVar17;
                  }
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              lVar8 = FUN_1e5dcc108e0(uVar14 + 1);
              param_1[2] = uVar15 + 1;
              param_1[3] = uVar14;
              if (uVar3 < 0x10) {
                FUN_1e5dd16b4d0(lVar8,param_1);
                *(undefined1 *)(uVar15 + lVar8) = uVar2;
                *(undefined1 *)(uVar15 + 1 + lVar8) = 0;
              }
              else {
                lVar4 = *param_1;
                FUN_1e5dd16b4d0(lVar8,lVar4);
                *(undefined1 *)(uVar15 + lVar8) = uVar2;
                *(undefined1 *)(uVar15 + 1 + lVar8) = 0;
                lVar16 = lVar4;
                if ((0xfff < uVar3 + 1) &&
                   (lVar16 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar16) - 8U))
                goto LAB_1e5dce46e2d;
                thunk_FUN_1e5dcd2e250(lVar16);
              }
              *param_1 = lVar8;
            }
          }
          local_98 = 0;
          cVar19 = local_res18;
          iVar13 = 0;
          iVar12 = 0;
        }
      }
LAB_1e5dce4617a:
      local_98 = local_98 + 1;
      uVar15 = param_2[2];
    } while (local_98 < uVar15);
  }
  return param_1;
}

