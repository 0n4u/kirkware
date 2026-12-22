/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd73db0
 * RVA: 0x173DB0
 * Ghidra symbol: FUN_1e5dcd73db0
 * Signature: undefined FUN_1e5dcd73db0(void)
 */

ulonglong FUN_1e5dcd73db0(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined8 *******pppppppuVar14;
  undefined8 *puVar15;
  double dVar16;
  undefined8 in_stack_ffffffffffffff18;
  undefined8 *****local_d8;
  undefined8 *****pppppuStack_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  undefined8 ******local_b8 [2];
  ulonglong local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  longlong local_78;
  longlong local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  
  iVar6 = (*DAT_1e5dd3ea130)(param_1,1);
  if ((iVar6 == 0) || (iVar6 = (*DAT_1e5dd3ea130)(param_1,2), iVar6 == 0)) {
    uVar11 = (*DAT_1e5dd3ea708)(param_1);
  }
  else {
    dVar16 = (double)(*DAT_1e5dd3ea128)(param_1,1);
    iVar6 = (int)dVar16;
    dVar16 = (double)(*DAT_1e5dd3ea128)(param_1,2);
    FUN_1e5dcd8a010(SUB84(dVar16,0),iVar6,(longlong)dVar16 & 0xffffffff);
    FUN_1e5dcc52a80(local_b8,param_1,1);
    FUN_1e5dcc57020(&local_78);
    lVar4 = local_70;
    lVar13 = local_78;
    if (local_78 != local_70) {
      do {
        uVar1 = *(undefined8 *)(lVar13 + 0x20);
        local_50 = 0xc;
        local_48 = 0xf;
        local_60 = 0x746972572e74656e;
        uStack_58 = 0x746e4965;
        cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1,&local_60);
        uVar11 = local_a8;
        if (cVar5 != '\0') {
          local_d8 = (undefined8 *****)0x0;
          pppppuStack_d0 = (undefined8 ******)0x0;
          local_c8 = 0;
          local_c0 = 0;
          pppppppuVar14 = local_b8;
          if (0xf < local_a0) {
            pppppppuVar14 = (undefined8 *******)local_b8[0];
          }
          if (0x7fffffffffffffff < local_a8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_a8 < 0x10) {
            local_c8 = local_a8;
            local_c0 = 0xf;
            local_d8 = *pppppppuVar14;
            pppppuStack_d0 = pppppppuVar14[1];
          }
          else {
            uVar12 = local_a8 | 0xf;
            if (uVar12 < 0x8000000000000000) {
              if (uVar12 < 0x16) {
                uVar12 = 0x16;
              }
            }
            else {
              uVar12 = 0x7fffffffffffffff;
            }
            local_d8 = (undefined8 *****)FUN_1e5dcc108e0(uVar12 + 1);
            local_c8 = uVar11;
            local_c0 = uVar12;
            FUN_1e5dd16b4d0(local_d8,pppppppuVar14,uVar11 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_d8);
          uVar10 = FUN_1e5dcc0f400(&local_98,&DAT_1e5dd2fa750);
          FUN_1e5dcc55850(uVar1,uVar10);
          (*DAT_1e5dd3ea590)(uVar1,(double)iVar6);
          (*DAT_1e5dd3ea590)(uVar1,(double)((longlong)dVar16 & 0xffffffff));
          local_88 = 0xc;
          local_80 = 0xf;
          local_98 = 0x746972572e74656e;
          uStack_90 = 0x746e4965;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1,&local_98);
        }
        lVar13 = lVar13 + 0x28;
        lVar2 = local_78;
      } while (lVar13 != lVar4);
      for (; lVar2 != local_70; lVar2 = lVar2 + 0x28) {
        uVar1 = *(undefined8 *)(lVar2 + 0x20);
        local_c8 = 0xc;
        local_c0 = 0xf;
        local_d8 = (undefined8 ******)0x746972572e74656e;
        pppppuStack_d0 = (undefined8 ******)0x746e4965;
        cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1,&local_d8);
        uVar11 = local_a8;
        uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
        if (cVar5 != '\0') {
          local_d8 = (undefined8 *****)0x0;
          pppppuStack_d0 = (undefined8 ******)0x0;
          local_c8 = 0;
          local_c0 = 0;
          pppppppuVar14 = local_b8;
          if (0xf < local_a0) {
            pppppppuVar14 = (undefined8 *******)local_b8[0];
          }
          if (0x7fffffffffffffff < local_a8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_a8 < 0x10) {
            local_c8 = local_a8;
            local_c0 = 0xf;
            local_d8 = *pppppppuVar14;
            pppppuStack_d0 = pppppppuVar14[1];
          }
          else {
            uVar12 = local_a8 | 0xf;
            if (uVar12 < 0x8000000000000000) {
              if (uVar12 < 0x16) {
                uVar12 = 0x16;
              }
            }
            else {
              uVar12 = 0x7fffffffffffffff;
            }
            local_d8 = (undefined8 *****)FUN_1e5dcc108e0(uVar12 + 1);
            local_c8 = uVar11;
            local_c0 = uVar12;
            FUN_1e5dd16b4d0(local_d8,pppppppuVar14,uVar11 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_d8);
          uVar11 = DAT_1e5dd2fa760;
          local_d8 = (undefined8 *****)0x0;
          pppppuStack_d0 = (undefined8 *****)0x0;
          local_c8 = 0;
          local_c0 = 0;
          puVar15 = &DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar15 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_c8 = DAT_1e5dd2fa760;
            local_c0 = 0xf;
            local_d8 = (undefined8 *****)*puVar15;
            pppppuStack_d0 = (undefined8 *****)puVar15[1];
          }
          else {
            uVar12 = DAT_1e5dd2fa760 | 0xf;
            if (uVar12 < 0x8000000000000000) {
              if (uVar12 < 0x16) {
                uVar12 = 0x16;
              }
            }
            else {
              uVar12 = 0x7fffffffffffffff;
            }
            local_d8 = (undefined8 *****)FUN_1e5dcc108e0(uVar12 + 1);
            local_c8 = uVar11;
            local_c0 = uVar12;
            FUN_1e5dd16b4d0(local_d8,puVar15,uVar11 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_d8);
          (*DAT_1e5dd3ea598)(uVar1,iVar6);
          local_c8 = 0xc;
          local_c0 = 0xf;
          local_d8 = (undefined8 ******)0x746972572e74656e;
          pppppuStack_d0 = (undefined8 ******)0x746e4965;
          in_stack_ffffffffffffff18 = CONCAT44(uVar7,2);
          uVar7 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_d8,3,in_stack_ffffffffffffff18);
          iVar8 = (*DAT_1e5dd3ea130)(uVar1,0xffffffff);
          pcVar3 = DAT_1e5dd3ea598;
          if (iVar8 != 0) {
            dVar16 = (double)(*DAT_1e5dd3ea128)(uVar1,0xffffffff);
            (*pcVar3)(param_1,(int)dVar16);
            (*DAT_1e5dd3ea488)(param_1,2);
          }
          iVar8 = (*DAT_1e5dd3ea130)(uVar1,0xfffffffe);
          pcVar3 = DAT_1e5dd3ea598;
          if (iVar8 != 0) {
            dVar16 = (double)(*DAT_1e5dd3ea128)(uVar1,0xfffffffe);
            (*pcVar3)(param_1,(int)dVar16);
            (*DAT_1e5dd3ea488)(param_1,1);
          }
          FUN_1e5dcc55e80(uVar1,uVar7);
        }
      }
    }
    uVar9 = (*DAT_1e5dd3ea708)(param_1);
    uVar11 = (ulonglong)uVar9;
    FUN_1e5dcc0eac0(&local_78);
    if (0xf < local_a0) {
      pppppppuVar14 = (undefined8 *******)local_b8[0];
      if ((0xfff < local_a0 + 1) &&
         (pppppppuVar14 = (undefined8 *******)local_b8[0][-1],
         0x1f < (ulonglong)((longlong)local_b8[0] + (-8 - (longlong)pppppppuVar14)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(pppppppuVar14);
    }
  }
  return uVar11;
}

