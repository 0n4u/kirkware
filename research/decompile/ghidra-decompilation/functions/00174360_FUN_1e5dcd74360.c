/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd74360
 * RVA: 0x174360
 * Ghidra symbol: FUN_1e5dcd74360
 * Signature: undefined FUN_1e5dcd74360(void)
 */

ulonglong FUN_1e5dcd74360(undefined8 param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 *******pppppppuVar11;
  longlong *plVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined8 *puVar15;
  undefined8 in_stack_fffffffffffffee8;
  undefined8 *****local_108;
  undefined8 *****pppppuStack_100;
  ulonglong local_f8;
  ulonglong local_f0;
  undefined8 ******local_e8 [2];
  ulonglong local_d8;
  ulonglong local_d0;
  undefined1 local_c8;
  undefined7 uStack_c7;
  ulonglong local_b8;
  ulonglong local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined2 local_9c;
  undefined1 local_9a;
  undefined1 local_99;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined2 local_7c;
  undefined1 local_7a;
  undefined1 local_79;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined2 local_5c;
  undefined1 local_5a;
  undefined1 local_59;
  undefined8 local_58;
  undefined8 local_50;
  longlong local_48;
  longlong local_40;
  
  iVar4 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar4 == 0) {
    uVar7 = (*DAT_1e5dd3ea6a0)(param_1);
  }
  else {
    FUN_1e5dcc557e0(local_e8,param_1,1);
    FUN_1e5dcc52a80(&local_c8,param_1);
    uVar8 = FUN_1e5dcd6a940(&local_a8,local_e8);
    FUN_1e5dcd89c10("net.WriteString(\"{}\")",uVar8);
    puVar2 = DAT_1e5dd7698f8;
    for (puVar15 = (undefined8 *)*DAT_1e5dd7698f8; puVar15 != puVar2;
        puVar15 = (undefined8 *)*puVar15) {
      plVar12 = puVar15 + 2;
      if (0xf < (ulonglong)puVar15[5]) {
        plVar12 = (longlong *)*plVar12;
      }
      pppppppuVar11 = local_e8;
      if (0xf < local_d0) {
        pppppppuVar11 = (undefined8 *******)local_e8[0];
      }
      lVar9 = FUN_1e5dd0bde40(pppppppuVar11,plVar12);
      if (lVar9 != 0) {
        if (DAT_1e5dd76b570 != 0) {
          *(undefined1 *)(DAT_1e5dd76b570 + 0x39) = 1;
        }
        break;
      }
    }
    FUN_1e5dcc57020(&local_48);
    lVar9 = local_40;
    lVar14 = local_48;
    if (local_48 != local_40) {
      do {
        uVar8 = *(undefined8 *)(lVar14 + 0x20);
        local_78 = 0xf;
        local_70 = 0xf;
        local_88 = 0x746972572e74656e;
        local_80 = 0x72745365;
        local_7c = 0x6e69;
        local_7a = 0x67;
        local_79 = 0;
        cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar8);
        uVar7 = local_b8;
        if (cVar3 != '\0') {
          local_108 = (undefined8 *****)0x0;
          pppppuStack_100 = (undefined8 *****)0x0;
          local_f8 = 0;
          local_f0 = 0;
          puVar15 = (undefined8 *)&local_c8;
          if (0xf < local_b0) {
            puVar15 = (undefined8 *)CONCAT71(uStack_c7,local_c8);
          }
          if (0x7fffffffffffffff < local_b8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_b8 < 0x10) {
            local_f8 = local_b8;
            local_f0 = 0xf;
            local_108 = (undefined8 *****)*puVar15;
            pppppuStack_100 = (undefined8 *****)puVar15[1];
          }
          else {
            uVar13 = local_b8 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_108 = (undefined8 *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_f8 = uVar7;
            local_f0 = uVar13;
            FUN_1e5dd16b4d0(local_108,puVar15);
          }
          FUN_1e5dcc55850(uVar8,&local_108);
          uVar7 = DAT_1e5dd2fa760;
          local_108 = (undefined8 *****)0x0;
          pppppuStack_100 = (undefined8 *****)0x0;
          local_f8 = 0;
          local_f0 = 0;
          puVar15 = &DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar15 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_f8 = DAT_1e5dd2fa760;
            local_f0 = 0xf;
            local_108 = (undefined8 *****)*puVar15;
            pppppuStack_100 = (undefined8 *****)puVar15[1];
          }
          else {
            uVar13 = DAT_1e5dd2fa760 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_108 = (undefined8 *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_f8 = uVar7;
            local_f0 = uVar13;
            FUN_1e5dd16b4d0(local_108,puVar15,uVar7 + 1);
          }
          FUN_1e5dcc55850(uVar8,&local_108);
          uVar7 = local_d8;
          local_108 = (undefined8 *****)0x0;
          pppppuStack_100 = (undefined8 ******)0x0;
          local_f8 = 0;
          local_f0 = 0;
          pppppppuVar11 = local_e8;
          if (0xf < local_d0) {
            pppppppuVar11 = (undefined8 *******)local_e8[0];
          }
          if (0x7fffffffffffffff < local_d8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_d8 < 0x10) {
            local_f8 = local_d8;
            local_f0 = 0xf;
            local_108 = *pppppppuVar11;
            pppppuStack_100 = pppppppuVar11[1];
          }
          else {
            uVar13 = local_d8 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_108 = (undefined8 *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_f8 = uVar7;
            local_f0 = uVar13;
            FUN_1e5dd16b4d0(local_108,pppppppuVar11,uVar7 + 1);
          }
          FUN_1e5dcc55850(uVar8,&local_108);
          local_58 = 0xf;
          local_50 = 0xf;
          local_68 = 0x746972572e74656e;
          local_60 = 0x72745365;
          local_5c = 0x6e69;
          local_5a = 0x67;
          local_59 = 0;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar8);
        }
        lVar14 = lVar14 + 0x28;
        lVar1 = local_48;
      } while (lVar14 != lVar9);
      for (; lVar1 != local_40; lVar1 = lVar1 + 0x28) {
        uVar8 = *(undefined8 *)(lVar1 + 0x20);
        local_f8 = 0xf;
        local_f0 = 0xf;
        local_108 = (undefined8 ******)0x746972572e74656e;
        pppppuStack_100 = (undefined8 ******)0x676e6972745365;
        cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar8);
        uVar7 = local_b8;
        uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
        if (cVar3 != '\0') {
          local_108 = (undefined8 *****)0x0;
          pppppuStack_100 = (undefined8 *****)0x0;
          local_f8 = 0;
          local_f0 = 0;
          puVar15 = (undefined8 *)&local_c8;
          if (0xf < local_b0) {
            puVar15 = (undefined8 *)CONCAT71(uStack_c7,local_c8);
          }
          if (0x7fffffffffffffff < local_b8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_b8 < 0x10) {
            local_f8 = local_b8;
            local_f0 = 0xf;
            local_108 = (undefined8 *****)*puVar15;
            pppppuStack_100 = (undefined8 *****)puVar15[1];
          }
          else {
            uVar13 = local_b8 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_108 = (undefined8 *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_f8 = uVar7;
            local_f0 = uVar13;
            FUN_1e5dd16b4d0(local_108,puVar15,uVar7 + 1);
          }
          FUN_1e5dcc55850(uVar8,&local_108);
          uVar7 = DAT_1e5dd2fa760;
          local_108 = (undefined8 *****)0x0;
          pppppuStack_100 = (undefined8 *****)0x0;
          local_f8 = 0;
          local_f0 = 0;
          puVar15 = &DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar15 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_f8 = DAT_1e5dd2fa760;
            local_f0 = 0xf;
            local_108 = (undefined8 *****)*puVar15;
            pppppuStack_100 = (undefined8 *****)puVar15[1];
          }
          else {
            uVar13 = DAT_1e5dd2fa760 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_108 = (undefined8 *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_f8 = uVar7;
            local_f0 = uVar13;
            FUN_1e5dd16b4d0(local_108,puVar15,uVar7 + 1);
          }
          FUN_1e5dcc55850(uVar8,&local_108);
          uVar7 = local_d8;
          local_108 = (undefined8 *****)0x0;
          pppppuStack_100 = (undefined8 ******)0x0;
          local_f8 = 0;
          local_f0 = 0;
          pppppppuVar11 = local_e8;
          if (0xf < local_d0) {
            pppppppuVar11 = (undefined8 *******)local_e8[0];
          }
          if (0x7fffffffffffffff < local_d8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_d8 < 0x10) {
            local_f8 = local_d8;
            local_f0 = 0xf;
            local_108 = *pppppppuVar11;
            pppppuStack_100 = pppppppuVar11[1];
          }
          else {
            uVar13 = local_d8 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_108 = (undefined8 *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_f8 = uVar7;
            local_f0 = uVar13;
            FUN_1e5dd16b4d0(local_108,pppppppuVar11,uVar7 + 1);
          }
          FUN_1e5dcc55850(uVar8,&local_108);
          local_98 = 0xf;
          local_90 = 0xf;
          local_a8 = 0x746972572e74656e;
          local_a0 = 0x72745365;
          local_9c = 0x6e69;
          local_9a = 0x67;
          local_99 = 0;
          in_stack_fffffffffffffee8 = CONCAT44(uVar5,1);
          uVar5 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar8,&local_a8,3,in_stack_fffffffffffffee8);
          iVar4 = (*DAT_1e5dd3ea118)(uVar8,0xffffffff);
          if (iVar4 != 0) {
            uVar10 = FUN_1e5dcc557e0(&local_a8,uVar8);
            FUN_1e5dcc55850(param_1,uVar10);
            (*DAT_1e5dd3ea488)(param_1,1);
          }
          FUN_1e5dcc55e80(uVar8,uVar5);
        }
      }
    }
    uVar6 = (*DAT_1e5dd3ea6a0)(param_1);
    uVar7 = (ulonglong)uVar6;
    FUN_1e5dcc0eac0(&local_48);
    if (0xf < local_b0) {
      lVar14 = CONCAT71(uStack_c7,local_c8);
      lVar9 = lVar14;
      if ((0xfff < local_b0 + 1) &&
         (lVar9 = *(longlong *)(lVar14 + -8), 0x1f < (lVar14 - lVar9) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar9);
    }
    local_b8 = 0;
    local_b0 = 0xf;
    local_c8 = 0;
    if (0xf < local_d0) {
      if ((0xfff < local_d0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_e8[0] + (-8 - (longlong)local_e8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return uVar7;
}

