/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd74bf0
 * RVA: 0x174BF0
 * Ghidra symbol: FUN_1e5dcd74bf0
 * Signature: undefined FUN_1e5dcd74bf0(void)
 */

ulonglong FUN_1e5dcd74bf0(undefined8 param_1)

{
  undefined8 uVar1;
  double dVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 *******pppppppuVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  float fVar16;
  undefined8 in_stack_ffffffffffffff18;
  undefined8 *****local_d8;
  undefined8 *****pppppuStack_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  undefined8 ******local_b8 [2];
  ulonglong local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined8 local_68;
  undefined8 local_60;
  longlong local_58;
  longlong local_50;
  
  iVar7 = (*DAT_1e5dd3ea130)(param_1,1);
  if (iVar7 == 0) {
    uVar9 = (*DAT_1e5dd3ea6f0)();
  }
  else {
    dVar2 = (double)(*DAT_1e5dd3ea128)(param_1,1);
    fVar16 = (float)dVar2;
    uVar14 = FUN_1e5dcc52a80(local_b8,param_1,1);
    FUN_1e5dcd8a110(uVar14,fVar16);
    FUN_1e5dcc57020(&local_58);
    lVar5 = local_50;
    lVar11 = local_58;
    if (local_58 != local_50) {
      do {
        uVar1 = *(undefined8 *)(lVar11 + 0x20);
        local_8a = 0;
        local_88 = 0xe;
        local_80 = 0xf;
        local_98 = 0x746972572e74656e;
        local_90 = 0x6f6c4665;
        local_8c = 0x7461;
        cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1,&local_98);
        uVar9 = local_a8;
        if (cVar6 != '\0') {
          local_d8 = (undefined8 *****)0x0;
          pppppuStack_d0 = (undefined8 ******)0x0;
          local_c8 = 0;
          local_c0 = 0;
          pppppppuVar12 = local_b8;
          if (0xf < local_a0) {
            pppppppuVar12 = (undefined8 *******)local_b8[0];
          }
          if (0x7fffffffffffffff < local_a8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_a8 < 0x10) {
            local_c8 = local_a8;
            local_c0 = 0xf;
            local_d8 = *pppppppuVar12;
            pppppuStack_d0 = pppppppuVar12[1];
          }
          else {
            uVar10 = local_a8 | 0xf;
            if (uVar10 < 0x8000000000000000) {
              if (uVar10 < 0x16) {
                uVar10 = 0x16;
              }
            }
            else {
              uVar10 = 0x7fffffffffffffff;
            }
            local_d8 = (undefined8 *****)FUN_1e5dcc108e0(uVar10 + 1);
            local_c8 = uVar9;
            local_c0 = uVar10;
            FUN_1e5dd16b4d0(local_d8,pppppppuVar12,uVar9 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_d8);
          uVar9 = DAT_1e5dd2fa760;
          local_d8 = (undefined8 *****)0x0;
          pppppuStack_d0 = (undefined8 *****)0x0;
          local_c8 = 0;
          local_c0 = 0;
          puVar13 = &DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar13 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_c8 = DAT_1e5dd2fa760;
            local_c0 = 0xf;
            local_d8 = (undefined8 *****)*puVar13;
            pppppuStack_d0 = (undefined8 *****)puVar13[1];
          }
          else {
            uVar10 = DAT_1e5dd2fa760 | 0xf;
            if (uVar10 < 0x8000000000000000) {
              if (uVar10 < 0x16) {
                uVar10 = 0x16;
              }
            }
            else {
              uVar10 = 0x7fffffffffffffff;
            }
            local_d8 = (undefined8 *****)FUN_1e5dcc108e0(uVar10 + 1);
            local_c8 = uVar9;
            local_c0 = uVar10;
            FUN_1e5dd16b4d0(local_d8,puVar13,uVar9 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_d8);
          (*DAT_1e5dd3ea590)(uVar1,(double)fVar16);
          local_6a = 0;
          local_68 = 0xe;
          local_60 = 0xf;
          local_78 = 0x746972572e74656e;
          local_70 = 0x6f6c4665;
          local_6c = 0x7461;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1,&local_78);
        }
        lVar11 = lVar11 + 0x28;
        lVar3 = local_58;
      } while (lVar11 != lVar5);
      for (; lVar3 != local_50; lVar3 = lVar3 + 0x28) {
        uVar1 = *(undefined8 *)(lVar3 + 0x20);
        local_c8 = 0xe;
        local_c0 = 0xf;
        local_d8 = (undefined8 *****)0x746972572e74656e;
        pppppuStack_d0 = (undefined8 *****)0x74616f6c4665;
        cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1,&local_d8);
        uVar9 = local_a8;
        uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
        if (cVar6 != '\0') {
          local_d8 = (undefined8 *****)0x0;
          pppppuStack_d0 = (undefined8 ******)0x0;
          local_c8 = 0;
          local_c0 = 0;
          pppppppuVar12 = local_b8;
          if (0xf < local_a0) {
            pppppppuVar12 = (undefined8 *******)local_b8[0];
          }
          if (0x7fffffffffffffff < local_a8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_a8 < 0x10) {
            local_c8 = local_a8;
            local_c0 = 0xf;
            local_d8 = *pppppppuVar12;
            pppppuStack_d0 = pppppppuVar12[1];
          }
          else {
            uVar10 = local_a8 | 0xf;
            if (uVar10 < 0x8000000000000000) {
              if (uVar10 < 0x16) {
                uVar10 = 0x16;
              }
            }
            else {
              uVar10 = 0x7fffffffffffffff;
            }
            local_d8 = (undefined8 *****)FUN_1e5dcc108e0(uVar10 + 1);
            local_c8 = uVar9;
            local_c0 = uVar10;
            FUN_1e5dd16b4d0(local_d8,pppppppuVar12,uVar9 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_d8);
          uVar9 = DAT_1e5dd2fa760;
          local_d8 = (undefined8 *****)0x0;
          pppppuStack_d0 = (undefined8 *****)0x0;
          local_c8 = 0;
          local_c0 = 0;
          puVar13 = &DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar13 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_c8 = DAT_1e5dd2fa760;
            local_c0 = 0xf;
            local_d8 = (undefined8 *****)*puVar13;
            pppppuStack_d0 = (undefined8 *****)puVar13[1];
          }
          else {
            uVar10 = DAT_1e5dd2fa760 | 0xf;
            if (uVar10 < 0x8000000000000000) {
              if (uVar10 < 0x16) {
                uVar10 = 0x16;
              }
            }
            else {
              uVar10 = 0x7fffffffffffffff;
            }
            local_d8 = (undefined8 *****)FUN_1e5dcc108e0(uVar10 + 1);
            local_c8 = uVar9;
            local_c0 = uVar10;
            FUN_1e5dd16b4d0(local_d8,puVar13,uVar9 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_d8);
          (*DAT_1e5dd3ea590)(uVar1,(double)fVar16);
          local_c8 = 0xe;
          local_c0 = 0xf;
          local_d8 = (undefined8 *****)0x746972572e74656e;
          pppppuStack_d0 = (undefined8 *****)0x74616f6c4665;
          in_stack_ffffffffffffff18 = CONCAT44(uVar14,1);
          uVar14 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_d8,3,in_stack_ffffffffffffff18);
          iVar7 = (*DAT_1e5dd3ea130)(uVar1,0xffffffff);
          pcVar4 = DAT_1e5dd3ea590;
          if (iVar7 != 0) {
            uVar15 = (*DAT_1e5dd3ea128)(uVar1,0xffffffff);
            (*pcVar4)(param_1,uVar15);
            (*DAT_1e5dd3ea488)(param_1,1);
          }
          FUN_1e5dcc55e80(uVar1,uVar14);
        }
      }
    }
    uVar8 = (*DAT_1e5dd3ea6f0)(param_1);
    uVar9 = (ulonglong)uVar8;
    FUN_1e5dcc0eac0(&local_58);
    if (0xf < local_a0) {
      pppppppuVar12 = (undefined8 *******)local_b8[0];
      if ((0xfff < local_a0 + 1) &&
         (pppppppuVar12 = (undefined8 *******)local_b8[0][-1],
         0x1f < (ulonglong)((longlong)local_b8[0] + (-8 - (longlong)pppppppuVar12)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(pppppppuVar12);
    }
  }
  return uVar9;
}

