/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5f170
 * RVA: 0x35F170
 * Ghidra symbol: FUN_1e5dcf5f170
 * Signature: undefined FUN_1e5dcf5f170(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf5f170(longlong param_1)

{
  char cVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 ******ppppppuVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong *plVar10;
  ulonglong *puVar11;
  longlong *plVar12;
  uint uVar13;
  longlong lVar14;
  ulonglong *puVar15;
  ulonglong uVar16;
  undefined1 auStack_108 [32];
  uint local_e8;
  ulonglong local_d8;
  uint local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  longlong *local_b8;
  undefined8 *****local_b0;
  undefined8 local_a8;
  longlong local_a0;
  longlong *local_98;
  undefined8 *****local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  ulonglong local_78;
  undefined8 *****local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong local_58;
  undefined1 local_50 [32];
  ulonglong local_30;
  
  local_30 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_108;
  uVar13 = 0;
  local_d0 = 0;
  cVar1 = *(char *)(param_1 + 0x40);
  local_a0 = param_1;
  if (cVar1 == '\x01') {
    if (*(char *)(param_1 + 0x40) != '\x01') {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccd6030();
    }
    FUN_1e5dcf5c9c0(param_1 + 0x18,&local_70,*(undefined8 *)(param_1 + 0x48));
    FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x75a8,local_60);
    ppppppuVar6 = &local_70;
    if (0xf < local_58) {
      ppppppuVar6 = (undefined8 ******)local_70;
    }
    FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x27b5,ppppppuVar6);
    if (0xf < local_58) {
      if (0xfff < local_58 + 1) {
        if (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(local_70[-1],local_58 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  else {
    if (cVar1 == '\x02') {
      plVar12 = (longlong *)(param_1 + 0x20);
      FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x75a8,*(undefined8 *)(param_1 + 0x30));
      if (0xf < *(ulonglong *)(param_1 + 0x38)) {
        plVar12 = (longlong *)*plVar12;
      }
      puVar7 = *(undefined8 **)(param_1 + 0x48);
      uVar9 = 0x27b5;
    }
    else {
      if (cVar1 != '\x03') {
        return;
      }
      if (*(longlong *)(*(longlong *)(param_1 + 0x48) + 0x18) != 0) {
        FUN_1e5dcfe0c20();
      }
      uVar9 = FUN_1e5dcfe0d20(**(undefined8 **)(param_1 + 0x48));
      *(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x18) = uVar9;
      if (*(char *)(param_1 + 0x40) != '\x03') {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dccd6030();
      }
      plVar12 = *(longlong **)(param_1 + 0x18);
      local_98 = *(longlong **)(param_1 + 0x20);
      local_b8 = plVar12;
      if (plVar12 != local_98) {
        puVar15 = (ulonglong *)(plVar12 + 7);
        do {
          local_b8 = plVar12;
          if ((char)puVar15[7] == '\0') {
            uVar9 = FUN_1e5dcfe0800(*(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x18));
            if (puVar15[3] != 0) {
              puVar11 = puVar15 + 1;
              if (0xf < puVar15[4]) {
                puVar11 = (ulonglong *)*puVar11;
              }
              FUN_1e5dcfe0f60(uVar9,puVar11);
            }
            if (*(char *)((longlong)puVar15 + 0x39) == '\0') {
              plVar10 = plVar12;
              if (0xf < puVar15[-4]) {
                plVar10 = (longlong *)*plVar12;
              }
              FUN_1e5dcfe0dc0(uVar9,plVar10);
              puVar11 = puVar15 + -3;
              if (0xf < *puVar15) {
                puVar11 = (ulonglong *)*puVar11;
              }
              FUN_1e5dcfe08c0(uVar9,puVar11,0xffffffffffffffff);
            }
            else {
              plVar10 = plVar12;
              if (0xf < puVar15[-4]) {
                plVar10 = (longlong *)*plVar12;
              }
              FUN_1e5dcfe0dc0(uVar9,plVar10);
              FUN_1e5dcfe08c0(uVar9,puVar15[5],puVar15[6]);
              puVar11 = puVar15 + -3;
              if (0xf < *puVar15) {
                puVar11 = (ulonglong *)*puVar11;
              }
              FUN_1e5dcfe0ba0(uVar9,puVar11);
            }
          }
          else {
            FUN_1e5dcc0e880(puVar15 + 8,&local_c8);
            FUN_1e5dcc0e870(puVar15 + 8,&local_c0);
            if (local_c8 != local_c0) {
              do {
                puVar7 = local_c8;
                uVar9 = FUN_1e5dcfe0800(*(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x18));
                local_a8 = uVar9;
                if (puVar15[3] != 0) {
                  puVar11 = puVar15 + 1;
                  if (0xf < puVar15[4]) {
                    puVar11 = (ulonglong *)*puVar11;
                  }
                  FUN_1e5dcfe0f60(uVar9,puVar11);
                }
                puVar5 = puVar7;
                if (0xf < (ulonglong)puVar7[3]) {
                  puVar5 = (undefined8 *)*puVar7;
                }
                FUN_1e5dcfe09f0(uVar9,puVar5);
                plVar10 = plVar12;
                if (0xf < puVar15[-4]) {
                  plVar10 = (longlong *)*plVar12;
                }
                FUN_1e5dcfe0dc0(uVar9,plVar10);
                if (puVar7[6] == 0) {
                  local_b0 = &local_70;
                  uVar2 = puVar7[2];
                  if (0xf < (ulonglong)puVar7[3]) {
                    puVar7 = (undefined8 *)*puVar7;
                  }
                  uVar3 = __std_fs_code_page();
                  uStack_68 = 0;
                  local_60 = 0;
                  local_58 = 7;
                  local_70 = (undefined8 ******)0x0;
                  local_d0 = uVar13 | 0x40;
                  if (uVar2 != 0) {
                    if (0x7fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
                      FUN_1e5dcc64030(0x16);
                    }
                    local_e8 = 0;
                    local_d8 = FUN_1e5dd0a0d38(uVar3,puVar7,uVar2 & 0xffffffff,0);
                    iVar4 = (int)(local_d8 >> 0x20);
                    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_1e5dcc7a310(iVar4);
                    }
                    iVar4 = (int)local_d8;
                    FUN_1e5dcc852e0(&local_70,(longlong)iVar4,0);
                    ppppppuVar6 = &local_70;
                    if (7 < local_58) {
                      ppppppuVar6 = (undefined8 ******)local_70;
                    }
                    local_e8 = iVar4;
                    local_d8 = FUN_1e5dd0a0d38(uVar3,puVar7,uVar2 & 0xffffffff,ppppppuVar6);
                    iVar4 = (int)(local_d8 >> 0x20);
                    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_1e5dcc7a310(iVar4);
                    }
                  }
                  puVar5 = (undefined8 *)FUN_1e5dcc7aca0(&local_70,local_50);
                  puVar7 = puVar5;
                  if (7 < (ulonglong)puVar5[3]) {
                    puVar7 = (undefined8 *)*puVar5;
                  }
                  uVar2 = puVar5[2];
                  uVar3 = __std_fs_code_page();
                  local_d8 = CONCAT44(local_d8._4_4_,uVar3);
                  uStack_88 = 0;
                  local_80 = 0;
                  local_78 = 0xf;
                  local_90 = (undefined8 ******)0x0;
                  local_d0 = uVar13 | 0x38;
                  if (uVar2 != 0) {
                    if (0x7fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
                      FUN_1e5dcc64030(0x16);
                    }
                    local_e8 = 0;
                    local_b0 = (undefined8 *****)FUN_1e5dd0a0d80(uVar3,puVar7,uVar2 & 0xffffffff,0);
                    iVar4 = (int)((ulonglong)local_b0 >> 0x20);
                    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_1e5dcc7a310(iVar4);
                    }
                    iVar4 = (int)local_b0;
                    uVar8 = (ulonglong)iVar4;
                    if (local_80 < uVar8) {
                      uVar16 = uVar8 - local_80;
                      if (local_78 - local_80 < uVar16) {
                        local_e8 = local_e8 & 0xffffff00;
                        FUN_1e5dcf5dbd0(&local_90,uVar16,0,uVar16);
                      }
                      else {
                        ppppppuVar6 = &local_90;
                        if (0xf < local_78) {
                          ppppppuVar6 = (undefined8 ******)local_90;
                        }
                        lVar14 = (longlong)ppppppuVar6 + local_80;
                        local_80 = uVar8;
                        FUN_1e5dd16b110(lVar14,0,uVar16);
                        *(undefined1 *)(uVar16 + lVar14) = 0;
                      }
                    }
                    else {
                      ppppppuVar6 = &local_90;
                      if (0xf < local_78) {
                        ppppppuVar6 = (undefined8 ******)local_90;
                      }
                      local_80 = uVar8;
                      *(undefined1 *)((longlong)ppppppuVar6 + uVar8) = 0;
                    }
                    local_e8 = iVar4;
                    local_d8 = FUN_1e5dd0a0d80(local_d8 & 0xffffffff,puVar7,uVar2 & 0xffffffff);
                    iVar4 = (int)(local_d8 >> 0x20);
                    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_1e5dcc7a310(iVar4);
                    }
                  }
                  uVar13 = 0x37;
                  ppppppuVar6 = &local_90;
                  if (0xf < local_78) {
                    ppppppuVar6 = (undefined8 ******)local_90;
                  }
                  FUN_1e5dcfe0ba0(local_a8,ppppppuVar6);
                  if (0xf < local_78) {
                    if (0xfff < local_78 + 1) {
                      if (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1]))) {
                    /* WARNING: Subroutine does not return */
                        FUN_1e5dd0c1ff4(local_90[-1],local_78 + 0x28);
                      }
                    }
                    thunk_FUN_1e5dcd2e250();
                  }
                  local_80 = 0;
                  local_78 = 0xf;
                  local_90 = (undefined8 *****)((ulonglong)local_90 & 0xffffffffffffff00);
                  FUN_1e5dcc877e0(local_50);
                  FUN_1e5dcc877e0(&local_70);
                  plVar12 = local_b8;
                  param_1 = local_a0;
                }
                else {
                  plVar10 = puVar7 + 4;
                  if (0xf < (ulonglong)puVar7[7]) {
                    plVar10 = (longlong *)*plVar10;
                  }
                  FUN_1e5dcfe0ba0(uVar9,plVar10);
                }
                local_c8 = local_c8 + 8;
              } while (local_c8 != local_c0);
            }
          }
          plVar12 = plVar12 + 0x12;
          puVar15 = puVar15 + 0x12;
          local_b8 = plVar12;
        } while (plVar12 != local_98);
      }
      puVar7 = *(undefined8 **)(param_1 + 0x48);
      plVar12 = (longlong *)puVar7[3];
      uVar9 = 0x281d;
    }
    FUN_1e5dcfe2a90(*puVar7,uVar9,plVar12);
  }
  return;
}

