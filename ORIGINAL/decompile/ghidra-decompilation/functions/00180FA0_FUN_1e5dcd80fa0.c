/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd80fa0
 * RVA: 0x180FA0
 * Ghidra symbol: FUN_1e5dcd80fa0
 * Signature: undefined FUN_1e5dcd80fa0(void)
 */

ulonglong FUN_1e5dcd80fa0(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 *******pppppppuVar12;
  undefined8 *puVar13;
  undefined8 in_stack_fffffffffffffea8;
  undefined8 *****local_148;
  undefined8 *****pppppuStack_140;
  ulonglong local_138;
  ulonglong local_130;
  char *local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined1 local_108;
  undefined7 uStack_107;
  ulonglong local_f8;
  ulonglong local_f0;
  undefined1 local_e8;
  undefined7 uStack_e7;
  ulonglong local_d8;
  ulonglong local_d0;
  undefined8 ******local_c8 [2];
  ulonglong local_b8;
  ulonglong local_b0;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  longlong local_88;
  longlong local_80;
  char *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar4 = (*DAT_1e5dd3ea118)(param_1,1);
  if ((iVar4 == 0) || (iVar4 = (*DAT_1e5dd3ea118)(param_1,2), iVar4 == 0)) {
    uVar8 = (*DAT_1e5dd3ea7c8)(param_1);
  }
  else {
    FUN_1e5dcc557e0(local_c8,param_1,2);
    FUN_1e5dcc557e0(&local_108,param_1,1);
    FUN_1e5dcc52a80(&local_e8,param_1);
    FUN_1e5dcc57020(&local_88);
    lVar11 = local_80;
    lVar10 = local_88;
    if (local_88 != local_80) {
      do {
        uVar1 = *(undefined8 *)(lVar10 + 0x20);
        local_70 = (char *)0x0;
        uStack_68 = 0;
        local_60 = 0;
        local_58 = 0;
        local_70 = (char *)FUN_1e5dcc108e0(0x20);
        local_60 = 0x10;
        local_58 = 0x1f;
        builtin_strncpy(local_70,"engine.WriteDupe",0x11);
        cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1);
        if (cVar3 != '\0') {
          uVar7 = FUN_1e5dcc0f400(&local_a8,&local_e8);
          FUN_1e5dcc55850(uVar1,uVar7);
          uVar7 = FUN_1e5dcc0f400(&local_a8,local_c8);
          FUN_1e5dcc55850(uVar1,uVar7);
          uVar8 = local_f8;
          local_148 = (undefined8 *****)0x0;
          pppppuStack_140 = (undefined8 *****)0x0;
          local_138 = 0;
          local_130 = 0;
          puVar13 = (undefined8 *)&local_108;
          if (0xf < local_f0) {
            puVar13 = (undefined8 *)CONCAT71(uStack_107,local_108);
          }
          if (0x7fffffffffffffff < local_f8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_f8 < 0x10) {
            local_138 = local_f8;
            local_130 = 0xf;
            local_148 = (undefined8 *****)*puVar13;
            pppppuStack_140 = (undefined8 *****)puVar13[1];
          }
          else {
            uVar9 = local_f8 | 0xf;
            if (uVar9 < 0x8000000000000000) {
              if (uVar9 < 0x16) {
                uVar9 = 0x16;
              }
            }
            else {
              uVar9 = 0x7fffffffffffffff;
            }
            local_148 = (undefined8 *****)FUN_1e5dcc108e0(uVar9 + 1);
            local_138 = uVar8;
            local_130 = uVar9;
            FUN_1e5dd16b4d0(local_148,puVar13,uVar8 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_148);
          local_50 = (char *)0x0;
          uStack_48 = 0;
          local_40 = 0;
          local_38 = 0;
          local_50 = (char *)FUN_1e5dcc108e0(0x20);
          local_40 = 0x10;
          local_38 = 0x1f;
          builtin_strncpy(local_50,"engine.WriteDupe",0x11);
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1);
        }
        lVar2 = local_80;
        lVar10 = lVar10 + 0x28;
      } while (lVar10 != lVar11);
      lVar11 = local_88;
      if (local_88 != local_80) {
        do {
          uVar1 = *(undefined8 *)(lVar11 + 0x20);
          local_a8 = (char *)0x0;
          uStack_a0 = 0;
          local_98 = 0;
          local_90 = 0;
          local_a8 = (char *)FUN_1e5dcc108e0(0x20);
          local_98 = 0x10;
          local_90 = 0x1f;
          builtin_strncpy(local_a8,"engine.WriteDupe",0x11);
          cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar1);
          uVar8 = local_d8;
          uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
          if (cVar3 != '\0') {
            local_148 = (undefined8 *****)0x0;
            pppppuStack_140 = (undefined8 *****)0x0;
            local_138 = 0;
            local_130 = 0;
            puVar13 = (undefined8 *)&local_e8;
            if (0xf < local_d0) {
              puVar13 = (undefined8 *)CONCAT71(uStack_e7,local_e8);
            }
            if (0x7fffffffffffffff < local_d8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_d8 < 0x10) {
              local_138 = local_d8;
              local_130 = 0xf;
              local_148 = (undefined8 *****)*puVar13;
              pppppuStack_140 = (undefined8 *****)puVar13[1];
            }
            else {
              uVar9 = local_d8 | 0xf;
              if (uVar9 < 0x8000000000000000) {
                if (uVar9 < 0x16) {
                  uVar9 = 0x16;
                }
              }
              else {
                uVar9 = 0x7fffffffffffffff;
              }
              local_148 = (undefined8 *****)FUN_1e5dcc108e0(uVar9 + 1);
              local_138 = uVar8;
              local_130 = uVar9;
              FUN_1e5dd16b4d0(local_148,puVar13,uVar8 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_148);
            uVar8 = local_b8;
            local_148 = (undefined8 *****)0x0;
            pppppuStack_140 = (undefined8 ******)0x0;
            local_138 = 0;
            local_130 = 0;
            pppppppuVar12 = local_c8;
            if (0xf < local_b0) {
              pppppppuVar12 = (undefined8 *******)local_c8[0];
            }
            if (0x7fffffffffffffff < local_b8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_b8 < 0x10) {
              local_138 = local_b8;
              local_130 = 0xf;
              local_148 = *pppppppuVar12;
              pppppuStack_140 = pppppppuVar12[1];
            }
            else {
              uVar9 = local_b8 | 0xf;
              if (uVar9 < 0x8000000000000000) {
                if (uVar9 < 0x16) {
                  uVar9 = 0x16;
                }
              }
              else {
                uVar9 = 0x7fffffffffffffff;
              }
              local_148 = (undefined8 *****)FUN_1e5dcc108e0(uVar9 + 1);
              local_138 = uVar8;
              local_130 = uVar9;
              FUN_1e5dd16b4d0(local_148,pppppppuVar12,uVar8 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_148);
            uVar8 = local_f8;
            local_148 = (undefined8 *****)0x0;
            pppppuStack_140 = (undefined8 *****)0x0;
            local_138 = 0;
            local_130 = 0;
            puVar13 = (undefined8 *)&local_108;
            if (0xf < local_f0) {
              puVar13 = (undefined8 *)CONCAT71(uStack_107,local_108);
            }
            if (0x7fffffffffffffff < local_f8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_f8 < 0x10) {
              local_138 = local_f8;
              local_130 = 0xf;
              local_148 = (undefined8 *****)*puVar13;
              pppppuStack_140 = (undefined8 *****)puVar13[1];
            }
            else {
              uVar9 = local_f8 | 0xf;
              if (uVar9 < 0x8000000000000000) {
                if (uVar9 < 0x16) {
                  uVar9 = 0x16;
                }
              }
              else {
                uVar9 = 0x7fffffffffffffff;
              }
              local_148 = (undefined8 *****)FUN_1e5dcc108e0(uVar9 + 1);
              local_138 = uVar8;
              local_130 = uVar9;
              FUN_1e5dd16b4d0(local_148,puVar13,uVar8 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_148);
            local_128 = (char *)0x0;
            uStack_120 = 0;
            uVar8 = 0;
            local_118 = 0;
            local_110 = 0;
            local_128 = (char *)FUN_1e5dcc108e0(0x20);
            local_118 = 0x10;
            local_110 = 0x1f;
            builtin_strncpy(local_128,"engine.WriteDupe",0x11);
            in_stack_fffffffffffffea8 = CONCAT44(uVar5,1);
            uVar5 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar1,&local_128,3,in_stack_fffffffffffffea8);
            cVar3 = FUN_1e5dcc55c00(uVar1,0xffffffff);
            if ((cVar3 != '\0') && (iVar4 = (*DAT_1e5dd3ea160)(uVar1,0xffffffff), iVar4 == 1)) {
              FUN_1e5dcc55e80(uVar1,uVar5);
              goto LAB_1e5dcd818c9;
            }
            FUN_1e5dcc55e80(uVar1,uVar5);
          }
          lVar11 = lVar11 + 0x28;
          lVar10 = local_88;
        } while (lVar11 != lVar2);
        for (; lVar10 != local_80; lVar10 = lVar10 + 0x28) {
          uVar1 = *(undefined8 *)(lVar10 + 0x20);
          local_138 = 0xe;
          local_130 = 0xf;
          local_148 = (undefined8 *****)0x6972572e656c6966;
          pppppuStack_140 = (undefined8 *****)0x657075446574;
          cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1);
          uVar8 = local_d8;
          uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
          if (cVar3 != '\0') {
            local_148 = (undefined8 *****)0x0;
            pppppuStack_140 = (undefined8 *****)0x0;
            local_138 = 0;
            local_130 = 0;
            puVar13 = (undefined8 *)&local_e8;
            if (0xf < local_d0) {
              puVar13 = (undefined8 *)CONCAT71(uStack_e7,local_e8);
            }
            if (0x7fffffffffffffff < local_d8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_d8 < 0x10) {
              local_138 = local_d8;
              local_130 = 0xf;
              local_148 = (undefined8 *****)*puVar13;
              pppppuStack_140 = (undefined8 *****)puVar13[1];
            }
            else {
              uVar9 = local_d8 | 0xf;
              if (uVar9 < 0x8000000000000000) {
                if (uVar9 < 0x16) {
                  uVar9 = 0x16;
                }
              }
              else {
                uVar9 = 0x7fffffffffffffff;
              }
              local_148 = (undefined8 *****)FUN_1e5dcc108e0(uVar9 + 1);
              local_138 = uVar8;
              local_130 = uVar9;
              FUN_1e5dd16b4d0(local_148,puVar13,uVar8 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_148);
            uVar8 = local_b8;
            local_148 = (undefined8 *****)0x0;
            pppppuStack_140 = (undefined8 ******)0x0;
            local_138 = 0;
            local_130 = 0;
            pppppppuVar12 = local_c8;
            if (0xf < local_b0) {
              pppppppuVar12 = (undefined8 *******)local_c8[0];
            }
            if (0x7fffffffffffffff < local_b8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_b8 < 0x10) {
              local_138 = local_b8;
              local_130 = 0xf;
              local_148 = *pppppppuVar12;
              pppppuStack_140 = pppppppuVar12[1];
            }
            else {
              uVar9 = local_b8 | 0xf;
              if (uVar9 < 0x8000000000000000) {
                if (uVar9 < 0x16) {
                  uVar9 = 0x16;
                }
              }
              else {
                uVar9 = 0x7fffffffffffffff;
              }
              local_148 = (undefined8 *****)FUN_1e5dcc108e0(uVar9 + 1);
              local_138 = uVar8;
              local_130 = uVar9;
              FUN_1e5dd16b4d0(local_148,pppppppuVar12,uVar8 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_148);
            uVar8 = local_f8;
            local_148 = (undefined8 *****)0x0;
            pppppuStack_140 = (undefined8 *****)0x0;
            local_138 = 0;
            local_130 = 0;
            puVar13 = (undefined8 *)&local_108;
            if (0xf < local_f0) {
              puVar13 = (undefined8 *)CONCAT71(uStack_107,local_108);
            }
            if (0x7fffffffffffffff < local_f8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_f8 < 0x10) {
              local_138 = local_f8;
              local_130 = 0xf;
              local_148 = (undefined8 *****)*puVar13;
              pppppuStack_140 = (undefined8 *****)puVar13[1];
            }
            else {
              uVar9 = local_f8 | 0xf;
              if (uVar9 < 0x8000000000000000) {
                if (uVar9 < 0x16) {
                  uVar9 = 0x16;
                }
              }
              else {
                uVar9 = 0x7fffffffffffffff;
              }
              local_148 = (undefined8 *****)FUN_1e5dcc108e0(uVar9 + 1);
              local_138 = uVar8;
              local_130 = uVar9;
              FUN_1e5dd16b4d0(local_148,puVar13,uVar8 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_148);
            local_118 = 0xe;
            local_110 = 0xf;
            local_128 = (char *)0x6972572e656c6966;
            uStack_120 = 0x657075446574;
            in_stack_fffffffffffffea8 = CONCAT44(uVar5,2);
            uVar5 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_128,3,in_stack_fffffffffffffea8);
            iVar4 = (*DAT_1e5dd3ea118)(uVar1,0xffffffff);
            if (iVar4 != 0) {
              uVar7 = FUN_1e5dcc557e0(&local_128,uVar1);
              FUN_1e5dcc55850(param_1,uVar7);
              (*DAT_1e5dd3ea488)(param_1,1);
            }
            iVar4 = (*DAT_1e5dd3ea118)(uVar1,0xfffffffe);
            if (iVar4 != 0) {
              uVar7 = FUN_1e5dcc557e0(&local_128,uVar1);
              FUN_1e5dcc55850(param_1,uVar7);
              (*DAT_1e5dd3ea488)(param_1,2);
            }
            FUN_1e5dcc55e80(uVar1,uVar5);
          }
        }
      }
    }
    uVar6 = (*DAT_1e5dd3ea7c8)(param_1);
    uVar8 = (ulonglong)uVar6;
LAB_1e5dcd818c9:
    FUN_1e5dcc0eac0(&local_88);
    if (0xf < local_d0) {
      if ((0xfff < local_d0 + 1) &&
         (0x1f < (CONCAT71(uStack_e7,local_e8) - *(longlong *)(CONCAT71(uStack_e7,local_e8) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_d8 = 0;
    local_d0 = 0xf;
    local_e8 = 0;
    if (0xf < local_f0) {
      if ((0xfff < local_f0 + 1) &&
         (0x1f < (CONCAT71(uStack_107,local_108) -
                 *(longlong *)(CONCAT71(uStack_107,local_108) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_f8 = 0;
    local_f0 = 0xf;
    local_108 = 0;
    if (0xf < local_b0) {
      if ((0xfff < local_b0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_c8[0] + (-8 - (longlong)local_c8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return uVar8;
}

