/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd77e10
 * RVA: 0x177E10
 * Ghidra symbol: FUN_1e5dcd77e10
 * Signature: undefined FUN_1e5dcd77e10(void)
 */

ulonglong FUN_1e5dcd77e10(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *******pppppppuVar11;
  undefined8 *puVar12;
  undefined8 in_stack_ffffffffffffff08;
  undefined8 *****local_e8;
  undefined8 *****pppppuStack_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  undefined8 ******local_c8 [2];
  ulonglong local_b8;
  ulonglong local_b0;
  longlong local_a8;
  longlong local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1e5dd3ea0be == '\0') {
    uVar8 = (*DAT_1e5dd3ea688)();
  }
  else {
    FUN_1e5dcc52a80(local_c8,param_1,1);
    FUN_1e5dcc57020(&local_a8);
    lVar3 = local_a0;
    lVar10 = local_a8;
    if (local_a8 != local_a0) {
      do {
        uVar1 = *(undefined8 *)(lVar10 + 0x20);
        local_80 = 9;
        local_78 = 0xf;
        local_90 = 0x726f62412e74656e;
        uStack_88 = 0x74;
        cVar4 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1,&local_90);
        uVar8 = local_b8;
        if (cVar4 != '\0') {
          local_e8 = (undefined8 *****)0x0;
          pppppuStack_e0 = (undefined8 ******)0x0;
          local_d8 = 0;
          local_d0 = 0;
          pppppppuVar11 = local_c8;
          if (0xf < local_b0) {
            pppppppuVar11 = (undefined8 *******)local_c8[0];
          }
          if (0x7fffffffffffffff < local_b8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_b8 < 0x10) {
            local_d8 = local_b8;
            local_d0 = 0xf;
            local_e8 = *pppppppuVar11;
            pppppuStack_e0 = pppppppuVar11[1];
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
            local_e8 = (undefined8 *****)FUN_1e5dcc108e0(uVar9 + 1);
            local_d8 = uVar8;
            local_d0 = uVar9;
            FUN_1e5dd16b4d0(local_e8,pppppppuVar11,uVar8 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_e8);
          uVar8 = DAT_1e5dd2fa760;
          local_e8 = (undefined8 *****)0x0;
          pppppuStack_e0 = (undefined8 *****)0x0;
          local_d8 = 0;
          local_d0 = 0;
          puVar12 = &DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar12 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_d8 = DAT_1e5dd2fa760;
            local_d0 = 0xf;
            local_e8 = (undefined8 *****)*puVar12;
            pppppuStack_e0 = (undefined8 *****)puVar12[1];
          }
          else {
            uVar9 = DAT_1e5dd2fa760 | 0xf;
            if (uVar9 < 0x8000000000000000) {
              if (uVar9 < 0x16) {
                uVar9 = 0x16;
              }
            }
            else {
              uVar9 = 0x7fffffffffffffff;
            }
            local_e8 = (undefined8 *****)FUN_1e5dcc108e0(uVar9 + 1);
            local_d8 = uVar8;
            local_d0 = uVar9;
            FUN_1e5dd16b4d0(local_e8,puVar12,uVar8 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_e8);
          local_60 = 9;
          local_58 = 0xf;
          local_70 = 0x726f62412e74656e;
          uStack_68 = 0x74;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1,&local_70);
        }
        lVar10 = lVar10 + 0x28;
        lVar2 = local_a8;
      } while (lVar10 != lVar3);
      for (; lVar2 != local_a0; lVar2 = lVar2 + 0x28) {
        uVar1 = *(undefined8 *)(lVar2 + 0x20);
        local_d8 = 9;
        local_d0 = 0xf;
        local_e8 = (undefined8 *****)0x726f62412e74656e;
        pppppuStack_e0 = (undefined8 *****)0x74;
        cVar4 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar1,&local_e8);
        uVar8 = local_b8;
        uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
        if (cVar4 != '\0') {
          local_e8 = (undefined8 *****)0x0;
          pppppuStack_e0 = (undefined8 ******)0x0;
          local_d8 = 0;
          local_d0 = 0;
          pppppppuVar11 = local_c8;
          if (0xf < local_b0) {
            pppppppuVar11 = (undefined8 *******)local_c8[0];
          }
          if (0x7fffffffffffffff < local_b8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_b8 < 0x10) {
            local_d8 = local_b8;
            local_d0 = 0xf;
            local_e8 = *pppppppuVar11;
            pppppuStack_e0 = pppppppuVar11[1];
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
            local_e8 = (undefined8 *****)FUN_1e5dcc108e0(uVar9 + 1);
            local_d8 = uVar8;
            local_d0 = uVar9;
            FUN_1e5dd16b4d0(local_e8,pppppppuVar11,uVar8 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_e8);
          uVar8 = DAT_1e5dd2fa760;
          local_e8 = (undefined8 *****)0x0;
          pppppuStack_e0 = (undefined8 *****)0x0;
          local_d8 = 0;
          local_d0 = 0;
          puVar12 = &DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar12 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_d8 = DAT_1e5dd2fa760;
            local_d0 = 0xf;
            local_e8 = (undefined8 *****)*puVar12;
            pppppuStack_e0 = (undefined8 *****)puVar12[1];
          }
          else {
            uVar9 = DAT_1e5dd2fa760 | 0xf;
            if (uVar9 < 0x8000000000000000) {
              if (uVar9 < 0x16) {
                uVar9 = 0x16;
              }
            }
            else {
              uVar9 = 0x7fffffffffffffff;
            }
            local_e8 = (undefined8 *****)FUN_1e5dcc108e0(uVar9 + 1);
            local_d8 = uVar8;
            local_d0 = uVar9;
            FUN_1e5dd16b4d0(local_e8,puVar12,uVar8 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_e8);
          local_40 = 9;
          local_38 = 0xf;
          local_50 = 0x726f62412e74656e;
          uStack_48 = 0x74;
          in_stack_ffffffffffffff08 = CONCAT44(uVar5,1);
          uVar5 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar1,&local_50,2,in_stack_ffffffffffffff08);
          cVar4 = FUN_1e5dcc55c00(uVar1,0xffffffff);
          if ((cVar4 != '\0') && (iVar6 = (*DAT_1e5dd3ea160)(uVar1,0xffffffff), iVar6 == 1)) {
            FUN_1e5dcc55e80(uVar1,uVar5);
            uVar8 = 0;
            goto LAB_1e5dcd78324;
          }
          FUN_1e5dcc55e80(uVar1,uVar5);
        }
      }
    }
    uVar7 = (*DAT_1e5dd3ea688)(param_1);
    uVar8 = (ulonglong)uVar7;
LAB_1e5dcd78324:
    FUN_1e5dcc0eac0(&local_a8);
    if (0xf < local_b0) {
      pppppppuVar11 = (undefined8 *******)local_c8[0];
      if ((0xfff < local_b0 + 1) &&
         (pppppppuVar11 = (undefined8 *******)local_c8[0][-1],
         0x1f < (ulonglong)((longlong)local_c8[0] + (-8 - (longlong)pppppppuVar11)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(pppppppuVar11);
    }
  }
  return uVar8;
}

