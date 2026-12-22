/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd75820
 * RVA: 0x175820
 * Ghidra symbol: FUN_1e5dcd75820
 * Signature: undefined FUN_1e5dcd75820(void)
 */

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_1e5dcd75820(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  int *piVar11;
  ulonglong uVar12;
  undefined8 *******pppppppuVar13;
  ulonglong *puVar14;
  longlong lVar15;
  bool bVar16;
  undefined8 in_stack_ffffffffffffff18;
  undefined8 ******local_d8;
  undefined8 ******ppppppuStack_d0;
  ulonglong local_c8;
  ulonglong uStack_c0;
  undefined8 *******local_b8 [2];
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
  
  plVar1 = *(longlong **)(param_1 + 0x78);
  cVar5 = (**(code **)(*plVar1 + 0x138))(plVar1,1,10);
  if (cVar5 == '\0') {
    FUN_1e5dcd8a420("net.WriteVector()");
    if (DAT_1e5dd76b570 != 0) {
      *(undefined1 *)(DAT_1e5dd76b570 + 0x38) = 1;
    }
  }
  else {
    puVar9 = (undefined4 *)(**(code **)(*plVar1 + 0x178))(plVar1,1);
    FUN_1e5dcd8a2f0("net.WriteVector(Vector({}, {}, {}))",*puVar9,puVar9[1],puVar9[2]);
  }
  iVar6 = (*DAT_1e5dd3ea480)(param_1,1);
  if (iVar6 == 0) {
    uVar10 = (*DAT_1e5dd3ea730)();
  }
  else {
    (*DAT_1e5dd3ea128)(param_1,1);
    FUN_1e5dcc52a80(local_b8,param_1,1);
    FUN_1e5dcc57020(&local_58);
    lVar4 = local_50;
    lVar15 = local_58;
    if (local_58 != local_50) {
      do {
        uVar2 = *(undefined8 *)(lVar15 + 0x20);
        local_88 = 0xf;
        local_80 = 0xf;
        local_98 = 0x746972572e74656e;
        local_90 = 0x63655665;
        local_8c = 0x6f74;
        local_8a = 0x72;
        local_89 = 0;
        cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar2);
        uVar10 = local_a8;
        if (cVar5 != '\0') {
          local_d8 = (undefined8 ******)0x0;
          ppppppuStack_d0 = (undefined8 ******)0x0;
          local_c8 = 0;
          uStack_c0 = 0;
          pppppppuVar13 = local_b8;
          if (0xf < local_a0) {
            pppppppuVar13 = local_b8[0];
          }
          if (0x7fffffffffffffff < local_a8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_a8 < 0x10) {
            local_c8 = local_a8;
            uStack_c0 = 0xf;
            local_d8 = *pppppppuVar13;
            ppppppuStack_d0 = pppppppuVar13[1];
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
            local_d8 = (undefined8 ******)FUN_1e5dcc108e0(uVar12 + 1);
            local_c8 = uVar10;
            uStack_c0 = uVar12;
            FUN_1e5dd16b4d0(local_d8,pppppppuVar13);
          }
          FUN_1e5dcc55850(uVar2,&local_d8);
          uVar10 = DAT_1e5dd2fa760;
          local_d8 = (undefined8 ******)0x0;
          ppppppuStack_d0 = (undefined8 ******)0x0;
          local_c8 = 0;
          uStack_c0 = 0;
          puVar14 = (ulonglong *)&DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar14 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_c8 = DAT_1e5dd2fa760;
            uStack_c0 = 0xf;
            local_d8 = (undefined8 ******)*puVar14;
            ppppppuStack_d0 = (undefined8 ******)puVar14[1];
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
            local_d8 = (undefined8 ******)FUN_1e5dcc108e0(uVar12 + 1);
            local_c8 = uVar10;
            uStack_c0 = uVar12;
            FUN_1e5dd16b4d0(local_d8,puVar14);
          }
          FUN_1e5dcc55850(uVar2,&local_d8);
          piVar11 = (int *)FUN_1e5dcc572c0(&local_d8,uVar2);
          plVar1 = (longlong *)(piVar11 + 4);
          if (0xf < *(ulonglong *)(piVar11 + 6)) {
            piVar11 = *(int **)piVar11;
          }
          if (*plVar1 == 6) {
            iVar6 = *piVar11 + -0x65696c63;
            if (iVar6 == 0) {
              iVar6 = *(ushort *)(piVar11 + 1) - 0x746e;
            }
            bVar16 = iVar6 == 0;
          }
          else {
            bVar16 = false;
          }
          if (0xf < uStack_c0) {
            if ((0xfff < uStack_c0 + 1) &&
               (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_c8 = 0;
          uStack_c0 = 0xf;
          local_d8 = (undefined8 ******)((ulonglong)local_d8 & 0xffffffffffffff00);
          if (bVar16) {
            (*DAT_1e5dd3ea168)(uVar2,1);
          }
          else {
            iVar6 = FUN_1e5dcc58410(param_1,uVar2,1);
            if (iVar6 != 0) {
              FUN_1e5dcc55e80(uVar2,2);
              goto LAB_1e5dcd75bde;
            }
          }
          local_68 = 0xf;
          local_60 = 0xf;
          local_78 = 0x746972572e74656e;
          local_70 = 0x63655665;
          local_6c = 0x6f74;
          local_6a = 0x72;
          local_69 = 0;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar2,&local_78);
        }
LAB_1e5dcd75bde:
        lVar15 = lVar15 + 0x28;
        lVar3 = local_58;
      } while (lVar15 != lVar4);
      for (; lVar3 != local_50; lVar3 = lVar3 + 0x28) {
        uVar2 = *(undefined8 *)(lVar3 + 0x20);
        local_c8 = 0xf;
        uStack_c0 = 0xf;
        local_d8 = (undefined8 ******)0x746972572e74656e;
        ppppppuStack_d0 = (undefined8 ******)0x726f7463655665;
        cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar2);
        uVar10 = local_a8;
        if (cVar5 != '\0') {
          local_d8 = (undefined8 ******)0x0;
          ppppppuStack_d0 = (undefined8 ******)0x0;
          local_c8 = 0;
          uStack_c0 = 0;
          pppppppuVar13 = local_b8;
          if (0xf < local_a0) {
            pppppppuVar13 = local_b8[0];
          }
          if (0x7fffffffffffffff < local_a8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_a8 < 0x10) {
            local_c8 = local_a8;
            uStack_c0 = 0xf;
            local_d8 = *pppppppuVar13;
            ppppppuStack_d0 = pppppppuVar13[1];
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
            local_d8 = (undefined8 ******)FUN_1e5dcc108e0(uVar12 + 1);
            local_c8 = uVar10;
            uStack_c0 = uVar12;
            FUN_1e5dd16b4d0(local_d8,pppppppuVar13);
          }
          FUN_1e5dcc55850(uVar2,&local_d8);
          uVar10 = DAT_1e5dd2fa760;
          local_d8 = (undefined8 ******)0x0;
          ppppppuStack_d0 = (undefined8 ******)0x0;
          local_c8 = 0;
          uStack_c0 = 0;
          puVar14 = (ulonglong *)&DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar14 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_c8 = DAT_1e5dd2fa760;
            uStack_c0 = 0xf;
            local_d8 = (undefined8 ******)*puVar14;
            ppppppuStack_d0 = (undefined8 ******)puVar14[1];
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
            local_d8 = (undefined8 ******)FUN_1e5dcc108e0(uVar12 + 1);
            local_c8 = uVar10;
            uStack_c0 = uVar12;
            FUN_1e5dd16b4d0(local_d8,puVar14);
          }
          FUN_1e5dcc55850(uVar2,&local_d8);
          piVar11 = (int *)FUN_1e5dcc572c0(&local_d8,uVar2);
          plVar1 = (longlong *)(piVar11 + 4);
          if (0xf < *(ulonglong *)(piVar11 + 6)) {
            piVar11 = *(int **)piVar11;
          }
          if (*plVar1 == 6) {
            iVar6 = *piVar11 + -0x65696c63;
            if (iVar6 == 0) {
              iVar6 = *(ushort *)(piVar11 + 1) - 0x746e;
            }
            bVar16 = iVar6 == 0;
          }
          else {
            bVar16 = false;
          }
          if (0xf < uStack_c0) {
            if ((0xfff < uStack_c0 + 1) &&
               (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
          local_c8 = 0;
          uStack_c0 = 0xf;
          local_d8 = (undefined8 ******)((ulonglong)local_d8 & 0xffffffffffffff00);
          if (bVar16) {
            (*DAT_1e5dd3ea168)(uVar2,1);
LAB_1e5dcd75e7b:
            local_c8 = 0xf;
            uStack_c0 = 0xf;
            local_d8 = (undefined8 ******)0x746972572e74656e;
            ppppppuStack_d0 = (undefined8 ******)0x726f7463655665;
            in_stack_ffffffffffffff18 = CONCAT44(uVar7,1);
            uVar7 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar2,&local_d8,3,in_stack_ffffffffffffff18);
            iVar6 = (*DAT_1e5dd3ea480)(uVar2,0xffffffff);
            if (iVar6 != 0) {
              piVar11 = (int *)FUN_1e5dcc572c0(&local_d8,uVar2);
              plVar1 = (longlong *)(piVar11 + 4);
              if (0xf < *(ulonglong *)(piVar11 + 6)) {
                piVar11 = *(int **)piVar11;
              }
              if (*plVar1 == 6) {
                iVar6 = *piVar11 + -0x65696c63;
                if (iVar6 == 0) {
                  iVar6 = *(ushort *)(piVar11 + 1) - 0x746e;
                }
                bVar16 = iVar6 == 0;
              }
              else {
                bVar16 = false;
              }
              if (0xf < uStack_c0) {
                if ((0xfff < uStack_c0 + 1) &&
                   (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250();
              }
              local_c8 = 0;
              uStack_c0 = 0xf;
              local_d8 = (undefined8 ******)((ulonglong)local_d8 & 0xffffffffffffff00);
              if (bVar16) {
                (*DAT_1e5dd3ea168)(uVar2,0xffffffff);
              }
              else {
                iVar6 = FUN_1e5dcc58410(uVar2,param_1,0xffffffff);
                if (iVar6 != 0) goto LAB_1e5dcd75fd8;
              }
              (*DAT_1e5dd3ea488)(param_1,1);
            }
          }
          else {
            iVar6 = FUN_1e5dcc58410(param_1,uVar2,1);
            uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
            if (iVar6 == 0) goto LAB_1e5dcd75e7b;
            uVar7 = 2;
          }
LAB_1e5dcd75fd8:
          FUN_1e5dcc55e80(uVar2,uVar7);
        }
      }
    }
    uVar8 = (*DAT_1e5dd3ea730)(param_1);
    uVar10 = (ulonglong)uVar8;
    FUN_1e5dcc0eac0(&local_58);
    if (0xf < local_a0) {
      pppppppuVar13 = local_b8[0];
      if ((0xfff < local_a0 + 1) &&
         (pppppppuVar13 = (undefined8 *******)local_b8[0][-1],
         0x1f < (ulonglong)((longlong)local_b8[0] + (-8 - (longlong)pppppppuVar13)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(pppppppuVar13);
    }
  }
  return uVar10;
}

