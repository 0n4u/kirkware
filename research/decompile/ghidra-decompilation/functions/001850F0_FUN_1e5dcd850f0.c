/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd850f0
 * RVA: 0x1850F0
 * Ghidra symbol: FUN_1e5dcd850f0
 * Signature: undefined FUN_1e5dcd850f0(void)
 */

undefined4 FUN_1e5dcd850f0(undefined8 param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  undefined8 ******ppppppuVar13;
  int iVar14;
  ulonglong uVar15;
  longlong *plVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  longlong lVar21;
  longlong lVar22;
  bool bVar23;
  undefined8 in_stack_fffffffffffffd88;
  undefined8 *****local_268;
  longlong lStack_260;
  ulonglong local_258;
  ulonglong local_250;
  longlong local_240;
  longlong lStack_238;
  ulonglong local_230;
  ulonglong local_228;
  char *local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  ulonglong uStack_208;
  longlong local_200 [2];
  ulonglong local_1f0;
  ulonglong local_1e8;
  longlong local_1e0;
  longlong lStack_1d8;
  undefined8 local_1d0;
  undefined1 local_1c8;
  undefined7 uStack_1c7;
  undefined8 local_1b8;
  ulonglong uStack_1b0;
  longlong local_1a8;
  longlong local_1a0;
  char *local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_178;
  char *local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  char *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined1 local_128 [32];
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [40];
  undefined1 local_80 [64];
  
  uVar15 = 0;
  iVar4 = (*DAT_1e5dd3ea140)();
  lVar17 = (longlong)iVar4;
  local_1e0 = 0;
  lStack_1d8 = 0;
  local_1d0 = 0;
  iVar14 = 1;
  uVar8 = local_210;
  uVar20 = uStack_208;
  if (0 < iVar4) {
    do {
      uStack_208 = uVar20;
      local_210 = uVar8;
      iVar5 = (*DAT_1e5dd3ea130)(param_1,iVar14);
      if ((iVar5 == 0) && (iVar5 = (*DAT_1e5dd3ea118)(param_1,iVar14), iVar5 == 0)) {
        uVar7 = (*DAT_1e5dd3ea790)(param_1);
        goto LAB_1e5dcd85c66;
      }
      uVar8 = FUN_1e5dcc557e0(&local_220,param_1,iVar14);
      FUN_1e5dcc384d0(&local_1e0,uVar8);
      if (0xf < uStack_208) {
        FUN_1e5dcc11830(&local_220,local_220);
      }
      local_210 = 0;
      uStack_208 = 0xf;
      local_220 = (char *)((ulonglong)local_220 & 0xffffffffffffff00);
      iVar14 = iVar14 + 1;
      uVar8 = 0;
      uVar20 = 0xf;
    } while (iVar14 <= iVar4);
  }
  FUN_1e5dcc52a80(local_200,param_1);
  FUN_1e5dcc57020(&local_1a8);
  iVar14 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar14 != 0) {
    FUN_1e5dcc52d50(&local_1c8,param_1,1);
    FUN_1e5dcd85e00(local_128);
    FUN_1e5dcc2a700(local_128,"RunConsoleCommand",0x11);
    puVar11 = &local_1c8;
    if (0xf < uStack_1b0) {
      puVar11 = (undefined1 *)CONCAT71(uStack_1c7,local_1c8);
    }
    FUN_1e5dcc2a700(local_108,puVar11,local_1b8);
    if (local_1e0 != lStack_1d8) {
      lStack_260 = 0;
      local_258 = 0;
      local_250 = 0xf;
      local_268 = (undefined8 ******)0x0;
      uVar20 = uVar15;
      if (lStack_1d8 - local_1e0 >> 5 != 0) {
        do {
          puVar12 = (undefined8 *)(local_1e0 + uVar20);
          puVar1 = puVar12 + 2;
          if (0xf < (ulonglong)puVar12[3]) {
            puVar12 = (undefined8 *)*puVar12;
          }
          FUN_1e5dcc2a7f0(&local_268,puVar12,*puVar1);
          if (uVar15 < (lStack_1d8 - local_1e0 >> 5) - 1U) {
            FUN_1e5dcc2a7f0(&local_268,&DAT_1e5dd261c38,1);
          }
          uVar15 = uVar15 + 1;
          uVar20 = uVar20 + 0x20;
        } while (uVar15 < (ulonglong)(lStack_1d8 - local_1e0 >> 5));
      }
      ppppppuVar13 = &local_268;
      if (0xf < local_250) {
        ppppppuVar13 = (undefined8 ******)local_268;
      }
      FUN_1e5dcc2a700(local_e8,ppppppuVar13,local_258);
      FUN_1e5dcc10ce0(&local_268);
    }
    plVar16 = local_200;
    if (0xf < local_1e8) {
      plVar16 = (longlong *)CONCAT71(local_200[0]._1_7_,(undefined1)local_200[0]);
    }
    FUN_1e5dcc2a700(local_80,plVar16);
    FUN_1e5dcf2cb00(local_128);
    FUN_1e5dcc10ce0(local_80);
    FUN_1e5dcc10ce0(local_a8);
    FUN_1e5dcc10ce0(local_c8);
    FUN_1e5dcc10ce0(local_e8);
    FUN_1e5dcc10ce0(local_108);
    FUN_1e5dcc10ce0(local_128);
    FUN_1e5dcc10ce0(&local_1c8);
  }
  lVar22 = local_1a0;
  lVar21 = local_1a8;
  if (local_1a8 != local_1a0) {
    do {
      uVar8 = *(undefined8 *)(lVar21 + 0x20);
      local_190 = (char *)0x0;
      uStack_188 = 0;
      local_180 = 0;
      local_178 = 0;
      local_190 = (char *)FUN_1e5dcc108e0(0x20);
      local_180 = 0x11;
      local_178 = 0x1f;
      builtin_strncpy(local_190,"RunConsoleCommand",0x12);
      cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar8);
      uVar20 = local_1f0;
      if (cVar3 != '\0') {
        local_268 = (undefined8 *****)0x0;
        lStack_260 = 0;
        local_258 = 0;
        local_250 = 0;
        plVar16 = local_200;
        if (0xf < local_1e8) {
          plVar16 = (longlong *)CONCAT71(local_200[0]._1_7_,(undefined1)local_200[0]);
        }
        if (0x7fffffffffffffff < local_1f0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (local_1f0 < 0x10) {
          local_258 = local_1f0;
          local_250 = 0xf;
          local_268 = (undefined8 *****)*plVar16;
          lStack_260 = plVar16[1];
        }
        else {
          uVar15 = local_1f0 | 0xf;
          if (uVar15 < 0x8000000000000000) {
            if (uVar15 < 0x16) {
              uVar15 = 0x16;
            }
          }
          else {
            uVar15 = 0x7fffffffffffffff;
          }
          local_268 = (undefined8 *****)FUN_1e5dcc108e0(uVar15 + 1);
          local_258 = uVar20;
          local_250 = uVar15;
          FUN_1e5dd16b4d0(local_268,plVar16,uVar20 + 1);
        }
        FUN_1e5dcc55850(uVar8,&local_268);
        lVar18 = 0;
        lVar19 = lVar18;
        if (0 < lVar17) {
          do {
            plVar16 = (longlong *)(local_1e0 + lVar19);
            local_240 = 0;
            lStack_238 = 0;
            local_230 = 0;
            local_228 = 0;
            uVar20 = plVar16[2];
            if (0xf < (ulonglong)plVar16[3]) {
              plVar16 = (longlong *)*plVar16;
            }
            if (0x7fffffffffffffff < uVar20) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (uVar20 < 0x10) {
              local_228 = 0xf;
              local_240 = *plVar16;
              lStack_238 = plVar16[1];
              local_230 = uVar20;
            }
            else {
              uVar15 = uVar20 | 0xf;
              if (uVar15 < 0x8000000000000000) {
                if (uVar15 < 0x16) {
                  uVar15 = 0x16;
                }
              }
              else {
                uVar15 = 0x7fffffffffffffff;
              }
              local_240 = FUN_1e5dcc108e0(uVar15 + 1);
              local_230 = uVar20;
              local_228 = uVar15;
              FUN_1e5dd16b4d0(local_240,plVar16,uVar20 + 1);
            }
            FUN_1e5dcc55850(uVar8,&local_240);
            lVar18 = lVar18 + 1;
            lVar19 = lVar19 + 0x20;
          } while (lVar18 < lVar17);
        }
        local_170 = (char *)0x0;
        uStack_168 = 0;
        local_160 = 0;
        local_158 = 0;
        local_170 = (char *)FUN_1e5dcc108e0(0x20);
        local_160 = 0x11;
        local_158 = 0x1f;
        builtin_strncpy(local_170,"RunConsoleCommand",0x12);
        FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar8);
      }
      lVar19 = local_1a0;
      lVar21 = lVar21 + 0x28;
    } while (lVar21 != lVar22);
    lVar22 = local_1a8;
    if (local_1a8 != local_1a0) {
      do {
        uVar8 = *(undefined8 *)(lVar22 + 0x20);
        local_150 = (char *)0x0;
        uStack_148 = 0;
        local_140 = 0;
        local_138 = 0;
        local_150 = (char *)FUN_1e5dcc108e0(0x20);
        local_140 = 0x11;
        local_138 = 0x1f;
        builtin_strncpy(local_150,"RunConsoleCommand",0x12);
        cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar8);
        uVar20 = local_1f0;
        if (cVar3 != '\0') {
          local_240 = 0;
          lStack_238 = 0;
          local_230 = 0;
          local_228 = 0;
          plVar16 = local_200;
          if (0xf < local_1e8) {
            plVar16 = (longlong *)CONCAT71(local_200[0]._1_7_,(undefined1)local_200[0]);
          }
          if (0x7fffffffffffffff < local_1f0) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_1f0 < 0x10) {
            local_230 = local_1f0;
            local_228 = 0xf;
            local_240 = *plVar16;
            lStack_238 = plVar16[1];
          }
          else {
            uVar15 = local_1f0 | 0xf;
            if (uVar15 < 0x8000000000000000) {
              if (uVar15 < 0x16) {
                uVar15 = 0x16;
              }
            }
            else {
              uVar15 = 0x7fffffffffffffff;
            }
            local_240 = FUN_1e5dcc108e0(uVar15 + 1);
            local_230 = uVar20;
            local_228 = uVar15;
            FUN_1e5dd16b4d0(local_240,plVar16,uVar20 + 1);
          }
          FUN_1e5dcc55850(uVar8,&local_240);
          uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffd88 >> 0x20);
          lVar18 = 0;
          lVar21 = lVar18;
          if (0 < lVar17) {
            do {
              plVar16 = (longlong *)(local_1e0 + lVar21);
              local_268 = (undefined8 *****)0x0;
              lStack_260 = 0;
              local_258 = 0;
              local_250 = 0;
              uVar20 = plVar16[2];
              if (0xf < (ulonglong)plVar16[3]) {
                plVar16 = (longlong *)*plVar16;
              }
              if (0x7fffffffffffffff < uVar20) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (uVar20 < 0x10) {
                local_250 = 0xf;
                local_268 = (undefined8 *****)*plVar16;
                lStack_260 = plVar16[1];
                local_258 = uVar20;
              }
              else {
                uVar15 = uVar20 | 0xf;
                if (uVar15 < 0x8000000000000000) {
                  if (uVar15 < 0x16) {
                    uVar15 = 0x16;
                  }
                }
                else {
                  uVar15 = 0x7fffffffffffffff;
                }
                local_268 = (undefined8 *****)FUN_1e5dcc108e0(uVar15 + 1);
                local_258 = uVar20;
                local_250 = uVar15;
                FUN_1e5dd16b4d0(local_268,plVar16,uVar20 + 1);
              }
              FUN_1e5dcc55850(uVar8,&local_268);
              uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffd88 >> 0x20);
              lVar18 = lVar18 + 1;
              lVar21 = lVar21 + 0x20;
            } while (lVar18 < lVar17);
          }
          local_220 = (char *)0x0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          local_220 = (char *)FUN_1e5dcc108e0(0x20);
          local_210 = 0x11;
          uStack_208 = 0x1f;
          builtin_strncpy(local_220,"RunConsoleCommand",0x12);
          in_stack_fffffffffffffd88 = CONCAT44(uVar7,1);
          uVar6 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar8,&local_220,iVar4 + 1,
                                  in_stack_fffffffffffffd88);
          cVar3 = FUN_1e5dcc55c00(uVar8,0xffffffff);
          if ((cVar3 != '\0') && (iVar14 = (*DAT_1e5dd3ea160)(uVar8,0xffffffff), iVar14 == 1))
          goto LAB_1e5dcd85d97;
          FUN_1e5dcc55e80(uVar8,uVar6);
        }
        lVar22 = lVar22 + 0x28;
        lVar21 = local_1a8;
      } while (lVar22 != lVar19);
      for (; lVar21 != local_1a0; lVar21 = lVar21 + 0x28) {
        uVar8 = *(undefined8 *)(lVar21 + 0x20);
        local_220 = (char *)0x0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        local_220 = (char *)FUN_1e5dcc108e0(0x20);
        local_210 = 0x11;
        uStack_208 = 0x1f;
        builtin_strncpy(local_220,"RunConsoleCommand",0x12);
        cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar8);
        uVar20 = local_1f0;
        if (cVar3 != '\0') {
          local_240 = 0;
          lStack_238 = 0;
          local_230 = 0;
          local_228 = 0;
          plVar16 = local_200;
          if (0xf < local_1e8) {
            plVar16 = (longlong *)CONCAT71(local_200[0]._1_7_,(undefined1)local_200[0]);
          }
          if (0x7fffffffffffffff < local_1f0) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_1f0 < 0x10) {
            local_230 = local_1f0;
            local_228 = 0xf;
            local_240 = *plVar16;
            lStack_238 = plVar16[1];
          }
          else {
            uVar15 = local_1f0 | 0xf;
            if (uVar15 < 0x8000000000000000) {
              if (uVar15 < 0x16) {
                uVar15 = 0x16;
              }
            }
            else {
              uVar15 = 0x7fffffffffffffff;
            }
            local_240 = FUN_1e5dcc108e0(uVar15 + 1);
            local_230 = uVar20;
            local_228 = uVar15;
            FUN_1e5dd16b4d0(local_240,plVar16,uVar20 + 1);
          }
          lVar19 = 0;
          FUN_1e5dcc55850(uVar8,&local_240);
          uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffd88 >> 0x20);
          lVar22 = lVar19;
          if (0 < lVar17) {
            do {
              plVar16 = (longlong *)(local_1e0 + lVar22);
              local_268 = (undefined8 *****)0x0;
              lStack_260 = 0;
              local_258 = 0;
              local_250 = 0;
              uVar20 = plVar16[2];
              if (0xf < (ulonglong)plVar16[3]) {
                plVar16 = (longlong *)*plVar16;
              }
              if (0x7fffffffffffffff < uVar20) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (uVar20 < 0x10) {
                local_250 = 0xf;
                local_268 = (undefined8 *****)*plVar16;
                lStack_260 = plVar16[1];
                local_258 = uVar20;
              }
              else {
                uVar15 = uVar20 | 0xf;
                if (uVar15 < 0x8000000000000000) {
                  if (uVar15 < 0x16) {
                    uVar15 = 0x16;
                  }
                }
                else {
                  uVar15 = 0x7fffffffffffffff;
                }
                local_268 = (undefined8 *****)FUN_1e5dcc108e0(uVar15 + 1);
                local_258 = uVar20;
                local_250 = uVar15;
                FUN_1e5dd16b4d0(local_268,plVar16,uVar20 + 1);
              }
              FUN_1e5dcc55850(uVar8,&local_268);
              uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffd88 >> 0x20);
              lVar19 = lVar19 + 1;
              lVar22 = lVar22 + 0x20;
            } while (lVar19 < lVar17);
          }
          local_220 = (char *)0x0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          local_220 = (char *)FUN_1e5dcc108e0(0x20);
          local_210 = 0x11;
          uStack_208 = 0x1f;
          builtin_strncpy(local_220,"RunConsoleCommand",0x12);
          in_stack_fffffffffffffd88 = CONCAT44(uVar7,0xffffffff);
          uVar6 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar8,&local_220,iVar4 + 1,
                                  in_stack_fffffffffffffd88);
          if (0 < (int)uVar6) {
            uVar20 = (ulonglong)uVar6;
            bVar23 = true;
            do {
              iVar14 = (*DAT_1e5dd3ea118)(uVar8);
              bVar2 = false;
              if (iVar14 != 0) {
                bVar2 = bVar23;
              }
              uVar20 = uVar20 - 1;
              bVar23 = bVar2;
            } while (uVar20 != 0);
            if (bVar2) {
              FUN_1e5dcc55ed0(param_1,DAT_1e5dd3ea790);
              piVar9 = (int *)FUN_1e5dcc572c0(&local_1c8,uVar8);
              plVar16 = (longlong *)(piVar9 + 4);
              if (0xf < *(ulonglong *)(piVar9 + 6)) {
                piVar9 = *(int **)piVar9;
              }
              if (*plVar16 == 6) {
                iVar4 = *piVar9 + -0x65696c63;
                if (iVar4 == 0) {
                  iVar4 = *(ushort *)(piVar9 + 1) - 0x746e;
                }
                bVar23 = iVar4 == 0;
              }
              else {
                bVar23 = false;
              }
              if (0xf < uStack_1b0) {
                if ((0xfff < uStack_1b0 + 1) &&
                   (0x1f < (CONCAT71(uStack_1c7,local_1c8) -
                           *(longlong *)(CONCAT71(uStack_1c7,local_1c8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250();
              }
              local_1b8 = 0;
              uStack_1b0 = 0xf;
              local_1c8 = 0;
              if (bVar23) {
                iVar4 = 1;
                do {
                  (*DAT_1e5dd3ea168)(param_1,iVar4 + ~uVar6);
                  iVar4 = iVar4 + 1;
                } while (iVar4 <= (int)uVar6);
              }
              else {
                iVar4 = 0;
                do {
                  uVar10 = FUN_1e5dcc557e0(&local_220,uVar8);
                  FUN_1e5dcc55850(param_1,uVar10);
                  iVar4 = iVar4 + 1;
                } while (iVar4 < (int)uVar6);
              }
              (*DAT_1e5dd3ea4b0)(param_1,uVar6);
LAB_1e5dcd85d97:
              uVar7 = 0;
              FUN_1e5dcc55e80(uVar8,uVar6);
              goto LAB_1e5dcd85c11;
            }
          }
          FUN_1e5dcc55e80(uVar8,uVar6);
        }
      }
    }
  }
  uVar7 = (*DAT_1e5dd3ea790)(param_1);
LAB_1e5dcd85c11:
  FUN_1e5dcc0eac0(&local_1a8);
  if (0xf < local_1e8) {
    if ((0xfff < local_1e8 + 1) &&
       (0x1f < (CONCAT71(local_200[0]._1_7_,(undefined1)local_200[0]) -
               *(longlong *)(CONCAT71(local_200[0]._1_7_,(undefined1)local_200[0]) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_1f0 = 0;
  local_1e8 = 0xf;
  local_200[0]._0_1_ = 0;
LAB_1e5dcd85c66:
  FUN_1e5dcc2a450(&local_1e0);
  return uVar7;
}

