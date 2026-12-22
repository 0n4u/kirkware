/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd7b4a0
 * RVA: 0x17B4A0
 * Ghidra symbol: FUN_1e5dcd7b4a0
 * Signature: undefined FUN_1e5dcd7b4a0(void)
 */

int FUN_1e5dcd7b4a0(undefined8 param_1)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int *piVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined8 *******pppppppuVar15;
  longlong lVar16;
  bool bVar17;
  undefined4 extraout_XMM0_Da;
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  undefined8 in_stack_fffffffffffffed8;
  undefined8 *****local_118;
  undefined8 *****pppppuStack_110;
  ulonglong local_108;
  ulonglong local_100;
  longlong local_f8;
  undefined4 local_f0;
  undefined2 local_ec;
  undefined2 local_ea;
  undefined8 local_e8;
  ulonglong local_e0;
  undefined1 local_d8;
  undefined7 uStack_d7;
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
  
  iVar7 = (*DAT_1e5dd3ea6c8)();
  if ((((DAT_1e5dd3ea0bd != '\0') && (0 < iVar7)) &&
      (iVar8 = (*DAT_1e5dd3ea118)(param_1,0xffffffff), iVar8 != 0)) &&
     (cVar6 = FUN_1e5dcd79030(param_1,local_res20,local_res18), cVar6 != '\0')) {
    FUN_1e5dcc557e0(local_b8,param_1,0xffffffff);
    FUN_1e5dcc52a80(&local_d8,param_1);
    uVar10 = FUN_1e5dcc0f400(&local_f8,&local_d8);
    FUN_1e5dcd6ac00(uVar10);
    uVar10 = FUN_1e5dcd6a940(&local_f8,local_b8);
    FUN_1e5dcd8aac0(extraout_XMM0_Da,uVar10);
    FUN_1e5dcc57020(&local_58);
    lVar5 = local_50;
    lVar16 = local_58;
    if (local_58 != local_50) {
      do {
        uVar10 = *(undefined8 *)(lVar16 + 0x20);
        local_8a = 0;
        local_88 = 0xe;
        local_80 = 0xf;
        local_98 = 0x646165522e74656e;
        local_90 = 0x69727453;
        local_8c = 0x676e;
        cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar10);
        uVar4 = local_c8;
        if (cVar6 != '\0') {
          local_118 = (undefined8 *****)0x0;
          pppppuStack_110 = (undefined8 *****)0x0;
          local_108 = 0;
          local_100 = 0;
          puVar14 = (undefined8 *)&local_d8;
          if (0xf < local_c0) {
            puVar14 = (undefined8 *)CONCAT71(uStack_d7,local_d8);
          }
          if (0x7fffffffffffffff < local_c8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_c8 < 0x10) {
            local_108 = local_c8;
            local_100 = 0xf;
            local_118 = (undefined8 *****)*puVar14;
            pppppuStack_110 = (undefined8 *****)puVar14[1];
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
            local_118 = (undefined8 *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_108 = uVar4;
            local_100 = uVar13;
            FUN_1e5dd16b4d0(local_118,puVar14);
          }
          FUN_1e5dcc55850(uVar10,&local_118);
          uVar11 = FUN_1e5dcc0f400(&local_f8,&DAT_1e5dd2fa730);
          FUN_1e5dcc55850(uVar10,uVar11);
          uVar4 = local_a8;
          local_118 = (undefined8 *****)0x0;
          pppppuStack_110 = (undefined8 ******)0x0;
          local_108 = 0;
          local_100 = 0;
          pppppppuVar15 = local_b8;
          if (0xf < local_a0) {
            pppppppuVar15 = (undefined8 *******)local_b8[0];
          }
          if (0x7fffffffffffffff < local_a8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_a8 < 0x10) {
            local_108 = local_a8;
            local_100 = 0xf;
            local_118 = *pppppppuVar15;
            pppppuStack_110 = pppppppuVar15[1];
          }
          else {
            uVar13 = local_a8 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_118 = (undefined8 *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_108 = uVar4;
            local_100 = uVar13;
            FUN_1e5dd16b4d0(local_118,pppppppuVar15,uVar4 + 1);
          }
          FUN_1e5dcc55850(uVar10,&local_118);
          local_6a = 0;
          local_68 = 0xe;
          local_60 = 0xf;
          local_78 = 0x646165522e74656e;
          local_70 = 0x69727453;
          local_6c = 0x676e;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar10);
        }
        lVar16 = lVar16 + 0x28;
        lVar2 = local_58;
      } while (lVar16 != lVar5);
      for (; lVar2 != local_50; lVar2 = lVar2 + 0x28) {
        uVar10 = *(undefined8 *)(lVar2 + 0x20);
        local_108 = 0xe;
        local_100 = 0xf;
        local_118 = (undefined8 ******)0x646165522e74656e;
        pppppuStack_110 = (undefined8 ******)0x676e69727453;
        cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar10);
        uVar4 = local_c8;
        uVar9 = (undefined4)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
        if (cVar6 != '\0') {
          local_118 = (undefined8 *****)0x0;
          pppppuStack_110 = (undefined8 *****)0x0;
          local_108 = 0;
          local_100 = 0;
          puVar14 = (undefined8 *)&local_d8;
          if (0xf < local_c0) {
            puVar14 = (undefined8 *)CONCAT71(uStack_d7,local_d8);
          }
          if (0x7fffffffffffffff < local_c8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_c8 < 0x10) {
            local_108 = local_c8;
            local_100 = 0xf;
            local_118 = (undefined8 *****)*puVar14;
            pppppuStack_110 = (undefined8 *****)puVar14[1];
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
            local_118 = (undefined8 *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_108 = uVar4;
            local_100 = uVar13;
            FUN_1e5dd16b4d0(local_118,puVar14,uVar4 + 1);
          }
          FUN_1e5dcc55850(uVar10,&local_118);
          uVar11 = FUN_1e5dcc0f400(&local_f8,&DAT_1e5dd2fa750);
          FUN_1e5dcc55850(uVar10,uVar11);
          uVar4 = local_a8;
          local_118 = (undefined8 *****)0x0;
          pppppuStack_110 = (undefined8 ******)0x0;
          local_108 = 0;
          local_100 = 0;
          pppppppuVar15 = local_b8;
          if (0xf < local_a0) {
            pppppppuVar15 = (undefined8 *******)local_b8[0];
          }
          if (0x7fffffffffffffff < local_a8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_a8 < 0x10) {
            local_108 = local_a8;
            local_100 = 0xf;
            local_118 = *pppppppuVar15;
            pppppuStack_110 = pppppppuVar15[1];
          }
          else {
            uVar13 = local_a8 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_118 = (undefined8 *****)FUN_1e5dcc108e0(uVar13 + 1);
            local_108 = uVar4;
            local_100 = uVar13;
            FUN_1e5dd16b4d0(local_118,pppppppuVar15,uVar4 + 1);
          }
          FUN_1e5dcc55850(uVar10,&local_118);
          local_ea = 0;
          local_e8 = 0xe;
          local_e0 = 0xf;
          local_f8 = 0x646165522e74656e;
          local_f0 = 0x69727453;
          local_ec = 0x676e;
          in_stack_fffffffffffffed8 = CONCAT44(uVar9,1);
          uVar9 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar10,&local_f8,4,in_stack_fffffffffffffed8);
          iVar8 = (*DAT_1e5dd3ea118)(uVar10,0xffffffff);
          if (iVar8 != 0) {
            uVar11 = FUN_1e5dcc557e0(&local_118,uVar10);
            FUN_1e5dcc55850(param_1,uVar11);
            pcVar3 = DAT_1e5dd3ea488;
            piVar12 = (int *)FUN_1e5dcc572c0(&local_f8,uVar10);
            plVar1 = (longlong *)(piVar12 + 4);
            if (0xf < *(ulonglong *)(piVar12 + 6)) {
              piVar12 = *(int **)piVar12;
            }
            if (*plVar1 == 6) {
              iVar8 = *piVar12 + -0x65696c63;
              if (iVar8 == 0) {
                iVar8 = *(ushort *)(piVar12 + 1) - 0x746e;
              }
              bVar17 = iVar8 == 0;
            }
            else {
              bVar17 = false;
            }
            (*pcVar3)(param_1,(bVar17 ^ 1) - 3);
            if (0xf < local_e0) {
              if ((0xfff < local_e0 + 1) && (0x1f < (local_f8 - *(longlong *)(local_f8 + -8)) - 8U))
              {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
          }
          FUN_1e5dcc55e80(uVar10,uVar9);
        }
      }
    }
    FUN_1e5dcc0eac0(&local_58);
    if (0xf < local_c0) {
      if ((0xfff < local_c0 + 1) &&
         (0x1f < (CONCAT71(uStack_d7,local_d8) - *(longlong *)(CONCAT71(uStack_d7,local_d8) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_c8 = 0;
    local_c0 = 0xf;
    local_d8 = 0;
    if (0xf < local_a0) {
      if ((0xfff < local_a0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_b8[0] + (-8 - (longlong)local_b8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return iVar7;
}

