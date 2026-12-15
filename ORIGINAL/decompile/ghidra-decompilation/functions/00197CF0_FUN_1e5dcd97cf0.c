/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd97cf0
 * RVA: 0x197CF0
 * Ghidra symbol: FUN_1e5dcd97cf0
 * Signature: undefined FUN_1e5dcd97cf0(void)
 */

longlong * FUN_1e5dcd97cf0(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  uVar11 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  uVar8 = param_2[2];
  if (uVar8 != 0) {
    do {
      uVar3 = param_2[3];
      puVar6 = param_2;
      if (0xf < uVar3) {
        puVar6 = (undefined8 *)*param_2;
      }
      if ((*(char *)((longlong)puVar6 + uVar11) == '\\') && (uVar11 + 1 < uVar8)) {
        puVar6 = param_2;
        if (0xf < uVar3) {
          puVar6 = (undefined8 *)*param_2;
        }
        if (*(char *)((longlong)puVar6 + uVar11 + 1) == 'n') {
          uVar8 = param_1[2];
          uVar3 = param_1[3];
          if (uVar8 < uVar3) {
            param_1[2] = uVar8 + 1;
            plVar7 = param_1;
            if (0xf < uVar3) {
              plVar7 = (longlong *)*param_1;
            }
            *(undefined2 *)((longlong)plVar7 + uVar8) = 10;
            uVar11 = uVar11 + 1;
          }
          else {
            if (uVar8 == 0x7fffffffffffffff) goto LAB_1e5dcd98379;
            uVar9 = uVar8 + 1 | 0xf;
            if (uVar9 < 0x8000000000000000) {
              if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
                uVar9 = 0x7fffffffffffffff;
              }
              else {
                uVar1 = uVar3 + (uVar3 >> 1);
                if (uVar9 < uVar1) {
                  uVar9 = uVar1;
                }
              }
            }
            else {
              uVar9 = 0x7fffffffffffffff;
            }
            lVar5 = FUN_1e5dcc108e0(uVar9 + 1);
            param_1[2] = uVar8 + 1;
            param_1[3] = uVar9;
            if (uVar3 < 0x10) {
              FUN_1e5dd16b4d0(lVar5,param_1);
              *(undefined2 *)(lVar5 + uVar8) = 10;
              *param_1 = lVar5;
              uVar11 = uVar11 + 1;
            }
            else {
              lVar4 = *param_1;
              FUN_1e5dd16b4d0(lVar5,lVar4);
              *(undefined2 *)(lVar5 + uVar8) = 10;
              lVar10 = lVar4;
              if ((0xfff < uVar3 + 1) &&
                 (lVar10 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar10) - 8U))
              goto LAB_1e5dcd98360;
              thunk_FUN_1e5dcd2e250(lVar10);
              *param_1 = lVar5;
              uVar11 = uVar11 + 1;
            }
          }
        }
        else {
          puVar6 = param_2;
          if (0xf < uVar3) {
            puVar6 = (undefined8 *)*param_2;
          }
          if (*(char *)((longlong)puVar6 + uVar11 + 1) == 'r') {
            uVar8 = param_1[2];
            uVar3 = param_1[3];
            if (uVar8 < uVar3) {
              param_1[2] = uVar8 + 1;
              plVar7 = param_1;
              if (0xf < uVar3) {
                plVar7 = (longlong *)*param_1;
              }
              *(undefined2 *)((longlong)plVar7 + uVar8) = 0xd;
              uVar11 = uVar11 + 1;
            }
            else {
              if (uVar8 == 0x7fffffffffffffff) goto LAB_1e5dcd98379;
              uVar9 = uVar8 + 1 | 0xf;
              if (uVar9 < 0x8000000000000000) {
                if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
                  uVar9 = 0x7fffffffffffffff;
                }
                else {
                  uVar1 = (uVar3 >> 1) + uVar3;
                  if (uVar9 < uVar1) {
                    uVar9 = uVar1;
                  }
                }
              }
              else {
                uVar9 = 0x7fffffffffffffff;
              }
              lVar5 = FUN_1e5dcc108e0(uVar9 + 1);
              param_1[2] = uVar8 + 1;
              param_1[3] = uVar9;
              if (uVar3 < 0x10) {
                FUN_1e5dd16b4d0(lVar5,param_1);
                *(undefined2 *)(uVar8 + lVar5) = 0xd;
                *param_1 = lVar5;
                uVar11 = uVar11 + 1;
              }
              else {
                lVar4 = *param_1;
                FUN_1e5dd16b4d0(lVar5,lVar4);
                *(undefined2 *)(uVar8 + lVar5) = 0xd;
                lVar10 = lVar4;
                if ((0xfff < uVar3 + 1) &&
                   (lVar10 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar10) - 8U))
                goto LAB_1e5dcd98360;
                thunk_FUN_1e5dcd2e250(lVar10);
                *param_1 = lVar5;
                uVar11 = uVar11 + 1;
              }
            }
          }
          else {
            uVar8 = param_2[3];
            puVar6 = param_2;
            if (0xf < uVar8) {
              puVar6 = (undefined8 *)*param_2;
            }
            if (*(char *)((longlong)puVar6 + uVar11 + 1) == 't') {
              uVar8 = param_1[2];
              uVar3 = param_1[3];
              if (uVar8 < uVar3) {
                param_1[2] = uVar8 + 1;
                plVar7 = param_1;
                if (0xf < uVar3) {
                  plVar7 = (longlong *)*param_1;
                }
                *(undefined2 *)((longlong)plVar7 + uVar8) = 9;
                uVar11 = uVar11 + 1;
              }
              else {
                if (uVar8 == 0x7fffffffffffffff) goto LAB_1e5dcd98379;
                uVar9 = uVar8 + 1 | 0xf;
                if (uVar9 < 0x8000000000000000) {
                  if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
                    uVar9 = 0x7fffffffffffffff;
                  }
                  else {
                    uVar1 = (uVar3 >> 1) + uVar3;
                    if (uVar9 < uVar1) {
                      uVar9 = uVar1;
                    }
                  }
                }
                else {
                  uVar9 = 0x7fffffffffffffff;
                }
                lVar5 = FUN_1e5dcc108e0(uVar9 + 1);
                param_1[2] = uVar8 + 1;
                param_1[3] = uVar9;
                if (uVar3 < 0x10) {
                  FUN_1e5dd16b4d0(lVar5,param_1);
                  *(undefined2 *)(lVar5 + uVar8) = 9;
                  *param_1 = lVar5;
                  uVar11 = uVar11 + 1;
                }
                else {
                  lVar4 = *param_1;
                  FUN_1e5dd16b4d0(lVar5,lVar4);
                  *(undefined2 *)(lVar5 + uVar8) = 9;
                  lVar10 = lVar4;
                  if ((0xfff < uVar3 + 1) &&
                     (lVar10 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar10) - 8U))
                  goto LAB_1e5dcd98360;
                  thunk_FUN_1e5dcd2e250(lVar10);
                  *param_1 = lVar5;
                  uVar11 = uVar11 + 1;
                }
              }
            }
            else {
              puVar6 = param_2;
              if (0xf < uVar8) {
                puVar6 = (undefined8 *)*param_2;
              }
              if (*(char *)((longlong)puVar6 + uVar11 + 1) == '\\') {
                uVar8 = param_1[2];
                uVar3 = param_1[3];
                if (uVar8 < uVar3) {
                  param_1[2] = uVar8 + 1;
                  plVar7 = param_1;
                  if (0xf < uVar3) {
                    plVar7 = (longlong *)*param_1;
                  }
                  *(undefined2 *)((longlong)plVar7 + uVar8) = 0x5c;
                  uVar11 = uVar11 + 1;
                }
                else {
                  if (uVar8 == 0x7fffffffffffffff) {
LAB_1e5dcd98379:
                    /* WARNING: Subroutine does not return */
                    FUN_1e5dcc05ce0();
                  }
                  uVar9 = uVar8 + 1 | 0xf;
                  if (uVar9 < 0x8000000000000000) {
                    if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
                      uVar9 = 0x7fffffffffffffff;
                    }
                    else {
                      uVar1 = uVar3 + (uVar3 >> 1);
                      if (uVar9 < uVar1) {
                        uVar9 = uVar1;
                      }
                    }
                  }
                  else {
                    uVar9 = 0x7fffffffffffffff;
                  }
                  lVar5 = FUN_1e5dcc108e0(uVar9 + 1);
                  param_1[2] = uVar8 + 1;
                  param_1[3] = uVar9;
                  if (uVar3 < 0x10) {
                    FUN_1e5dd16b4d0(lVar5,param_1);
                    *(undefined2 *)(uVar8 + lVar5) = 0x5c;
                    *param_1 = lVar5;
                    uVar11 = uVar11 + 1;
                  }
                  else {
                    lVar4 = *param_1;
                    FUN_1e5dd16b4d0(lVar5,lVar4);
                    *(undefined2 *)(uVar8 + lVar5) = 0x5c;
                    lVar10 = lVar4;
                    if ((0xfff < uVar3 + 1) &&
                       (lVar10 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar10) - 8U)) {
LAB_1e5dcd98360:
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_1e5dcd2e250(lVar10);
                    *param_1 = lVar5;
                    uVar11 = uVar11 + 1;
                  }
                }
              }
              else {
                puVar6 = param_2;
                if (0xf < uVar8) {
                  puVar6 = (undefined8 *)*param_2;
                }
                uVar2 = *(undefined1 *)((longlong)puVar6 + uVar11);
                uVar8 = param_1[2];
                uVar3 = param_1[3];
                if (uVar8 < uVar3) {
                  param_1[2] = uVar8 + 1;
                  plVar7 = param_1;
                  if (0xf < uVar3) {
                    plVar7 = (longlong *)*param_1;
                  }
                  *(undefined1 *)((longlong)plVar7 + uVar8) = uVar2;
                  *(undefined1 *)((longlong)plVar7 + uVar8 + 1) = 0;
                }
                else {
                  if (uVar8 == 0x7fffffffffffffff) goto LAB_1e5dcd98379;
                  uVar9 = uVar8 + 1 | 0xf;
                  if (uVar9 < 0x8000000000000000) {
                    if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
                      uVar9 = 0x7fffffffffffffff;
                    }
                    else {
                      uVar1 = (uVar3 >> 1) + uVar3;
                      if (uVar9 < uVar1) {
                        uVar9 = uVar1;
                      }
                    }
                  }
                  else {
                    uVar9 = 0x7fffffffffffffff;
                  }
                  lVar5 = FUN_1e5dcc108e0(uVar9 + 1);
                  param_1[2] = uVar8 + 1;
                  param_1[3] = uVar9;
                  if (uVar3 < 0x10) {
                    FUN_1e5dd16b4d0(lVar5,param_1);
                    *(undefined1 *)(uVar8 + lVar5) = uVar2;
                    *(undefined1 *)(uVar8 + 1 + lVar5) = 0;
                    *param_1 = lVar5;
                  }
                  else {
                    lVar4 = *param_1;
                    FUN_1e5dd16b4d0(lVar5,lVar4);
                    *(undefined1 *)(uVar8 + lVar5) = uVar2;
                    *(undefined1 *)(uVar8 + 1 + lVar5) = 0;
                    lVar10 = lVar4;
                    if ((0xfff < uVar3 + 1) &&
                       (lVar10 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar10) - 8U))
                    goto LAB_1e5dcd98360;
                    thunk_FUN_1e5dcd2e250(lVar10);
                    *param_1 = lVar5;
                  }
                }
              }
            }
          }
        }
      }
      else {
        puVar6 = param_2;
        if (0xf < uVar3) {
          puVar6 = (undefined8 *)*param_2;
        }
        FUN_1e5dcc29e30(param_1,*(undefined1 *)((longlong)puVar6 + uVar11));
      }
      uVar11 = uVar11 + 1;
      uVar8 = param_2[2];
    } while (uVar11 < uVar8);
  }
  return param_1;
}

