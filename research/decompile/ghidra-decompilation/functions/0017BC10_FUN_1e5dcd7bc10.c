/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd7bc10
 * RVA: 0x17BC10
 * Ghidra symbol: FUN_1e5dcd7bc10
 * Signature: undefined FUN_1e5dcd7bc10(void)
 */

int FUN_1e5dcd7bc10(undefined8 param_1)

{
  longlong *plVar1;
  double dVar2;
  longlong lVar3;
  code *pcVar4;
  ulonglong uVar5;
  longlong lVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int *piVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong *******ppppppplVar15;
  bool bVar16;
  undefined4 uVar17;
  float fVar18;
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  undefined8 in_stack_ffffffffffffff08;
  longlong *****local_e8;
  longlong *****ppppplStack_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined1 local_bc;
  undefined1 local_bb;
  undefined2 local_ba;
  undefined8 local_b8;
  undefined8 local_b0;
  longlong ******local_a8 [2];
  ulonglong local_98;
  ulonglong local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined2 local_7a;
  undefined8 local_78;
  undefined8 local_70;
  longlong local_68;
  longlong local_60;
  
  iVar8 = (*DAT_1e5dd3ea6f8)();
  if ((((DAT_1e5dd3ea0bd != '\0') && (0 < iVar8)) &&
      (iVar9 = (*DAT_1e5dd3ea130)(param_1,0xffffffff), iVar9 != 0)) &&
     (cVar7 = FUN_1e5dcd79030(param_1,local_res20,local_res18), cVar7 != '\0')) {
    dVar2 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
    fVar18 = (float)dVar2;
    FUN_1e5dcc52a80(local_a8,param_1);
    uVar10 = FUN_1e5dcc0f400(&local_c8,local_a8);
    uVar17 = FUN_1e5dcd6ac00(uVar10);
    FUN_1e5dcd8abf0(uVar17,fVar18);
    FUN_1e5dcc57020(&local_68);
    lVar6 = local_60;
    lVar14 = local_68;
    if (local_68 != local_60) {
      do {
        uVar10 = *(undefined8 *)(lVar14 + 0x20);
        local_7a = 0;
        local_78 = 0xd;
        local_70 = 0xf;
        local_88 = 0x646165522e74656e;
        local_80 = 0x616f6c46;
        local_7c = 0x74;
        local_7b = 0;
        cVar7 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar10);
        uVar5 = local_98;
        if (cVar7 != '\0') {
          local_e8 = (longlong *****)0x0;
          ppppplStack_e0 = (longlong *****)0x0;
          local_d8 = 0;
          local_d0 = 0;
          ppppppplVar15 = local_a8;
          if (0xf < local_90) {
            ppppppplVar15 = (longlong *******)local_a8[0];
          }
          if (0x7fffffffffffffff < local_98) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_98 < 0x10) {
            local_d8 = local_98;
            local_d0 = 0xf;
            local_e8 = (longlong *****)*ppppppplVar15;
            ppppplStack_e0 = (longlong *****)ppppppplVar15[1];
          }
          else {
            uVar13 = local_98 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_e8 = (longlong *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_d8 = uVar5;
            local_d0 = uVar13;
            FUN_1e5dd16b4d0(local_e8,ppppppplVar15,uVar5 + 1);
          }
          FUN_1e5dcc55850(uVar10,&local_e8);
          uVar11 = FUN_1e5dcc0f400(&local_c8,&DAT_1e5dd2fa730);
          FUN_1e5dcc55850(uVar10,uVar11);
          (*DAT_1e5dd3ea590)(uVar10,(double)fVar18);
          local_ba = 0;
          local_b8 = 0xd;
          local_b0 = 0xf;
          local_c8 = 0x646165522e74656e;
          local_c0 = 0x616f6c46;
          local_bc = 0x74;
          local_bb = 0;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar10);
        }
        lVar14 = lVar14 + 0x28;
        lVar3 = local_68;
      } while (lVar14 != lVar6);
      for (; lVar3 != local_60; lVar3 = lVar3 + 0x28) {
        uVar10 = *(undefined8 *)(lVar3 + 0x20);
        local_d8 = 0xd;
        local_d0 = 0xf;
        local_e8 = (longlong *****)0x646165522e74656e;
        ppppplStack_e0 = (longlong *****)0x74616f6c46;
        cVar7 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar10);
        uVar5 = local_98;
        uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
        if (cVar7 != '\0') {
          local_e8 = (longlong *****)0x0;
          ppppplStack_e0 = (longlong *****)0x0;
          local_d8 = 0;
          local_d0 = 0;
          ppppppplVar15 = local_a8;
          if (0xf < local_90) {
            ppppppplVar15 = (longlong *******)local_a8[0];
          }
          if (0x7fffffffffffffff < local_98) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_98 < 0x10) {
            local_d8 = local_98;
            local_d0 = 0xf;
            local_e8 = (longlong *****)*ppppppplVar15;
            ppppplStack_e0 = (longlong *****)ppppppplVar15[1];
          }
          else {
            uVar13 = local_98 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_e8 = (longlong *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_d8 = uVar5;
            local_d0 = uVar13;
            FUN_1e5dd16b4d0(local_e8,ppppppplVar15,uVar5 + 1);
          }
          FUN_1e5dcc55850(uVar10,&local_e8);
          uVar11 = FUN_1e5dcc0f400(&local_e8,&DAT_1e5dd2fa750);
          FUN_1e5dcc55850(uVar10,uVar11);
          (*DAT_1e5dd3ea590)(uVar10,(double)fVar18);
          local_d8 = 0xd;
          local_d0 = 0xf;
          local_e8 = (longlong *****)0x646165522e74656e;
          ppppplStack_e0 = (longlong *****)0x74616f6c46;
          in_stack_ffffffffffffff08 = CONCAT44(uVar17,1);
          uVar17 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar10,&local_e8,3,in_stack_ffffffffffffff08);
          iVar9 = (*DAT_1e5dd3ea130)(uVar10,0xffffffff);
          pcVar4 = DAT_1e5dd3ea590;
          if (iVar9 != 0) {
            uVar11 = (*DAT_1e5dd3ea128)(uVar10,0xffffffff);
            (*pcVar4)(param_1,uVar11);
            pcVar4 = DAT_1e5dd3ea488;
            piVar12 = (int *)FUN_1e5dcc572c0(&local_e8,uVar10);
            plVar1 = (longlong *)(piVar12 + 4);
            if (0xf < *(ulonglong *)(piVar12 + 6)) {
              piVar12 = *(int **)piVar12;
            }
            if (*plVar1 == 6) {
              iVar9 = *piVar12 + -0x65696c63;
              if (iVar9 == 0) {
                iVar9 = *(ushort *)(piVar12 + 1) - 0x746e;
              }
              bVar16 = iVar9 == 0;
            }
            else {
              bVar16 = false;
            }
            (*pcVar4)(param_1,(bVar16 ^ 1) - 3);
            if (0xf < local_d0) {
              if ((0xfff < local_d0 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
          }
          FUN_1e5dcc55e80(uVar10,uVar17);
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
  return iVar8;
}

