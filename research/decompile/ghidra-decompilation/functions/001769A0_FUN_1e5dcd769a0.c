/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd769a0
 * RVA: 0x1769A0
 * Ghidra symbol: FUN_1e5dcd769a0
 * Signature: undefined FUN_1e5dcd769a0(void)
 */

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_1e5dcd769a0(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  int *piVar10;
  undefined8 *******pppppppuVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined4 *puVar15;
  ulonglong *puVar16;
  bool bVar17;
  undefined8 in_stack_fffffffffffffe18;
  undefined8 ******local_1d8;
  undefined8 ******ppppppuStack_1d0;
  ulonglong local_1c8;
  ulonglong uStack_1c0;
  undefined8 *******local_1b8;
  undefined4 local_1b0;
  undefined2 local_1ac;
  undefined1 local_1aa;
  undefined1 local_1a9;
  undefined8 local_1a8;
  ulonglong local_1a0;
  undefined8 *******local_198 [2];
  ulonglong local_188;
  ulonglong local_180;
  undefined8 local_178;
  undefined4 local_170;
  undefined2 local_16c;
  undefined1 local_16a;
  undefined1 local_169;
  undefined8 local_168;
  undefined8 local_160;
  longlong local_158;
  longlong local_150;
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_138 [16];
  undefined1 local_128 [8];
  undefined1 local_120 [248];
  
  cVar4 = (**(code **)(**(longlong **)(param_1 + 0x78) + 0x138))(*(longlong **)(param_1 + 0x78),1);
  if (cVar4 != '\0') {
    puVar8 = (undefined8 *)(*DAT_1e5dd3ea490)(param_1,1);
    puVar15 = (undefined4 *)*puVar8;
    if (puVar15 != (undefined4 *)0x0) {
      FUN_1e5dcc79690(local_138,1);
      FUN_1e5dcc35af0(local_128,"net.WriteMatrix(Matrix({");
      lVar14 = 0;
      do {
        FUN_1e5dcc35af0(local_128,&DAT_1e5dd26bf6c);
        lVar12 = 0;
        do {
          FUN_1e5dcd8b2f0(local_128,*puVar15);
          if (lVar12 != 3) {
            FUN_1e5dcc35af0(local_128,&DAT_1e5dd263a9c);
          }
          lVar12 = lVar12 + 1;
          puVar15 = puVar15 + 1;
        } while (lVar12 < 4);
        FUN_1e5dcc35af0(local_128,&DAT_1e5dd26bfd4);
        if (lVar14 != 3) {
          FUN_1e5dcc35af0(local_128,&DAT_1e5dd263a9c);
        }
        lVar14 = lVar14 + 1;
      } while (lVar14 < 4);
      FUN_1e5dcc35af0(local_128,&DAT_1e5dd26bfd0);
      FUN_1e5dcc39a80(local_120,&local_1b8);
      pppppppuVar11 = &local_1b8;
      if (0xf < local_1a0) {
        pppppppuVar11 = local_1b8;
      }
      FUN_1e5dcd89d40(&DAT_1e5dd26bfcc,pppppppuVar11);
      if (0xf < local_1a0) {
        if ((0xfff < local_1a0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_1b8 + (-8 - (longlong)local_1b8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
                (local_138);
      goto LAB_1e5dcd76b44;
    }
  }
  FUN_1e5dcd8a420("net.WriteMatrix()");
  if (DAT_1e5dd76b570 != 0) {
    *(undefined1 *)(DAT_1e5dd76b570 + 0x38) = 1;
  }
LAB_1e5dcd76b44:
  iVar5 = (*DAT_1e5dd3ea480)(param_1,1);
  if (iVar5 == 0) {
    uVar9 = (*DAT_1e5dd3ea698)();
  }
  else {
    (*DAT_1e5dd3ea128)(param_1,1);
    FUN_1e5dcc52a80(local_198,param_1,1);
    FUN_1e5dcc57020(&local_158);
    lVar14 = local_150;
    lVar12 = local_158;
    if (local_158 != local_150) {
      do {
        uVar2 = *(undefined8 *)(lVar12 + 0x20);
        local_168 = 0xf;
        local_160 = 0xf;
        local_178 = 0x746972572e74656e;
        local_170 = 0x74614d65;
        local_16c = 0x6972;
        local_16a = 0x78;
        local_169 = 0;
        cVar4 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar2);
        uVar9 = local_188;
        if (cVar4 != '\0') {
          local_1d8 = (undefined8 ******)0x0;
          ppppppuStack_1d0 = (undefined8 ******)0x0;
          local_1c8 = 0;
          uStack_1c0 = 0;
          pppppppuVar11 = local_198;
          if (0xf < local_180) {
            pppppppuVar11 = local_198[0];
          }
          if (0x7fffffffffffffff < local_188) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_188 < 0x10) {
            local_1c8 = local_188;
            uStack_1c0 = 0xf;
            local_1d8 = *pppppppuVar11;
            ppppppuStack_1d0 = pppppppuVar11[1];
          }
          else {
            uVar13 = local_188 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_1d8 = (undefined8 ******)FUN_1e5dcc108e0(uVar13 + 1);
            local_1c8 = uVar9;
            uStack_1c0 = uVar13;
            FUN_1e5dd16b4d0(local_1d8,pppppppuVar11);
          }
          FUN_1e5dcc55850(uVar2,&local_1d8);
          uVar9 = DAT_1e5dd2fa760;
          local_1d8 = (undefined8 ******)0x0;
          ppppppuStack_1d0 = (undefined8 ******)0x0;
          local_1c8 = 0;
          uStack_1c0 = 0;
          puVar16 = (ulonglong *)&DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar16 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_1c8 = DAT_1e5dd2fa760;
            uStack_1c0 = 0xf;
            local_1d8 = (undefined8 ******)*puVar16;
            ppppppuStack_1d0 = (undefined8 ******)puVar16[1];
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
            local_1d8 = (undefined8 ******)FUN_1e5dcc108e0(uVar13 + 1);
            local_1c8 = uVar9;
            uStack_1c0 = uVar13;
            FUN_1e5dd16b4d0(local_1d8,puVar16);
          }
          FUN_1e5dcc55850(uVar2,&local_1d8);
          piVar10 = (int *)FUN_1e5dcc572c0(&local_1d8,uVar2);
          plVar1 = (longlong *)(piVar10 + 4);
          if (0xf < *(ulonglong *)(piVar10 + 6)) {
            piVar10 = *(int **)piVar10;
          }
          if (*plVar1 == 6) {
            iVar5 = *piVar10 + -0x65696c63;
            if (iVar5 == 0) {
              iVar5 = *(ushort *)(piVar10 + 1) - 0x746e;
            }
            bVar17 = iVar5 == 0;
          }
          else {
            bVar17 = false;
          }
          if (0xf < uStack_1c0) {
            if ((0xfff < uStack_1c0 + 1) &&
               (0x1f < (ulonglong)((longlong)local_1d8 + (-8 - (longlong)local_1d8[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_1c8 = 0;
          uStack_1c0 = 0xf;
          local_1d8 = (undefined8 ******)((ulonglong)local_1d8 & 0xffffffffffffff00);
          if (bVar17) {
            (*DAT_1e5dd3ea168)(uVar2,1);
          }
          else {
            iVar5 = FUN_1e5dcc58410(param_1,uVar2,1);
            if (iVar5 != 0) {
              FUN_1e5dcc55e80(uVar2,2);
              goto LAB_1e5dcd76e92;
            }
          }
          local_1a8 = 0xf;
          local_1a0 = 0xf;
          local_1b8 = (undefined8 *******)0x746972572e74656e;
          local_1b0 = 0x74614d65;
          local_1ac = 0x6972;
          local_1aa = 0x78;
          local_1a9 = 0;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar2,&local_1b8);
        }
LAB_1e5dcd76e92:
        lVar12 = lVar12 + 0x28;
        lVar3 = local_158;
      } while (lVar12 != lVar14);
      for (; lVar3 != local_150; lVar3 = lVar3 + 0x28) {
        uVar2 = *(undefined8 *)(lVar3 + 0x20);
        local_1c8 = 0xf;
        uStack_1c0 = 0xf;
        local_1d8 = (undefined8 ******)0x746972572e74656e;
        ppppppuStack_1d0 = (undefined8 ******)0x78697274614d65;
        cVar4 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar2);
        uVar9 = local_188;
        if (cVar4 != '\0') {
          local_1d8 = (undefined8 ******)0x0;
          ppppppuStack_1d0 = (undefined8 ******)0x0;
          local_1c8 = 0;
          uStack_1c0 = 0;
          pppppppuVar11 = local_198;
          if (0xf < local_180) {
            pppppppuVar11 = local_198[0];
          }
          if (0x7fffffffffffffff < local_188) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_188 < 0x10) {
            local_1c8 = local_188;
            uStack_1c0 = 0xf;
            local_1d8 = *pppppppuVar11;
            ppppppuStack_1d0 = pppppppuVar11[1];
          }
          else {
            uVar13 = local_188 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_1d8 = (undefined8 ******)FUN_1e5dcc108e0(uVar13 + 1);
            local_1c8 = uVar9;
            uStack_1c0 = uVar13;
            FUN_1e5dd16b4d0(local_1d8,pppppppuVar11);
          }
          FUN_1e5dcc55850(uVar2,&local_1d8);
          uVar9 = DAT_1e5dd2fa760;
          local_1d8 = (undefined8 ******)0x0;
          ppppppuStack_1d0 = (undefined8 ******)0x0;
          local_1c8 = 0;
          uStack_1c0 = 0;
          puVar16 = (ulonglong *)&DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar16 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_1c8 = DAT_1e5dd2fa760;
            uStack_1c0 = 0xf;
            local_1d8 = (undefined8 ******)*puVar16;
            ppppppuStack_1d0 = (undefined8 ******)puVar16[1];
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
            local_1d8 = (undefined8 ******)FUN_1e5dcc108e0(uVar13 + 1);
            local_1c8 = uVar9;
            uStack_1c0 = uVar13;
            FUN_1e5dd16b4d0(local_1d8,puVar16);
          }
          FUN_1e5dcc55850(uVar2,&local_1d8);
          piVar10 = (int *)FUN_1e5dcc572c0(&local_1d8,uVar2);
          plVar1 = (longlong *)(piVar10 + 4);
          if (0xf < *(ulonglong *)(piVar10 + 6)) {
            piVar10 = *(int **)piVar10;
          }
          if (*plVar1 == 6) {
            iVar5 = *piVar10 + -0x65696c63;
            if (iVar5 == 0) {
              iVar5 = *(ushort *)(piVar10 + 1) - 0x746e;
            }
            bVar17 = iVar5 == 0;
          }
          else {
            bVar17 = false;
          }
          if (0xf < uStack_1c0) {
            if ((0xfff < uStack_1c0 + 1) &&
               (0x1f < (ulonglong)((longlong)local_1d8 + (-8 - (longlong)local_1d8[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffe18 >> 0x20);
          local_1c8 = 0;
          uStack_1c0 = 0xf;
          local_1d8 = (undefined8 ******)((ulonglong)local_1d8 & 0xffffffffffffff00);
          if (bVar17) {
            (*DAT_1e5dd3ea168)(uVar2,1);
LAB_1e5dcd7714e:
            local_1c8 = 0xf;
            uStack_1c0 = 0xf;
            local_1d8 = (undefined8 ******)0x746972572e74656e;
            ppppppuStack_1d0 = (undefined8 ******)0x78697274614d65;
            in_stack_fffffffffffffe18 = CONCAT44(uVar6,1);
            uVar6 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar2,&local_1d8,3,in_stack_fffffffffffffe18);
            iVar5 = (*DAT_1e5dd3ea480)(uVar2,0xffffffff);
            if (iVar5 != 0) {
              piVar10 = (int *)FUN_1e5dcc572c0(&local_1d8,uVar2);
              plVar1 = (longlong *)(piVar10 + 4);
              if (0xf < *(ulonglong *)(piVar10 + 6)) {
                piVar10 = *(int **)piVar10;
              }
              if (*plVar1 == 6) {
                iVar5 = *piVar10 + -0x65696c63;
                if (iVar5 == 0) {
                  iVar5 = *(ushort *)(piVar10 + 1) - 0x746e;
                }
                bVar17 = iVar5 == 0;
              }
              else {
                bVar17 = false;
              }
              if (0xf < uStack_1c0) {
                if ((0xfff < uStack_1c0 + 1) &&
                   (0x1f < (ulonglong)((longlong)local_1d8 + (-8 - (longlong)local_1d8[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250();
              }
              local_1c8 = 0;
              uStack_1c0 = 0xf;
              local_1d8 = (undefined8 ******)((ulonglong)local_1d8 & 0xffffffffffffff00);
              if (bVar17) {
                (*DAT_1e5dd3ea168)(uVar2,0xffffffff);
              }
              else {
                iVar5 = FUN_1e5dcc58410(uVar2,param_1,0xffffffff);
                if (iVar5 != 0) goto LAB_1e5dcd772b8;
              }
              (*DAT_1e5dd3ea488)(param_1,1);
            }
          }
          else {
            iVar5 = FUN_1e5dcc58410(param_1,uVar2,1);
            uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffe18 >> 0x20);
            if (iVar5 == 0) goto LAB_1e5dcd7714e;
            uVar6 = 2;
          }
LAB_1e5dcd772b8:
          FUN_1e5dcc55e80(uVar2,uVar6);
        }
      }
    }
    uVar7 = (*DAT_1e5dd3ea698)(param_1);
    uVar9 = (ulonglong)uVar7;
    FUN_1e5dcc0eac0(&local_158);
    if (0xf < local_180) {
      pppppppuVar11 = local_198[0];
      if ((0xfff < local_180 + 1) &&
         (pppppppuVar11 = (undefined8 *******)local_198[0][-1],
         0x1f < (ulonglong)((longlong)local_198[0] + (-8 - (longlong)pppppppuVar11)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(pppppppuVar11);
    }
  }
  return uVar9;
}

