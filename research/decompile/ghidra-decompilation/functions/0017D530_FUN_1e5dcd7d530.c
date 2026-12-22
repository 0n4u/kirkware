/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd7d530
 * RVA: 0x17D530
 * Ghidra symbol: FUN_1e5dcd7d530
 * Signature: undefined FUN_1e5dcd7d530(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcd7d740) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd7d76f) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd7d728) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd7d734) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd7d771) */

ulonglong FUN_1e5dcd7d530(undefined8 param_1)

{
  longlong *plVar1;
  double dVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int *piVar12;
  undefined8 *******pppppppuVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  longlong lVar16;
  longlong *******ppppppplVar17;
  bool bVar18;
  undefined4 uVar19;
  ulonglong local_res20;
  undefined8 in_stack_fffffffffffffdd8;
  longlong *****local_218;
  longlong *****ppppplStack_210;
  ulonglong local_208;
  ulonglong local_200;
  undefined1 local_1f8 [8];
  undefined1 local_1f0;
  undefined7 uStack_1ef;
  ulonglong local_1e0;
  ulonglong local_1d8;
  undefined8 ******local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  ulonglong local_1b8;
  longlong ******local_1b0 [2];
  ulonglong local_1a0;
  ulonglong local_198;
  longlong local_190;
  longlong local_188;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined1 local_158 [32];
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_138 [16];
  undefined1 local_128 [8];
  undefined1 local_120 [232];
  
  iVar7 = (*DAT_1e5dd3ea130)(param_1,1);
  if (iVar7 == 0) {
    uVar9 = (*DAT_1e5dd3ea6d8)();
  }
  else {
    uVar8 = (*DAT_1e5dd3ea6d8)(param_1);
    if ((((DAT_1e5dd3ea0bd != '\0') && (0 < (int)uVar8)) &&
        (iVar7 = (*DAT_1e5dd3ea118)(param_1,0xffffffff), iVar7 != 0)) &&
       (cVar6 = FUN_1e5dcd79030(param_1,local_1f8,&local_res20), cVar6 != '\0')) {
      dVar2 = (double)(*DAT_1e5dd3ea128)(param_1,1);
      local_res20 = (ulonglong)dVar2;
      FUN_1e5dcc557e0(local_1b0,param_1,0xffffffff);
      FUN_1e5dcc52a80(&local_1f0,param_1,1);
      uVar9 = local_1e0;
      local_218 = (longlong *****)0x0;
      ppppplStack_210 = (longlong *****)0x0;
      local_208 = 0;
      local_200 = 0;
      puVar15 = (undefined8 *)&local_1f0;
      if (0xf < local_1d8) {
        puVar15 = (undefined8 *)CONCAT71(uStack_1ef,local_1f0);
      }
      if (0x7fffffffffffffff < local_1e0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (local_1e0 < 0x10) {
        local_208 = local_1e0;
        local_200 = 0xf;
        local_218 = (longlong *****)*puVar15;
        ppppplStack_210 = (longlong *****)puVar15[1];
      }
      else {
        uVar14 = local_1e0 | 0xf;
        if (uVar14 < 0x8000000000000000) {
          if (uVar14 < 0x16) {
            uVar14 = 0x16;
          }
        }
        else {
          uVar14 = 0x7fffffffffffffff;
        }
        local_218 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
        local_208 = uVar9;
        local_200 = uVar14;
        FUN_1e5dd16b4d0(local_218,puVar15,uVar9 + 1);
      }
      FUN_1e5dcd6ac00(&local_218);
      (*DAT_1e5dd3ea3b0)(param_1,1);
      FUN_1e5dcc79690(local_138,1);
      uVar10 = FUN_1e5dcc35af0(local_128,"\tnet.ReadData(");
      uVar10 = FUN_1e5dcd2de30(uVar10,0);
      FUN_1e5dcc35af0(uVar10,")\n\t--> \"");
      uVar19 = FUN_1e5dcc39a80(local_120,&local_1d0);
      pppppppuVar13 = &local_1d0;
      if (0xf < local_1b8) {
        pppppppuVar13 = (undefined8 *******)local_1d0;
      }
      FUN_1e5dcd8aee0(uVar19,pppppppuVar13);
      if (0xf < local_1b8) {
        if ((0xfff < local_1b8 + 1) &&
           (0x1f < (ulonglong)((longlong)local_1d0 + (-8 - (longlong)local_1d0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (DAT_1e5dd76b568 != 0) {
        *(undefined1 *)(DAT_1e5dd76b568 + 0x38) = 1;
      }
      FUN_1e5dcc57020(&local_190);
      lVar5 = local_188;
      lVar16 = local_190;
      if (local_190 != local_188) {
        do {
          uVar10 = *(undefined8 *)(lVar16 + 0x20);
          local_168 = 0xc;
          local_160 = 0xf;
          local_178 = 0x646165522e74656e;
          uStack_170 = 0x61746144;
          cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar10);
          uVar9 = local_1e0;
          if (cVar6 != '\0') {
            local_218 = (longlong *****)0x0;
            ppppplStack_210 = (longlong *****)0x0;
            local_208 = 0;
            local_200 = 0;
            puVar15 = (undefined8 *)&local_1f0;
            if (0xf < local_1d8) {
              puVar15 = (undefined8 *)CONCAT71(uStack_1ef,local_1f0);
            }
            if (0x7fffffffffffffff < local_1e0) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_1e0 < 0x10) {
              local_208 = local_1e0;
              local_200 = 0xf;
              local_218 = (longlong *****)*puVar15;
              ppppplStack_210 = (longlong *****)puVar15[1];
            }
            else {
              uVar14 = local_1e0 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_218 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
              local_208 = uVar9;
              local_200 = uVar14;
              FUN_1e5dd16b4d0(local_218,puVar15,uVar9 + 1);
            }
            FUN_1e5dcc55850(uVar10,&local_218);
            uVar11 = FUN_1e5dcc0f400(&local_1d0,&DAT_1e5dd2fa730);
            FUN_1e5dcc55850(uVar10,uVar11);
            uVar9 = local_1a0;
            local_218 = (longlong *****)0x0;
            ppppplStack_210 = (longlong *****)0x0;
            local_208 = 0;
            local_200 = 0;
            ppppppplVar17 = local_1b0;
            if (0xf < local_198) {
              ppppppplVar17 = (longlong *******)local_1b0[0];
            }
            if (0x7fffffffffffffff < local_1a0) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_1a0 < 0x10) {
              local_208 = local_1a0;
              local_200 = 0xf;
              local_218 = (longlong *****)*ppppppplVar17;
              ppppplStack_210 = (longlong *****)ppppppplVar17[1];
            }
            else {
              uVar14 = local_1a0 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_218 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
              local_208 = uVar9;
              local_200 = uVar14;
              FUN_1e5dd16b4d0(local_218,ppppppplVar17,uVar9 + 1);
            }
            FUN_1e5dcc55850(uVar10,&local_218);
            (*DAT_1e5dd3ea590)(uVar10,(double)(local_res20 & 0xffffffff));
            local_1c0 = 0xc;
            local_1b8 = 0xf;
            local_1d0 = (undefined8 *******)0x646165522e74656e;
            uStack_1c8 = 0x61746144;
            FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar10);
          }
          lVar16 = lVar16 + 0x28;
          lVar3 = local_190;
        } while (lVar16 != lVar5);
        for (; lVar3 != local_188; lVar3 = lVar3 + 0x28) {
          uVar10 = *(undefined8 *)(lVar3 + 0x20);
          local_208 = 0xc;
          local_200 = 0xf;
          local_218 = (longlong *****)0x646165522e74656e;
          ppppplStack_210 = (longlong *****)0x61746144;
          cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar10);
          uVar9 = local_1e0;
          uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffdd8 >> 0x20);
          if (cVar6 != '\0') {
            local_218 = (longlong *****)0x0;
            ppppplStack_210 = (longlong *****)0x0;
            local_208 = 0;
            local_200 = 0;
            puVar15 = (undefined8 *)&local_1f0;
            if (0xf < local_1d8) {
              puVar15 = (undefined8 *)CONCAT71(uStack_1ef,local_1f0);
            }
            if (0x7fffffffffffffff < local_1e0) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_1e0 < 0x10) {
              local_208 = local_1e0;
              local_200 = 0xf;
              local_218 = (longlong *****)*puVar15;
              ppppplStack_210 = (longlong *****)puVar15[1];
            }
            else {
              uVar14 = local_1e0 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_218 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
              local_208 = uVar9;
              local_200 = uVar14;
              FUN_1e5dd16b4d0(local_218,puVar15,uVar9 + 1);
            }
            FUN_1e5dcc55850(uVar10,&local_218);
            uVar11 = FUN_1e5dcc0f400(&local_218,&DAT_1e5dd2fa750);
            FUN_1e5dcc55850(uVar10,uVar11);
            uVar9 = local_1a0;
            local_218 = (longlong *****)0x0;
            ppppplStack_210 = (longlong *****)0x0;
            local_208 = 0;
            local_200 = 0;
            ppppppplVar17 = local_1b0;
            if (0xf < local_198) {
              ppppppplVar17 = (longlong *******)local_1b0[0];
            }
            if (0x7fffffffffffffff < local_1a0) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_1a0 < 0x10) {
              local_208 = local_1a0;
              local_200 = 0xf;
              local_218 = (longlong *****)*ppppppplVar17;
              ppppplStack_210 = (longlong *****)ppppppplVar17[1];
            }
            else {
              uVar14 = local_1a0 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_218 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
              local_208 = uVar9;
              local_200 = uVar14;
              FUN_1e5dd16b4d0(local_218,ppppppplVar17,uVar9 + 1);
            }
            FUN_1e5dcc55850(uVar10,&local_218);
            (*DAT_1e5dd3ea590)(uVar10,(double)(local_res20 & 0xffffffff));
            local_208 = 0xc;
            local_200 = 0xf;
            local_218 = (longlong *****)0x646165522e74656e;
            ppppplStack_210 = (longlong *****)0x61746144;
            in_stack_fffffffffffffdd8 = CONCAT44(uVar19,1);
            uVar19 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar10,&local_218,4,in_stack_fffffffffffffdd8);
            iVar7 = (*DAT_1e5dd3ea118)(uVar10,0xffffffff);
            if (iVar7 != 0) {
              uVar11 = FUN_1e5dcc557e0(local_158,uVar10);
              FUN_1e5dcc55850(param_1,uVar11);
              pcVar4 = DAT_1e5dd3ea488;
              piVar12 = (int *)FUN_1e5dcc572c0(&local_218,uVar10);
              plVar1 = (longlong *)(piVar12 + 4);
              if (0xf < *(ulonglong *)(piVar12 + 6)) {
                piVar12 = *(int **)piVar12;
              }
              if (*plVar1 == 6) {
                iVar7 = *piVar12 + -0x65696c63;
                if (iVar7 == 0) {
                  iVar7 = *(ushort *)(piVar12 + 1) - 0x746e;
                }
                bVar18 = iVar7 == 0;
              }
              else {
                bVar18 = false;
              }
              (*pcVar4)(param_1,(bVar18 ^ 1) - 3);
              if (0xf < local_200) {
                if ((0xfff < local_200 + 1) &&
                   (0x1f < (ulonglong)((longlong)local_218 + (-8 - (longlong)local_218[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250();
              }
            }
            FUN_1e5dcc55e80(uVar10,uVar19);
          }
        }
      }
      FUN_1e5dcc0eac0(&local_190);
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
                (local_138);
      if (0xf < local_1d8) {
        if ((0xfff < local_1d8 + 1) &&
           (0x1f < (CONCAT71(uStack_1ef,local_1f0) -
                   *(longlong *)(CONCAT71(uStack_1ef,local_1f0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1e0 = 0;
      local_1d8 = 0xf;
      local_1f0 = 0;
      if (0xf < local_198) {
        if ((0xfff < local_198 + 1) &&
           (0x1f < (ulonglong)((longlong)local_1b0[0] + (-8 - (longlong)local_1b0[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    uVar9 = (ulonglong)uVar8;
  }
  return uVar9;
}

