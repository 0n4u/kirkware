/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd7a7b0
 * RVA: 0x17A7B0
 * Ghidra symbol: FUN_1e5dcd7a7b0
 * Signature: undefined FUN_1e5dcd7a7b0(void)
 */

ulonglong FUN_1e5dcd7a7b0(undefined8 param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  longlong lVar5;
  code *pcVar6;
  longlong lVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  int *piVar13;
  ulonglong uVar14;
  longlong *******ppppppplVar15;
  longlong lVar16;
  bool bVar17;
  undefined4 uVar18;
  ulonglong local_res18;
  ulonglong local_res20;
  undefined8 in_stack_ffffffffffffff18;
  longlong *****local_d8;
  longlong *****ppppplStack_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  longlong ******local_b0 [2];
  ulonglong local_a0;
  ulonglong local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  longlong local_70;
  longlong local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  
  iVar9 = (*DAT_1e5dd3ea130)(param_1,1);
  if (iVar9 == 0) {
    uVar11 = (*DAT_1e5dd3ea690)();
  }
  else {
    uVar10 = (*DAT_1e5dd3ea690)(param_1);
    if ((((DAT_1e5dd3ea0bd != '\0') && (0 < (int)uVar10)) &&
        (iVar9 = (*DAT_1e5dd3ea130)(param_1,0xffffffff), iVar9 != 0)) &&
       (cVar8 = FUN_1e5dcd79030(param_1,&local_res20,&local_res18), cVar8 != '\0')) {
      dVar3 = (double)(*DAT_1e5dd3ea128)(param_1,1);
      local_res20 = (longlong)dVar3;
      dVar4 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
      local_res18 = (ulonglong)dVar4;
      FUN_1e5dcc52a80(local_b0,param_1,1);
      uVar11 = local_a0;
      local_d8 = (longlong *****)0x0;
      ppppplStack_d0 = (longlong *****)0x0;
      local_c8 = 0;
      local_c0 = 0;
      ppppppplVar15 = local_b0;
      if (0xf < local_98) {
        ppppppplVar15 = (longlong *******)local_b0[0];
      }
      if (0x7fffffffffffffff < local_a0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (local_a0 < 0x10) {
        local_c8 = local_a0;
        local_c0 = 0xf;
        local_d8 = (longlong *****)*ppppppplVar15;
        ppppplStack_d0 = (longlong *****)ppppppplVar15[1];
      }
      else {
        uVar14 = local_a0 | 0xf;
        if (uVar14 < 0x8000000000000000) {
          if (uVar14 < 0x16) {
            uVar14 = 0x16;
          }
        }
        else {
          uVar14 = 0x7fffffffffffffff;
        }
        local_d8 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
        local_c8 = uVar11;
        local_c0 = uVar14;
        FUN_1e5dd16b4d0(local_d8,ppppppplVar15,uVar11 + 1);
      }
      uVar18 = FUN_1e5dcd6ac00(&local_d8);
      FUN_1e5dcd8a8c0(uVar18,(longlong)dVar3 & 0xffffffff);
      FUN_1e5dcc57020(&local_70);
      lVar7 = local_68;
      lVar16 = local_70;
      if (local_70 != local_68) {
        do {
          uVar2 = *(undefined8 *)(lVar16 + 0x20);
          local_48 = 0xc;
          local_40 = 0xf;
          local_58 = 0x646165522e74656e;
          uStack_50 = 0x746e4955;
          cVar8 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar2);
          uVar11 = local_a0;
          if (cVar8 != '\0') {
            local_d8 = (longlong *****)0x0;
            ppppplStack_d0 = (longlong *****)0x0;
            local_c8 = 0;
            local_c0 = 0;
            ppppppplVar15 = local_b0;
            if (0xf < local_98) {
              ppppppplVar15 = (longlong *******)local_b0[0];
            }
            if (0x7fffffffffffffff < local_a0) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_a0 < 0x10) {
              local_c8 = local_a0;
              local_c0 = 0xf;
              local_d8 = (longlong *****)*ppppppplVar15;
              ppppplStack_d0 = (longlong *****)ppppppplVar15[1];
            }
            else {
              uVar14 = local_a0 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_d8 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
              local_c8 = uVar11;
              local_c0 = uVar14;
              FUN_1e5dd16b4d0(local_d8,ppppppplVar15,uVar11 + 1);
            }
            FUN_1e5dcc55850(uVar2,&local_d8);
            uVar12 = FUN_1e5dcc0f400(&local_90,&DAT_1e5dd2fa730);
            FUN_1e5dcc55850(uVar2,uVar12);
            (*DAT_1e5dd3ea590)(uVar2,(double)(local_res18 & 0xffffffff));
            (*DAT_1e5dd3ea590)(uVar2,(double)(local_res20 & 0xffffffff));
            local_80 = 0xc;
            local_78 = 0xf;
            local_90 = 0x646165522e74656e;
            uStack_88 = 0x746e4955;
            FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar2);
          }
          lVar16 = lVar16 + 0x28;
          lVar5 = local_70;
        } while (lVar16 != lVar7);
        for (; lVar5 != local_68; lVar5 = lVar5 + 0x28) {
          uVar2 = *(undefined8 *)(lVar5 + 0x20);
          local_c8 = 0xc;
          local_c0 = 0xf;
          local_d8 = (longlong *****)0x646165522e74656e;
          ppppplStack_d0 = (longlong *****)0x746e4955;
          cVar8 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar2);
          uVar11 = local_a0;
          uVar18 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
          if (cVar8 != '\0') {
            local_d8 = (longlong *****)0x0;
            ppppplStack_d0 = (longlong *****)0x0;
            local_c8 = 0;
            local_c0 = 0;
            ppppppplVar15 = local_b0;
            if (0xf < local_98) {
              ppppppplVar15 = (longlong *******)local_b0[0];
            }
            if (0x7fffffffffffffff < local_a0) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_a0 < 0x10) {
              local_c8 = local_a0;
              local_c0 = 0xf;
              local_d8 = (longlong *****)*ppppppplVar15;
              ppppplStack_d0 = (longlong *****)ppppppplVar15[1];
            }
            else {
              uVar14 = local_a0 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_d8 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
              local_c8 = uVar11;
              local_c0 = uVar14;
              FUN_1e5dd16b4d0(local_d8,ppppppplVar15,uVar11 + 1);
            }
            FUN_1e5dcc55850(uVar2,&local_d8);
            uVar12 = FUN_1e5dcc0f400(&local_d8,&DAT_1e5dd2fa750);
            FUN_1e5dcc55850(uVar2,uVar12);
            (*DAT_1e5dd3ea590)(uVar2,(double)(local_res18 & 0xffffffff));
            (*DAT_1e5dd3ea590)(uVar2,(double)(local_res20 & 0xffffffff));
            local_c8 = 0xc;
            local_c0 = 0xf;
            local_d8 = (longlong *****)0x646165522e74656e;
            ppppplStack_d0 = (longlong *****)0x746e4955;
            in_stack_ffffffffffffff18 = CONCAT44(uVar18,1);
            uVar18 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar2,&local_d8,4,in_stack_ffffffffffffff18);
            iVar9 = (*DAT_1e5dd3ea130)(uVar2,0xffffffff);
            pcVar6 = DAT_1e5dd3ea590;
            if (iVar9 != 0) {
              uVar12 = (*DAT_1e5dd3ea128)(uVar2,0xffffffff);
              (*pcVar6)(param_1,uVar12);
              pcVar6 = DAT_1e5dd3ea488;
              piVar13 = (int *)FUN_1e5dcc572c0(&local_d8,uVar2);
              plVar1 = (longlong *)(piVar13 + 4);
              if (0xf < *(ulonglong *)(piVar13 + 6)) {
                piVar13 = *(int **)piVar13;
              }
              if (*plVar1 == 6) {
                iVar9 = *piVar13 + -0x65696c63;
                if (iVar9 == 0) {
                  iVar9 = *(ushort *)(piVar13 + 1) - 0x746e;
                }
                bVar17 = iVar9 == 0;
              }
              else {
                bVar17 = false;
              }
              (*pcVar6)(param_1,(bVar17 ^ 1) - 3);
              if (0xf < local_c0) {
                if ((0xfff < local_c0 + 1) &&
                   (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250();
              }
            }
            FUN_1e5dcc55e80(uVar2,uVar18);
          }
        }
      }
      FUN_1e5dcc0eac0(&local_70);
      if (0xf < local_98) {
        if ((0xfff < local_98 + 1) &&
           (0x1f < (ulonglong)((longlong)local_b0[0] + (-8 - (longlong)local_b0[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    uVar11 = (ulonglong)uVar10;
  }
  return uVar11;
}

