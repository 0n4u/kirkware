/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd773f0
 * RVA: 0x1773F0
 * Ghidra symbol: FUN_1e5dcd773f0
 * Signature: undefined FUN_1e5dcd773f0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcd774c1) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd77499) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd774a5) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd774f0) */

ulonglong FUN_1e5dcd773f0(undefined8 param_1)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  longlong lVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined8 *******pppppppuVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 in_stack_fffffffffffffdf8;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  ulonglong local_1e8;
  ulonglong local_1e0;
  undefined8 ******local_1d8;
  undefined4 local_1d0;
  undefined1 local_1cc;
  undefined1 local_1cb;
  undefined2 local_1ca;
  undefined8 local_1c8;
  ulonglong local_1c0;
  undefined1 local_1b8;
  undefined7 uStack_1b7;
  ulonglong local_1a8;
  ulonglong local_1a0;
  undefined1 local_198;
  undefined7 uStack_197;
  ulonglong local_188;
  ulonglong local_180;
  undefined8 local_178;
  undefined4 local_170;
  undefined1 local_16c;
  undefined1 local_16b;
  undefined2 local_16a;
  undefined8 local_168;
  undefined8 local_160;
  longlong local_158;
  longlong local_150;
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_138 [16];
  undefined1 local_128 [8];
  undefined1 local_120 [232];
  
  cVar6 = FUN_1e5dcc55b50(param_1,1,4);
  if ((cVar6 == '\0') || (iVar7 = (*DAT_1e5dd3ea130)(param_1,2), iVar7 == 0)) {
    uVar11 = (*DAT_1e5dd3ea6d0)(param_1);
  }
  else {
    (*DAT_1e5dd3ea3b0)(param_1,1);
    FUN_1e5dcc79690(local_138,1);
    FUN_1e5dcc35af0(local_128,"net.WriteData(");
    FUN_1e5dcc35af0(local_128,&DAT_1e5dd25fc48);
    FUN_1e5dcc39a80(local_120,&local_1d8);
    pppppppuVar12 = &local_1d8;
    if (0xf < local_1c0) {
      pppppppuVar12 = (undefined8 *******)local_1d8;
    }
    FUN_1e5dcd89d40(&DAT_1e5dd26bfcc,pppppppuVar12);
    if (0xf < local_1c0) {
      if ((0xfff < local_1c0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1d8 + (-8 - (longlong)local_1d8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (DAT_1e5dd76b570 != 0) {
      *(undefined1 *)(DAT_1e5dd76b570 + 0x38) = 1;
    }
    FUN_1e5dcc557e0(&local_198,param_1,1);
    dVar2 = (double)(*DAT_1e5dd3ea128)(param_1,2);
    FUN_1e5dcc52a80(&local_1b8,param_1);
    FUN_1e5dcc57020(&local_158);
    lVar15 = local_150;
    lVar16 = local_158;
    if (local_158 != local_150) {
      do {
        uVar1 = *(undefined8 *)(lVar16 + 0x20);
        local_16a = 0;
        local_168 = 0xd;
        local_160 = 0xf;
        local_178 = 0x746972572e74656e;
        local_170 = 0x74614465;
        local_16c = 0x61;
        local_16b = 0;
        cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1);
        uVar11 = local_1a8;
        if (cVar6 != '\0') {
          local_1f8 = 0;
          uStack_1f0 = 0;
          local_1e8 = 0;
          local_1e0 = 0;
          puVar14 = (undefined8 *)&local_1b8;
          if (0xf < local_1a0) {
            puVar14 = (undefined8 *)CONCAT71(uStack_1b7,local_1b8);
          }
          if (0x7fffffffffffffff < local_1a8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_1a8 < 0x10) {
            local_1e8 = local_1a8;
            local_1e0 = 0xf;
            local_1f8 = *puVar14;
            uStack_1f0 = puVar14[1];
          }
          else {
            uVar13 = local_1a8 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_1f8 = FUN_1e5dcc108e0(uVar13 + 1);
            local_1e8 = uVar11;
            local_1e0 = uVar13;
            FUN_1e5dd16b4d0(local_1f8,puVar14,uVar11 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_1f8);
          uVar11 = DAT_1e5dd2fa760;
          local_1f8 = 0;
          uStack_1f0 = 0;
          local_1e8 = 0;
          local_1e0 = 0;
          puVar14 = &DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar14 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_1e8 = DAT_1e5dd2fa760;
            local_1e0 = 0xf;
            local_1f8 = *puVar14;
            uStack_1f0 = puVar14[1];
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
            local_1f8 = FUN_1e5dcc108e0(uVar13 + 1);
            local_1e8 = uVar11;
            local_1e0 = uVar13;
            FUN_1e5dd16b4d0(local_1f8,puVar14,uVar11 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_1f8);
          uVar11 = local_188;
          local_1f8 = 0;
          uStack_1f0 = 0;
          local_1e8 = 0;
          local_1e0 = 0;
          puVar14 = (undefined8 *)&local_198;
          if (0xf < local_180) {
            puVar14 = (undefined8 *)CONCAT71(uStack_197,local_198);
          }
          if (0x7fffffffffffffff < local_188) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_188 < 0x10) {
            local_1e8 = local_188;
            local_1e0 = 0xf;
            local_1f8 = *puVar14;
            uStack_1f0 = puVar14[1];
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
            local_1f8 = FUN_1e5dcc108e0(uVar13 + 1);
            local_1e8 = uVar11;
            local_1e0 = uVar13;
            FUN_1e5dd16b4d0(local_1f8,puVar14,uVar11 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_1f8);
          (*DAT_1e5dd3ea590)(uVar1,(double)((longlong)dVar2 & 0xffffffff));
          local_1ca = 0;
          local_1c8 = 0xd;
          local_1c0 = 0xf;
          local_1d8 = (undefined8 *******)0x746972572e74656e;
          local_1d0 = 0x74614465;
          local_1cc = 0x61;
          local_1cb = 0;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1);
        }
        lVar16 = lVar16 + 0x28;
        lVar4 = local_158;
      } while (lVar16 != lVar15);
      for (; lVar4 != local_150; lVar4 = lVar4 + 0x28) {
        uVar1 = *(undefined8 *)(lVar4 + 0x20);
        local_1e8 = 0xd;
        local_1e0 = 0xf;
        local_1f8 = 0x746972572e74656e;
        uStack_1f0 = 0x6174614465;
        cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1);
        uVar11 = local_1a8;
        uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
        if (cVar6 != '\0') {
          local_1f8 = 0;
          uStack_1f0 = 0;
          local_1e8 = 0;
          local_1e0 = 0;
          puVar14 = (undefined8 *)&local_1b8;
          if (0xf < local_1a0) {
            puVar14 = (undefined8 *)CONCAT71(uStack_1b7,local_1b8);
          }
          if (0x7fffffffffffffff < local_1a8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_1a8 < 0x10) {
            local_1e8 = local_1a8;
            local_1e0 = 0xf;
            local_1f8 = *puVar14;
            uStack_1f0 = puVar14[1];
          }
          else {
            uVar13 = local_1a8 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_1f8 = FUN_1e5dcc108e0(uVar13 + 1);
            local_1e8 = uVar11;
            local_1e0 = uVar13;
            FUN_1e5dd16b4d0(local_1f8,puVar14,uVar11 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_1f8);
          uVar11 = DAT_1e5dd2fa760;
          local_1f8 = 0;
          uStack_1f0 = 0;
          local_1e8 = 0;
          local_1e0 = 0;
          puVar14 = &DAT_1e5dd2fa750;
          if (0xf < DAT_1e5dd2fa768) {
            puVar14 = DAT_1e5dd2fa750;
          }
          if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (DAT_1e5dd2fa760 < 0x10) {
            local_1e8 = DAT_1e5dd2fa760;
            local_1e0 = 0xf;
            local_1f8 = *puVar14;
            uStack_1f0 = puVar14[1];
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
            local_1f8 = FUN_1e5dcc108e0(uVar13 + 1);
            local_1e8 = uVar11;
            local_1e0 = uVar13;
            FUN_1e5dd16b4d0(local_1f8,puVar14,uVar11 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_1f8);
          uVar11 = local_188;
          local_1f8 = 0;
          uStack_1f0 = 0;
          local_1e8 = 0;
          local_1e0 = 0;
          puVar14 = (undefined8 *)&local_198;
          if (0xf < local_180) {
            puVar14 = (undefined8 *)CONCAT71(uStack_197,local_198);
          }
          if (0x7fffffffffffffff < local_188) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_188 < 0x10) {
            local_1e8 = local_188;
            local_1e0 = 0xf;
            local_1f8 = *puVar14;
            uStack_1f0 = puVar14[1];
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
            local_1f8 = FUN_1e5dcc108e0(uVar13 + 1);
            local_1e8 = uVar11;
            local_1e0 = uVar13;
            FUN_1e5dd16b4d0(local_1f8,puVar14,uVar11 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_1f8);
          (*DAT_1e5dd3ea590)(uVar1,(double)((longlong)dVar2 & 0xffffffff));
          local_1e8 = 0xd;
          local_1e0 = 0xf;
          local_1f8 = 0x746972572e74656e;
          uStack_1f0 = 0x6174614465;
          in_stack_fffffffffffffdf8 = CONCAT44(uVar8,2);
          uVar8 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_1f8,4,in_stack_fffffffffffffdf8);
          iVar7 = (*DAT_1e5dd3ea118)(uVar1,0xffffffff);
          if (iVar7 != 0) {
            uVar10 = FUN_1e5dcc557e0(&local_1f8,uVar1);
            FUN_1e5dcc55850(param_1,uVar10);
            (*DAT_1e5dd3ea488)(param_1,2);
          }
          iVar7 = (*DAT_1e5dd3ea130)(uVar1,0xfffffffe);
          pcVar5 = DAT_1e5dd3ea598;
          if (iVar7 != 0) {
            dVar3 = (double)(*DAT_1e5dd3ea128)(uVar1,0xfffffffe);
            (*pcVar5)(param_1,(int)dVar3);
            (*DAT_1e5dd3ea488)(param_1,1);
          }
          FUN_1e5dcc55e80(uVar1,uVar8);
        }
      }
    }
    uVar9 = (*DAT_1e5dd3ea6d0)(param_1);
    uVar11 = (ulonglong)uVar9;
    FUN_1e5dcc0eac0(&local_158);
    if (0xf < local_1a0) {
      lVar16 = CONCAT71(uStack_1b7,local_1b8);
      lVar15 = lVar16;
      if ((0xfff < local_1a0 + 1) &&
         (lVar15 = *(longlong *)(lVar16 + -8), 0x1f < (lVar16 - lVar15) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar15);
    }
    local_1a8 = 0;
    local_1a0 = 0xf;
    local_1b8 = 0;
    if (0xf < local_180) {
      if ((0xfff < local_180 + 1) &&
         (0x1f < (CONCAT71(uStack_197,local_198) -
                 *(longlong *)(CONCAT71(uStack_197,local_198) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_188 = 0;
    local_180 = 0xf;
    local_198 = 0;
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
              (local_138);
  }
  return uVar11;
}

