/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd72ca0
 * RVA: 0x172CA0
 * Ghidra symbol: FUN_1e5dcd72ca0
 * Signature: undefined FUN_1e5dcd72ca0(void)
 */

void FUN_1e5dcd72ca0(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  char *pcVar12;
  ulonglong uVar13;
  undefined8 ******ppppppuVar14;
  undefined8 *puVar15;
  longlong lVar16;
  double dVar17;
  undefined8 in_stack_fffffffffffffef8;
  undefined8 *****local_f8;
  undefined8 ****ppppuStack_f0;
  ulonglong local_e8;
  ulonglong local_e0;
  undefined8 *****local_d8;
  undefined8 ****ppppuStack_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  longlong local_78;
  longlong local_70;
  
  cVar6 = FUN_1e5dcc55c00(param_1,1);
  if (cVar6 == '\0') {
    iVar7 = (*DAT_1e5dd3ea130)(param_1,1);
    if (iVar7 == 0) goto LAB_1e5dcd73753;
    dVar17 = (double)(*DAT_1e5dd3ea128)(param_1,1);
    iVar7 = (int)dVar17;
    uVar8 = FUN_1e5dcc52a80(&local_f8,param_1);
    FUN_1e5dcd89e30(uVar8,iVar7);
    FUN_1e5dcc57020(&local_78);
    lVar5 = local_70;
    lVar16 = local_78;
    if (local_78 != local_70) {
      do {
        uVar1 = *(undefined8 *)(lVar16 + 0x20);
        local_88 = 0xc;
        local_80 = 0xf;
        local_98 = 0x746972572e74656e;
        uStack_90 = 0x74694265;
        cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1);
        uVar3 = local_e8;
        if (cVar6 != '\0') {
          local_d8 = (undefined8 *****)0x0;
          ppppuStack_d0 = (undefined8 *****)0x0;
          local_c8 = 0;
          local_c0 = 0;
          ppppppuVar14 = &local_f8;
          if (0xf < local_e0) {
            ppppppuVar14 = (undefined8 ******)local_f8;
          }
          if (0x7fffffffffffffff < local_e8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_e8 < 0x10) {
            local_c8 = local_e8;
            local_c0 = 0xf;
            local_d8 = *ppppppuVar14;
            ppppuStack_d0 = ppppppuVar14[1];
          }
          else {
            uVar13 = local_e8 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_d8 = (undefined8 *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_c8 = uVar3;
            local_c0 = uVar13;
            FUN_1e5dd16b4d0(local_d8,ppppppuVar14,uVar3 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_d8);
          uVar11 = FUN_1e5dcc0f400(&local_b8,&DAT_1e5dd2fa750);
          FUN_1e5dcc55850(uVar1,uVar11);
          (*DAT_1e5dd3ea590)(uVar1,(double)iVar7);
          local_a8 = 0xc;
          local_a0 = 0xf;
          local_b8 = 0x746972572e74656e;
          uStack_b0 = 0x74694265;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1);
        }
        lVar16 = lVar16 + 0x28;
        lVar2 = local_78;
      } while (lVar16 != lVar5);
      for (; lVar2 != local_70; lVar2 = lVar2 + 0x28) {
        uVar1 = *(undefined8 *)(lVar2 + 0x20);
        local_c8 = 0xc;
        local_c0 = 0xf;
        local_d8 = (undefined8 ******)0x746972572e74656e;
        ppppuStack_d0 = (undefined8 *****)0x74694265;
        cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1);
        uVar3 = local_e8;
        uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
        if (cVar6 != '\0') {
          local_d8 = (undefined8 *****)0x0;
          ppppuStack_d0 = (undefined8 *****)0x0;
          local_c8 = 0;
          local_c0 = 0;
          ppppppuVar14 = &local_f8;
          if (0xf < local_e0) {
            ppppppuVar14 = (undefined8 ******)local_f8;
          }
          if (0x7fffffffffffffff < local_e8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_e8 < 0x10) {
            local_c8 = local_e8;
            local_c0 = 0xf;
            local_d8 = *ppppppuVar14;
            ppppuStack_d0 = ppppppuVar14[1];
          }
          else {
            uVar13 = local_e8 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_d8 = (undefined8 *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_c8 = uVar3;
            local_c0 = uVar13;
            FUN_1e5dd16b4d0(local_d8,ppppppuVar14,uVar3 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_d8);
          uVar3 = DAT_1e5dd2fa760;
          local_d8 = (undefined8 *****)0x0;
          ppppuStack_d0 = (undefined8 ****)0x0;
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
            ppppuStack_d0 = (undefined8 ****)puVar15[1];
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
            local_d8 = (undefined8 *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_c8 = uVar3;
            local_c0 = uVar13;
            FUN_1e5dd16b4d0(local_d8,puVar15,uVar3 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_d8);
          (*DAT_1e5dd3ea590)(uVar1,(double)iVar7);
          local_c8 = 0xc;
          local_c0 = 0xf;
          local_d8 = (undefined8 ******)0x746972572e74656e;
          ppppuStack_d0 = (undefined8 *****)0x74694265;
          in_stack_fffffffffffffef8 = CONCAT44(uVar8,1);
          uVar8 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_d8,4,in_stack_fffffffffffffef8);
          cVar6 = FUN_1e5dcc55c00(uVar1,0xffffffff);
          pcVar4 = DAT_1e5dd3ea598;
          if (cVar6 == '\0') {
            iVar10 = (*DAT_1e5dd3ea130)(uVar1,0xffffffff);
            pcVar4 = DAT_1e5dd3ea590;
            if (iVar10 != 0) {
              dVar17 = (double)(*DAT_1e5dd3ea128)(uVar1,0xffffffff);
              (*pcVar4)(param_1,(double)(0.0 < dVar17));
              goto LAB_1e5dcd736e1;
            }
          }
          else {
            uVar9 = (*DAT_1e5dd3ea160)();
            (*pcVar4)(param_1,uVar9);
LAB_1e5dcd736e1:
            (*DAT_1e5dd3ea488)(param_1,1);
          }
          FUN_1e5dcc55e80(uVar1,uVar8);
        }
      }
    }
    FUN_1e5dcc0eac0(&local_78);
    if (local_e0 < 0x10) goto LAB_1e5dcd73753;
    if ((0xfff < local_e0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    iVar7 = (*DAT_1e5dd3ea160)();
    FUN_1e5dcc52a80(&local_d8,param_1);
    pcVar12 = "false";
    if (iVar7 != 0) {
      pcVar12 = "true";
    }
    FUN_1e5dcd89d40("net.WriteBool({})",pcVar12);
    FUN_1e5dcc57020(&local_78);
    lVar5 = local_70;
    lVar16 = local_78;
    if (local_78 != local_70) {
      do {
        uVar1 = *(undefined8 *)(lVar16 + 0x20);
        local_a8 = 0xd;
        local_a0 = 0xf;
        local_b8 = 0x746972572e74656e;
        uStack_b0 = 0x6c6f6f4265;
        cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1);
        uVar3 = local_c8;
        if (cVar6 != '\0') {
          local_f8 = (undefined8 *****)0x0;
          ppppuStack_f0 = (undefined8 *****)0x0;
          local_e8 = 0;
          local_e0 = 0;
          ppppppuVar14 = &local_d8;
          if (0xf < local_c0) {
            ppppppuVar14 = (undefined8 ******)local_d8;
          }
          if (0x7fffffffffffffff < local_c8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_c8 < 0x10) {
            local_e8 = local_c8;
            local_e0 = 0xf;
            local_f8 = *ppppppuVar14;
            ppppuStack_f0 = ppppppuVar14[1];
          }
          else {
            uVar13 = local_c8 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_f8 = (undefined8 *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_e8 = uVar3;
            local_e0 = uVar13;
            FUN_1e5dd16b4d0(local_f8,ppppppuVar14,uVar3 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_f8);
          uVar3 = DAT_1e5dd2fa760;
          local_f8 = (undefined8 *****)0x0;
          ppppuStack_f0 = (undefined8 ****)0x0;
          local_e8 = 0;
          local_e0 = 0;
          puVar15 = &DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar15 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_e8 = DAT_1e5dd2fa760;
            local_e0 = 0xf;
            local_f8 = (undefined8 *****)*puVar15;
            ppppuStack_f0 = (undefined8 ****)puVar15[1];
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
            local_f8 = (undefined8 *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_e8 = uVar3;
            local_e0 = uVar13;
            FUN_1e5dd16b4d0(local_f8,puVar15,uVar3 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_f8);
          (*DAT_1e5dd3ea598)(uVar1,iVar7 != 0);
          local_88 = 0xd;
          local_80 = 0xf;
          local_98 = 0x746972572e74656e;
          uStack_90 = 0x6c6f6f4265;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1);
        }
        lVar16 = lVar16 + 0x28;
        lVar2 = local_78;
      } while (lVar16 != lVar5);
      for (; lVar2 != local_70; lVar2 = lVar2 + 0x28) {
        uVar1 = *(undefined8 *)(lVar2 + 0x20);
        local_e8 = 0xd;
        local_e0 = 0xf;
        local_f8 = (undefined8 ******)0x746972572e74656e;
        ppppuStack_f0 = (undefined8 ****)0x6c6f6f4265;
        cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1);
        uVar3 = local_c8;
        uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
        if (cVar6 != '\0') {
          local_f8 = (undefined8 *****)0x0;
          ppppuStack_f0 = (undefined8 *****)0x0;
          local_e8 = 0;
          local_e0 = 0;
          ppppppuVar14 = &local_d8;
          if (0xf < local_c0) {
            ppppppuVar14 = (undefined8 ******)local_d8;
          }
          if (0x7fffffffffffffff < local_c8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_c8 < 0x10) {
            local_e8 = local_c8;
            local_e0 = 0xf;
            local_f8 = *ppppppuVar14;
            ppppuStack_f0 = ppppppuVar14[1];
          }
          else {
            uVar13 = local_c8 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_f8 = (undefined8 *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_e8 = uVar3;
            local_e0 = uVar13;
            FUN_1e5dd16b4d0(local_f8,ppppppuVar14,uVar3 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_f8);
          uVar3 = DAT_1e5dd2fa760;
          local_f8 = (undefined8 *****)0x0;
          ppppuStack_f0 = (undefined8 ****)0x0;
          local_e8 = 0;
          local_e0 = 0;
          puVar15 = &DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar15 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_e8 = DAT_1e5dd2fa760;
            local_e0 = 0xf;
            local_f8 = (undefined8 *****)*puVar15;
            ppppuStack_f0 = (undefined8 ****)puVar15[1];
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
            local_f8 = (undefined8 *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_e8 = uVar3;
            local_e0 = uVar13;
            FUN_1e5dd16b4d0(local_f8,puVar15,uVar3 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_f8);
          (*DAT_1e5dd3ea598)(uVar1,iVar7 != 0);
          local_e8 = 0xd;
          local_e0 = 0xf;
          local_f8 = (undefined8 ******)0x746972572e74656e;
          ppppuStack_f0 = (undefined8 ****)0x6c6f6f4265;
          in_stack_fffffffffffffef8 = CONCAT44(uVar8,1);
          uVar8 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_f8,4,in_stack_fffffffffffffef8);
          cVar6 = FUN_1e5dcc55c00(uVar1,0xffffffff);
          pcVar4 = DAT_1e5dd3ea598;
          if (cVar6 == '\0') {
            iVar10 = (*DAT_1e5dd3ea130)(uVar1,0xffffffff);
            pcVar4 = DAT_1e5dd3ea590;
            if (iVar10 != 0) {
              dVar17 = (double)(*DAT_1e5dd3ea128)(uVar1,0xffffffff);
              (*pcVar4)(param_1,(double)(0.0 < dVar17));
              goto LAB_1e5dcd7320e;
            }
          }
          else {
            uVar9 = (*DAT_1e5dd3ea160)();
            (*pcVar4)(param_1,uVar9);
LAB_1e5dcd7320e:
            (*DAT_1e5dd3ea488)(param_1,1);
          }
          FUN_1e5dcc55e80(uVar1,uVar8);
        }
      }
    }
    FUN_1e5dcc0eac0(&local_78);
    if (local_c0 < 0x10) goto LAB_1e5dcd73753;
    if ((0xfff < local_c0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_1e5dcd2e250();
LAB_1e5dcd73753:
                    /* WARNING: Could not recover jumptable at 0x01e5dcd73778. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1e5dd3ea6c0)(param_1);
  return;
}

