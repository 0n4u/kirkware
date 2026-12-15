/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd75200
 * RVA: 0x175200
 * Ghidra symbol: FUN_1e5dcd75200
 * Signature: undefined FUN_1e5dcd75200(void)
 */

ulonglong FUN_1e5dcd75200(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *******pppppppuVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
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
  undefined1 local_8a;
  undefined1 local_89;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined2 local_6c;
  undefined1 local_6a;
  undefined1 local_69;
  undefined8 local_68;
  undefined8 local_60;
  longlong local_58;
  longlong local_50;
  
  iVar6 = (*DAT_1e5dd3ea130)(param_1,1);
  if (iVar6 == 0) {
    uVar8 = (*DAT_1e5dd3ea728)();
  }
  else {
    uVar13 = (*DAT_1e5dd3ea128)(param_1,1);
    uVar14 = FUN_1e5dcc52a80(local_b8,param_1,1);
    FUN_1e5dcd8a200(uVar14,uVar13);
    FUN_1e5dcc57020(&local_58);
    lVar4 = local_50;
    lVar10 = local_58;
    if (local_58 != local_50) {
      do {
        uVar1 = *(undefined8 *)(lVar10 + 0x20);
        local_88 = 0xf;
        local_80 = 0xf;
        local_98 = 0x746972572e74656e;
        local_90 = 0x756f4465;
        local_8c = 0x6c62;
        local_8a = 0x65;
        local_89 = 0;
        cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1,&local_98);
        uVar8 = local_a8;
        if (cVar5 != '\0') {
          local_d8 = (undefined8 *****)0x0;
          pppppuStack_d0 = (undefined8 ******)0x0;
          local_c8 = 0;
          local_c0 = 0;
          pppppppuVar11 = local_b8;
          if (0xf < local_a0) {
            pppppppuVar11 = (undefined8 *******)local_b8[0];
          }
          if (0x7fffffffffffffff < local_a8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_a8 < 0x10) {
            local_c8 = local_a8;
            local_c0 = 0xf;
            local_d8 = *pppppppuVar11;
            pppppuStack_d0 = pppppppuVar11[1];
          }
          else {
            uVar9 = local_a8 | 0xf;
            if (uVar9 < 0x8000000000000000) {
              if (uVar9 < 0x16) {
                uVar9 = 0x16;
              }
            }
            else {
              uVar9 = 0x7fffffffffffffff;
            }
            local_d8 = (undefined8 *****)FUN_1e5dcc108e0(uVar9 + 1);
            local_c8 = uVar8;
            local_c0 = uVar9;
            FUN_1e5dd16b4d0(local_d8,pppppppuVar11,uVar8 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_d8);
          uVar8 = DAT_1e5dd2fa760;
          local_d8 = (undefined8 *****)0x0;
          pppppuStack_d0 = (undefined8 *****)0x0;
          local_c8 = 0;
          local_c0 = 0;
          puVar12 = &DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar12 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_c8 = DAT_1e5dd2fa760;
            local_c0 = 0xf;
            local_d8 = (undefined8 *****)*puVar12;
            pppppuStack_d0 = (undefined8 *****)puVar12[1];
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
            local_d8 = (undefined8 *****)FUN_1e5dcc108e0(uVar9 + 1);
            local_c8 = uVar8;
            local_c0 = uVar9;
            FUN_1e5dd16b4d0(local_d8,puVar12,uVar8 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_d8);
          (*DAT_1e5dd3ea590)(uVar1,uVar13);
          local_68 = 0xf;
          local_60 = 0xf;
          local_78 = 0x746972572e74656e;
          local_70 = 0x756f4465;
          local_6c = 0x6c62;
          local_6a = 0x65;
          local_69 = 0;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1,&local_78);
        }
        lVar10 = lVar10 + 0x28;
        lVar2 = local_58;
      } while (lVar10 != lVar4);
      for (; lVar2 != local_50; lVar2 = lVar2 + 0x28) {
        uVar1 = *(undefined8 *)(lVar2 + 0x20);
        local_c8 = 0xf;
        local_c0 = 0xf;
        local_d8 = (undefined8 *****)0x746972572e74656e;
        pppppuStack_d0 = (undefined8 *****)0x656c62756f4465;
        cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1,&local_d8);
        uVar8 = local_a8;
        uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
        if (cVar5 != '\0') {
          local_d8 = (undefined8 *****)0x0;
          pppppuStack_d0 = (undefined8 ******)0x0;
          local_c8 = 0;
          local_c0 = 0;
          pppppppuVar11 = local_b8;
          if (0xf < local_a0) {
            pppppppuVar11 = (undefined8 *******)local_b8[0];
          }
          if (0x7fffffffffffffff < local_a8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_a8 < 0x10) {
            local_c8 = local_a8;
            local_c0 = 0xf;
            local_d8 = *pppppppuVar11;
            pppppuStack_d0 = pppppppuVar11[1];
          }
          else {
            uVar9 = local_a8 | 0xf;
            if (uVar9 < 0x8000000000000000) {
              if (uVar9 < 0x16) {
                uVar9 = 0x16;
              }
            }
            else {
              uVar9 = 0x7fffffffffffffff;
            }
            local_d8 = (undefined8 *****)FUN_1e5dcc108e0(uVar9 + 1);
            local_c8 = uVar8;
            local_c0 = uVar9;
            FUN_1e5dd16b4d0(local_d8,pppppppuVar11,uVar8 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_d8);
          uVar8 = DAT_1e5dd2fa760;
          local_d8 = (undefined8 *****)0x0;
          pppppuStack_d0 = (undefined8 *****)0x0;
          local_c8 = 0;
          local_c0 = 0;
          puVar12 = &DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar12 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_c8 = DAT_1e5dd2fa760;
            local_c0 = 0xf;
            local_d8 = (undefined8 *****)*puVar12;
            pppppuStack_d0 = (undefined8 *****)puVar12[1];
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
            local_d8 = (undefined8 *****)FUN_1e5dcc108e0(uVar9 + 1);
            local_c8 = uVar8;
            local_c0 = uVar9;
            FUN_1e5dd16b4d0(local_d8,puVar12,uVar8 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_d8);
          (*DAT_1e5dd3ea590)(uVar1,uVar13);
          local_c8 = 0xf;
          local_c0 = 0xf;
          local_d8 = (undefined8 *****)0x746972572e74656e;
          pppppuStack_d0 = (undefined8 *****)0x656c62756f4465;
          in_stack_ffffffffffffff18 = CONCAT44(uVar14,1);
          uVar14 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_d8,3,in_stack_ffffffffffffff18);
          iVar6 = (*DAT_1e5dd3ea130)(uVar1,0xffffffff);
          pcVar3 = DAT_1e5dd3ea590;
          if (iVar6 != 0) {
            uVar15 = (*DAT_1e5dd3ea128)(uVar1,0xffffffff);
            (*pcVar3)(param_1,uVar15);
            (*DAT_1e5dd3ea488)(param_1,1);
          }
          FUN_1e5dcc55e80(uVar1,uVar14);
        }
      }
    }
    uVar7 = (*DAT_1e5dd3ea728)(param_1);
    uVar8 = (ulonglong)uVar7;
    FUN_1e5dcc0eac0(&local_58);
    if (0xf < local_a0) {
      pppppppuVar11 = (undefined8 *******)local_b8[0];
      if ((0xfff < local_a0 + 1) &&
         (pppppppuVar11 = (undefined8 *******)local_b8[0][-1],
         0x1f < (ulonglong)((longlong)local_b8[0] + (-8 - (longlong)pppppppuVar11)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(pppppppuVar11);
    }
  }
  return uVar8;
}

