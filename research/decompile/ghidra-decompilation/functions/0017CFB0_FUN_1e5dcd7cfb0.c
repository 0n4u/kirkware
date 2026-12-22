/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd7cfb0
 * RVA: 0x17CFB0
 * Ghidra symbol: FUN_1e5dcd7cfb0
 * Signature: undefined FUN_1e5dcd7cfb0(void)
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_1e5dcd7cfb0(longlong param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int *piVar9;
  undefined8 *******pppppppuVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong *******pppppppuVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined4 uVar17;
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  ulonglong ******local_1c8;
  ulonglong ******ppppppuStack_1c0;
  ulonglong local_1b8;
  ulonglong uStack_1b0;
  undefined8 *******local_1a8;
  undefined4 local_1a0;
  undefined2 local_19c;
  undefined2 local_19a;
  undefined8 local_198;
  ulonglong local_190;
  ulonglong *******local_188 [2];
  ulonglong local_178;
  ulonglong local_170;
  longlong local_168;
  longlong local_160;
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_148 [16];
  undefined1 local_138 [8];
  undefined1 local_130 [248];
  
  lVar13 = 0;
  iVar4 = (*DAT_1e5dd3ea718)();
  if (DAT_1e5dd3ea0bd == '\0') {
    return iVar4;
  }
  if (iVar4 < 1) {
    return iVar4;
  }
  iVar5 = (*DAT_1e5dd3ea480)(param_1,0xffffffff);
  if (iVar5 == 0) {
    return iVar4;
  }
  cVar3 = FUN_1e5dcd79030(param_1,local_res20,local_res18);
  if (cVar3 == '\0') {
    return iVar4;
  }
  FUN_1e5dcc52a80(local_188,param_1,1);
  plVar1 = *(longlong **)(param_1 + 0x78);
  uVar6 = FUN_1e5dcc0f400(&local_1a8,local_188);
  FUN_1e5dcd6ac00(uVar6);
  cVar3 = (**(code **)(*plVar1 + 0x138))(plVar1,0xffffffff);
  if (cVar3 != '\0') {
    puVar7 = (undefined8 *)(*DAT_1e5dd3ea490)(param_1,0xffffffff);
    puVar15 = (undefined4 *)*puVar7;
    if (puVar15 != (undefined4 *)0x0) {
      FUN_1e5dcc79690(local_148,1);
      FUN_1e5dcc35af0(local_138,"\tnet.ReadMatrix()\n\t--> Matrix({");
      do {
        FUN_1e5dcc35af0(local_138,&DAT_1e5dd26bf6c);
        lVar11 = 0;
        do {
          FUN_1e5dcd8b2f0(local_138,*puVar15);
          if (lVar11 != 3) {
            FUN_1e5dcc35af0(local_138,&DAT_1e5dd263a9c);
          }
          lVar11 = lVar11 + 1;
          puVar15 = puVar15 + 1;
        } while (lVar11 < 4);
        FUN_1e5dcc35af0(local_138,&DAT_1e5dd26bfd4);
        if (lVar13 != 3) {
          FUN_1e5dcc35af0(local_138,&DAT_1e5dd263a9c);
        }
        lVar13 = lVar13 + 1;
      } while (lVar13 < 4);
      FUN_1e5dcc35af0(local_138,&DAT_1e5dd26c2e4);
      uVar17 = FUN_1e5dcc39a80(local_130,&local_1a8);
      pppppppuVar10 = &local_1a8;
      if (0xf < local_190) {
        pppppppuVar10 = local_1a8;
      }
      FUN_1e5dcd8aee0(uVar17,pppppppuVar10);
      if (0xf < local_190) {
        if ((0xfff < local_190 + 1) &&
           (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
                (local_148);
      goto LAB_1e5dcd7d1de;
    }
  }
  FUN_1e5dcd8a5a0("\tnet.ReadMatrix()");
  if (DAT_1e5dd76b568 != 0) {
    *(undefined1 *)(DAT_1e5dd76b568 + 0x38) = 1;
  }
LAB_1e5dcd7d1de:
  FUN_1e5dcc57020(&local_168);
  lVar13 = local_168;
  do {
    if (lVar13 == local_160) {
      FUN_1e5dcc0eac0(&local_168);
      if (0xf < local_170) {
        if ((0xfff < local_170 + 1) &&
           (0x1f < (ulonglong)((longlong)local_188[0] + (-8 - (longlong)local_188[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      return iVar4;
    }
    uVar6 = *(undefined8 *)(lVar13 + 0x20);
    local_1b8 = 0xe;
    uStack_1b0 = 0xf;
    local_1c8 = (ulonglong ******)0x646165522e74656e;
    ppppppuStack_1c0 = (ulonglong ******)0x78697274614d;
    cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar6);
    uVar2 = local_178;
    if (cVar3 != '\0') {
      local_1c8 = (ulonglong ******)0x0;
      ppppppuStack_1c0 = (ulonglong ******)0x0;
      local_1b8 = 0;
      uStack_1b0 = 0;
      pppppppuVar14 = (ulonglong *******)local_188;
      if (0xf < local_170) {
        pppppppuVar14 = local_188[0];
      }
      if (0x7fffffffffffffff < local_178) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (local_178 < 0x10) {
        local_1b8 = local_178;
        uStack_1b0 = 0xf;
        local_1c8 = *pppppppuVar14;
        ppppppuStack_1c0 = pppppppuVar14[1];
      }
      else {
        uVar12 = local_178 | 0xf;
        if (uVar12 < 0x8000000000000000) {
          if (uVar12 < 0x16) {
            uVar12 = 0x16;
          }
        }
        else {
          uVar12 = 0x7fffffffffffffff;
        }
        local_1c8 = (ulonglong ******)FUN_1e5dcc108e0(uVar12 + 1);
        local_1b8 = uVar2;
        uStack_1b0 = uVar12;
        FUN_1e5dd16b4d0(local_1c8,pppppppuVar14);
      }
      FUN_1e5dcc55850(uVar6,&local_1c8);
      uVar8 = FUN_1e5dcc0f400(&local_1c8,&DAT_1e5dd2fa730);
      FUN_1e5dcc55850(uVar6,uVar8);
      piVar9 = (int *)FUN_1e5dcc572c0(&local_1c8,uVar6);
      plVar1 = (longlong *)(piVar9 + 4);
      if (0xf < *(ulonglong *)(piVar9 + 6)) {
        piVar9 = *(int **)piVar9;
      }
      if (*plVar1 == 6) {
        iVar5 = *piVar9 + -0x65696c63;
        if (iVar5 == 0) {
          iVar5 = *(ushort *)(piVar9 + 1) - 0x746e;
        }
        bVar16 = iVar5 == 0;
      }
      else {
        bVar16 = false;
      }
      if (0xf < uStack_1b0) {
        if ((0xfff < uStack_1b0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_1c8 + (-8 - (longlong)local_1c8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1b8 = 0;
      uStack_1b0 = 0xf;
      local_1c8 = (ulonglong ******)((ulonglong)local_1c8 & 0xffffffffffffff00);
      if (bVar16) {
        (*DAT_1e5dd3ea168)(uVar6,0xfffffffd);
      }
      else {
        iVar5 = FUN_1e5dcc58410(param_1,uVar6);
        if (iVar5 != 0) {
          FUN_1e5dcc55e80(uVar6,2);
          goto LAB_1e5dcd7d42a;
        }
      }
      local_19a = 0;
      local_198 = 0xe;
      local_190 = 0xf;
      local_1a8 = (undefined8 *******)0x646165522e74656e;
      local_1a0 = 0x7274614d;
      local_19c = 0x7869;
      FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar6);
    }
LAB_1e5dcd7d42a:
    lVar13 = lVar13 + 0x28;
  } while( true );
}

