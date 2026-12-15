/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce56420
 * RVA: 0x256420
 * Ghidra symbol: FUN_1e5dce56420
 * Signature: undefined FUN_1e5dce56420(void)
 */

void FUN_1e5dce56420(undefined8 *param_1,undefined8 param_2)

{
  byte bVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong local_res8;
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  longlong local_58 [4];
  
  local_res8 = 0;
  uVar6 = param_1[2];
  if (uVar6 != 0) {
    do {
      uVar5 = 6;
      if (uVar6 - local_res8 < 6) {
        uVar5 = uVar6 - local_res8;
      }
      uVar8 = param_1[3];
      puVar3 = param_1;
      if (0xf < uVar8) {
        puVar3 = (undefined8 *)*param_1;
      }
      uVar7 = uVar5;
      if (6 < uVar5) {
        uVar7 = 6;
      }
      iVar2 = memcmp((void *)((longlong)puVar3 + local_res8),"local ",uVar7);
      if ((iVar2 == 0) && (uVar5 == 6)) {
        uVar5 = local_res8 + 6;
        if (uVar5 < uVar6) {
          do {
            puVar3 = param_1;
            if (0xf < (ulonglong)param_1[3]) {
              puVar3 = (undefined8 *)*param_1;
            }
            iVar2 = isspace((uint)*(byte *)((longlong)puVar3 + uVar5));
          } while ((iVar2 != 0) && (uVar5 = uVar5 + 1, uVar5 < (ulonglong)param_1[2]));
        }
        uVar6 = param_1[2];
        if (uVar5 + 8 <= uVar6) {
          if (uVar6 < uVar5) goto LAB_1e5dce56a82;
          uVar8 = 8;
          if (uVar6 - uVar5 < 8) {
            uVar8 = uVar6 - uVar5;
          }
          puVar3 = param_1;
          if (0xf < (ulonglong)param_1[3]) {
            puVar3 = (undefined8 *)*param_1;
          }
          uVar7 = uVar8;
          if (8 < uVar8) {
            uVar7 = 8;
          }
          iVar2 = memcmp((void *)((longlong)puVar3 + uVar5),"function",uVar7);
          if ((iVar2 == 0) && (uVar8 == 8)) {
            uVar5 = uVar5 + 8;
            if (uVar5 < uVar6) {
              do {
                puVar3 = param_1;
                if (0xf < (ulonglong)param_1[3]) {
                  puVar3 = (undefined8 *)*param_1;
                }
                iVar2 = isspace((uint)*(byte *)((longlong)puVar3 + uVar5));
              } while ((iVar2 != 0) && (uVar5 = uVar5 + 1, uVar5 < (ulonglong)param_1[2]));
            }
            uVar6 = uVar5;
            if (uVar5 < (ulonglong)param_1[2]) {
              do {
                puVar3 = param_1;
                if (0xf < (ulonglong)param_1[3]) {
                  puVar3 = (undefined8 *)*param_1;
                }
                bVar1 = *(byte *)((longlong)puVar3 + uVar6);
                iVar2 = isalnum((uint)bVar1);
              } while (((iVar2 != 0) || (bVar1 == 0x5f)) &&
                      (uVar6 = uVar6 + 1, uVar6 < (ulonglong)param_1[2]));
              if (uVar5 < uVar6) {
                local_58[0] = 0;
                local_58[1] = 0;
                local_58[2] = 0;
                local_58[3] = 0;
                if ((ulonglong)param_1[2] < uVar5) goto LAB_1e5dce56a82;
                uVar7 = param_1[2] - uVar5;
                uVar8 = uVar6 - uVar5;
                if (uVar7 < uVar6 - uVar5) {
                  uVar8 = uVar7;
                }
                puVar3 = param_1;
                if (0xf < (ulonglong)param_1[3]) {
                  puVar3 = (undefined8 *)*param_1;
                }
                if (0x7fffffffffffffff < uVar8) goto LAB_1e5dce56a7c;
                if (uVar8 < 0x10) {
                  local_58[3] = 0xf;
                  local_58[2] = uVar8;
                  FUN_1e5dd16b4d0(local_58,(longlong)puVar3 + uVar5,uVar8);
                  *(undefined1 *)((longlong)local_58 + uVar8) = 0;
                }
                else {
                  uVar6 = uVar8 | 0xf;
                  if (uVar6 < 0x8000000000000000) {
                    if (uVar6 < 0x16) {
                      uVar6 = 0x16;
                    }
                  }
                  else {
                    uVar6 = 0x7fffffffffffffff;
                  }
                  lVar4 = FUN_1e5dcc108e0(uVar6 + 1);
                  local_58[0] = lVar4;
                  local_58[2] = uVar8;
                  local_58[3] = uVar6;
                  FUN_1e5dd16b4d0(lVar4,(longlong)puVar3 + uVar5,uVar8);
                  *(undefined1 *)(lVar4 + uVar8) = 0;
                }
                FUN_1e5dcdaeb10(param_2,local_88);
                goto LAB_1e5dce5668a;
              }
            }
            goto LAB_1e5dce568b5;
          }
        }
        if (uVar5 < uVar6) {
          while( true ) {
            do {
              puVar3 = param_1;
              if (0xf < (ulonglong)param_1[3]) {
                puVar3 = (undefined8 *)*param_1;
              }
              iVar2 = isspace((uint)*(byte *)((longlong)puVar3 + uVar5));
            } while ((iVar2 != 0) && (uVar5 = uVar5 + 1, uVar5 < (ulonglong)param_1[2]));
            uVar6 = uVar5;
            if (uVar5 < (ulonglong)param_1[2]) {
              do {
                puVar3 = param_1;
                if (0xf < (ulonglong)param_1[3]) {
                  puVar3 = (undefined8 *)*param_1;
                }
                bVar1 = *(byte *)((longlong)puVar3 + uVar6);
                iVar2 = isalnum((uint)bVar1);
              } while (((iVar2 != 0) || (bVar1 == 0x5f)) &&
                      (uVar6 = uVar6 + 1, uVar6 < (ulonglong)param_1[2]));
              if (uVar5 < uVar6) {
                local_58[0] = 0;
                local_58[1] = 0;
                local_58[2] = 0;
                local_58[3] = 0;
                if ((ulonglong)param_1[2] < uVar5) goto LAB_1e5dce56a82;
                uVar7 = param_1[2] - uVar5;
                uVar8 = uVar6 - uVar5;
                if (uVar7 < uVar6 - uVar5) {
                  uVar8 = uVar7;
                }
                puVar3 = param_1;
                if (0xf < (ulonglong)param_1[3]) {
                  puVar3 = (undefined8 *)*param_1;
                }
                if (0x7fffffffffffffff < uVar8) goto LAB_1e5dce56a7c;
                if (uVar8 < 0x10) {
                  local_58[3] = 0xf;
                  local_58[2] = uVar8;
                  FUN_1e5dd16b4d0(local_58,(longlong)puVar3 + uVar5,uVar8);
                  *(undefined1 *)((longlong)local_58 + uVar8) = 0;
                }
                else {
                  uVar7 = uVar8 | 0xf;
                  if (uVar7 < 0x8000000000000000) {
                    if (uVar7 < 0x16) {
                      uVar7 = 0x16;
                    }
                  }
                  else {
                    uVar7 = 0x7fffffffffffffff;
                  }
                  lVar4 = FUN_1e5dcc108e0(uVar7 + 1);
                  local_58[0] = lVar4;
                  local_58[2] = uVar8;
                  local_58[3] = uVar7;
                  FUN_1e5dd16b4d0(lVar4,(longlong)puVar3 + uVar5,uVar8);
                  *(undefined1 *)(uVar8 + lVar4) = 0;
                }
                FUN_1e5dcdaeb10(param_2,local_78);
                if (0xf < (ulonglong)local_58[3]) {
                  if ((0xfff < local_58[3] + 1U) &&
                     (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U))
                  goto LAB_1e5dce56a88;
                  thunk_FUN_1e5dcd2e250();
                }
              }
              if (uVar6 < (ulonglong)param_1[2]) {
                do {
                  puVar3 = param_1;
                  if (0xf < (ulonglong)param_1[3]) {
                    puVar3 = (undefined8 *)*param_1;
                  }
                  iVar2 = isspace((uint)*(byte *)((longlong)puVar3 + uVar6));
                } while ((iVar2 != 0) && (uVar6 = uVar6 + 1, uVar6 < (ulonglong)param_1[2]));
              }
            }
            if ((ulonglong)param_1[2] <= uVar6) break;
            puVar3 = param_1;
            if (0xf < (ulonglong)param_1[3]) {
              puVar3 = (undefined8 *)*param_1;
            }
            if ((*(char *)((longlong)puVar3 + uVar6) != ',') ||
               (uVar5 = uVar6 + 1, (ulonglong)param_1[2] <= uVar5)) break;
          }
        }
      }
      else {
        if (uVar6 < local_res8) {
LAB_1e5dce56a82:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc20e30();
        }
        uVar5 = 9;
        if (uVar6 - local_res8 < 9) {
          uVar5 = uVar6 - local_res8;
        }
        puVar3 = param_1;
        if (0xf < uVar8) {
          puVar3 = (undefined8 *)*param_1;
        }
        uVar8 = uVar5;
        if (9 < uVar5) {
          uVar8 = 9;
        }
        iVar2 = memcmp((void *)((longlong)puVar3 + local_res8),"function ",uVar8);
        if ((iVar2 == 0) && (uVar5 == 9)) {
          uVar5 = local_res8 + 9;
          if (uVar5 < uVar6) {
            do {
              puVar3 = param_1;
              if (0xf < (ulonglong)param_1[3]) {
                puVar3 = (undefined8 *)*param_1;
              }
              iVar2 = isspace((uint)*(byte *)((longlong)puVar3 + uVar5));
            } while ((iVar2 != 0) && (uVar5 = uVar5 + 1, uVar5 < (ulonglong)param_1[2]));
          }
          uVar6 = uVar5;
          if (uVar5 < (ulonglong)param_1[2]) {
            do {
              puVar3 = param_1;
              if (0xf < (ulonglong)param_1[3]) {
                puVar3 = (undefined8 *)*param_1;
              }
              bVar1 = *(byte *)((longlong)puVar3 + uVar6);
              iVar2 = isalnum((uint)bVar1);
            } while (((iVar2 != 0) || (bVar1 == 0x5f)) &&
                    (uVar6 = uVar6 + 1, uVar6 < (ulonglong)param_1[2]));
            if (uVar5 < uVar6) {
              local_58[0] = 0;
              local_58[1] = 0;
              local_58[2] = 0;
              local_58[3] = 0;
              if ((ulonglong)param_1[2] < uVar5) goto LAB_1e5dce56a82;
              uVar7 = param_1[2] - uVar5;
              uVar8 = uVar6 - uVar5;
              if (uVar7 < uVar6 - uVar5) {
                uVar8 = uVar7;
              }
              puVar3 = param_1;
              if (0xf < (ulonglong)param_1[3]) {
                puVar3 = (undefined8 *)*param_1;
              }
              if (0x7fffffffffffffff < uVar8) {
LAB_1e5dce56a7c:
                local_58[3] = 0;
                local_58[2] = 0;
                local_58[1] = 0;
                local_58[0] = 0;
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (uVar8 < 0x10) {
                local_58[3] = 0xf;
                local_58[2] = uVar8;
                FUN_1e5dd16b4d0(local_58,(longlong)puVar3 + uVar5,uVar8);
                *(undefined1 *)((longlong)local_58 + uVar8) = 0;
              }
              else {
                uVar6 = uVar8 | 0xf;
                if (uVar6 < 0x8000000000000000) {
                  if (uVar6 < 0x16) {
                    uVar6 = 0x16;
                  }
                }
                else {
                  uVar6 = 0x7fffffffffffffff;
                }
                lVar4 = FUN_1e5dcc108e0(uVar6 + 1);
                local_58[0] = lVar4;
                local_58[2] = uVar8;
                local_58[3] = uVar6;
                FUN_1e5dd16b4d0(lVar4,(longlong)puVar3 + uVar5,uVar8);
                *(undefined1 *)(uVar8 + lVar4) = 0;
              }
              FUN_1e5dcdaeb10(param_2,local_68);
LAB_1e5dce5668a:
              if (0xf < (ulonglong)local_58[3]) {
                if ((0xfff < local_58[3] + 1U) &&
                   (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
LAB_1e5dce56a88:
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250();
              }
            }
          }
        }
      }
LAB_1e5dce568b5:
      local_res8 = local_res8 + 1;
      uVar6 = param_1[2];
    } while (local_res8 < uVar6);
  }
  return;
}

