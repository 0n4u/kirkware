/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd7a1e0
 * RVA: 0x17A1E0
 * Ghidra symbol: FUN_1e5dcd7a1e0
 * Signature: undefined FUN_1e5dcd7a1e0(void)
 */

int FUN_1e5dcd7a1e0(undefined8 param_1)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int *piVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong *******ppppppplVar14;
  bool bVar15;
  undefined4 uVar16;
  double dVar17;
  ulonglong local_res18;
  undefined1 local_res20 [8];
  undefined8 in_stack_ffffffffffffff08;
  longlong *****local_e8;
  longlong *****ppppplStack_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  undefined8 local_c8;
  undefined2 local_c0;
  undefined1 local_be;
  undefined1 local_bd;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  longlong ******local_a8 [2];
  ulonglong local_98;
  ulonglong local_90;
  undefined8 local_88;
  undefined2 local_80;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 local_70;
  longlong local_68;
  longlong local_60;
  
  iVar7 = (*DAT_1e5dd3ea738)();
  if ((((DAT_1e5dd3ea0bd != '\0') && (0 < iVar7)) &&
      (iVar8 = (*DAT_1e5dd3ea130)(param_1,0xffffffff), iVar8 != 0)) &&
     (cVar6 = FUN_1e5dcd79030(param_1,local_res20,&local_res18), cVar6 != '\0')) {
    dVar17 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
    uVar12 = (ulonglong)dVar17;
    local_res18 = uVar12;
    FUN_1e5dcc52a80(local_a8,param_1);
    uVar9 = FUN_1e5dcc0f400(&local_c8,local_a8);
    uVar16 = FUN_1e5dcd6ac00(uVar9);
    FUN_1e5dcd8a7e0(uVar16,uVar12 & 0xffffffff);
    FUN_1e5dcc57020(&local_68);
    lVar5 = local_60;
    lVar13 = local_68;
    if (local_68 != local_60) {
      do {
        uVar9 = *(undefined8 *)(lVar13 + 0x20);
        local_7c = 0;
        local_78 = 0xb;
        local_70 = 0xf;
        local_88 = 0x646165522e74656e;
        local_80 = 0x6942;
        local_7e = 0x74;
        local_7d = 0;
        cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar9);
        uVar4 = local_98;
        if (cVar6 != '\0') {
          local_e8 = (longlong *****)0x0;
          ppppplStack_e0 = (longlong *****)0x0;
          local_d8 = 0;
          local_d0 = 0;
          ppppppplVar14 = local_a8;
          if (0xf < local_90) {
            ppppppplVar14 = (longlong *******)local_a8[0];
          }
          if (0x7fffffffffffffff < local_98) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_98 < 0x10) {
            local_d8 = local_98;
            local_d0 = 0xf;
            local_e8 = (longlong *****)*ppppppplVar14;
            ppppplStack_e0 = (longlong *****)ppppppplVar14[1];
          }
          else {
            uVar12 = local_98 | 0xf;
            if (uVar12 < 0x8000000000000000) {
              if (uVar12 < 0x16) {
                uVar12 = 0x16;
              }
            }
            else {
              uVar12 = 0x7fffffffffffffff;
            }
            local_e8 = (longlong *****)FUN_1e5dcc108e0(uVar12 + 1);
            local_d8 = uVar4;
            local_d0 = uVar12;
            FUN_1e5dd16b4d0(local_e8,ppppppplVar14,uVar4 + 1);
            uVar12 = local_res18;
          }
          FUN_1e5dcc55850(uVar9,&local_e8);
          uVar10 = FUN_1e5dcc0f400(&local_c8,&DAT_1e5dd2fa730);
          FUN_1e5dcc55850(uVar9,uVar10);
          (*DAT_1e5dd3ea590)(uVar9,(double)(uVar12 & 0xffffffff));
          local_bc = 0;
          local_b8 = 0xb;
          local_b0 = 0xf;
          local_c8 = 0x646165522e74656e;
          local_c0 = 0x6942;
          local_be = 0x74;
          local_bd = 0;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar9);
        }
        lVar13 = lVar13 + 0x28;
        lVar2 = local_68;
      } while (lVar13 != lVar5);
      for (; lVar2 != local_60; lVar2 = lVar2 + 0x28) {
        uVar9 = *(undefined8 *)(lVar2 + 0x20);
        local_d8 = 0xb;
        local_d0 = 0xf;
        local_e8 = (longlong *****)0x646165522e74656e;
        ppppplStack_e0 = (longlong *****)0x746942;
        cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar9);
        uVar4 = local_98;
        uVar16 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
        if (cVar6 != '\0') {
          local_e8 = (longlong *****)0x0;
          ppppplStack_e0 = (longlong *****)0x0;
          local_d8 = 0;
          local_d0 = 0;
          ppppppplVar14 = local_a8;
          if (0xf < local_90) {
            ppppppplVar14 = (longlong *******)local_a8[0];
          }
          if (0x7fffffffffffffff < local_98) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_98 < 0x10) {
            local_d8 = local_98;
            local_d0 = 0xf;
            local_e8 = (longlong *****)*ppppppplVar14;
            ppppplStack_e0 = (longlong *****)ppppppplVar14[1];
          }
          else {
            uVar12 = local_98 | 0xf;
            if (uVar12 < 0x8000000000000000) {
              if (uVar12 < 0x16) {
                uVar12 = 0x16;
              }
            }
            else {
              uVar12 = 0x7fffffffffffffff;
            }
            local_e8 = (longlong *****)FUN_1e5dcc108e0(uVar12 + 1);
            local_d8 = uVar4;
            local_d0 = uVar12;
            FUN_1e5dd16b4d0(local_e8,ppppppplVar14,uVar4 + 1);
            uVar12 = local_res18;
          }
          FUN_1e5dcc55850(uVar9,&local_e8);
          uVar10 = FUN_1e5dcc0f400(&local_e8,&DAT_1e5dd2fa750);
          FUN_1e5dcc55850(uVar9,uVar10);
          (*DAT_1e5dd3ea598)(uVar9,(int)uVar12 == 1);
          local_d8 = 0xb;
          local_d0 = 0xf;
          local_e8 = (longlong *****)0x646165522e74656e;
          ppppplStack_e0 = (longlong *****)0x746942;
          in_stack_ffffffffffffff08 = CONCAT44(uVar16,1);
          uVar16 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar9,&local_e8,3,in_stack_ffffffffffffff08);
          iVar8 = (*DAT_1e5dd3ea130)(uVar9,0xffffffff);
          pcVar3 = DAT_1e5dd3ea590;
          if (iVar8 != 0) {
            dVar17 = (double)(*DAT_1e5dd3ea128)(uVar9,0xffffffff);
            (*pcVar3)(param_1,(double)(0.0 < dVar17));
            pcVar3 = DAT_1e5dd3ea488;
            piVar11 = (int *)FUN_1e5dcc572c0(&local_e8,uVar9);
            plVar1 = (longlong *)(piVar11 + 4);
            if (0xf < *(ulonglong *)(piVar11 + 6)) {
              piVar11 = *(int **)piVar11;
            }
            if (*plVar1 == 6) {
              iVar8 = *piVar11 + -0x65696c63;
              if (iVar8 == 0) {
                iVar8 = *(ushort *)(piVar11 + 1) - 0x746e;
              }
              bVar15 = iVar8 == 0;
            }
            else {
              bVar15 = false;
            }
            (*pcVar3)(param_1,(bVar15 ^ 1) - 3);
            uVar12 = local_res18;
            if (0xf < local_d0) {
              if ((0xfff < local_d0 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
              uVar12 = local_res18;
            }
          }
          FUN_1e5dcc55e80(uVar9,uVar16);
        }
      }
    }
    FUN_1e5dcc0eac0(&local_68);
    if (0xf < local_90) {
      if ((0xfff < local_90 + 1) &&
         (0x1f < (ulonglong)((longlong)local_a8[0] + (-8 - (longlong)local_a8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return iVar7;
}

