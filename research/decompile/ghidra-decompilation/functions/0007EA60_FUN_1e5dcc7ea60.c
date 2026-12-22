/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7ea60
 * RVA: 0x7EA60
 * Ghidra symbol: FUN_1e5dcc7ea60
 * Signature: undefined FUN_1e5dcc7ea60(void)
 */

undefined8 FUN_1e5dcc7ea60(undefined8 param_1)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  uint ****ppppuVar6;
  ulonglong uVar7;
  uint ****ppppuVar8;
  ulonglong uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  ulonglong in_stack_fffffffffffffec8;
  uint ***local_128;
  uint **ppuStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  uint ***local_108;
  uint **ppuStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  uint ***local_e8;
  ulonglong uStack_e0;
  ulonglong local_d8;
  undefined8 uStack_d0;
  longlong local_c8;
  uint ***local_c0 [2];
  longlong local_b0;
  ulonglong local_a8;
  undefined8 *local_98;
  undefined8 local_90;
  uint ***local_88;
  ulonglong uStack_80;
  uint local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  longlong local_68;
  
  iVar3 = (*DAT_1e5dd3ea140)();
  ppuStack_100 = (uint **)0x0;
  local_f8 = 0;
  uStack_f0 = 7;
  local_108 = (uint ***)0x0;
  iVar10 = 1;
  if (0 < iVar3) {
    do {
      local_98 = (undefined8 *)FUN_1e5dcc52d50(&local_e8,param_1);
      local_90 = local_98[2];
      if (0xf < (ulonglong)local_98[3]) {
        local_98 = (undefined8 *)*local_98;
      }
      FUN_1e5dcc881c0(local_c0,&local_98);
      if ((uint ****)0xf < uStack_d0) {
        if ((0xfff < (longlong)uStack_d0 + 1U) &&
           (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      uVar7 = local_f8;
      local_d8 = 0;
      uStack_d0 = (uint ****)0xf;
      local_e8 = (uint ***)((ulonglong)local_e8 & 0xffffffffffffff00);
      ppppuVar8 = local_c0;
      if (7 < local_a8) {
        ppppuVar8 = (uint ****)local_c0[0];
      }
      if ((local_b0 == 0) ||
         ((((3 < local_b0 * 2 && ((*(uint *)ppppuVar8 & 0xffffffdf) - 0x3a0041 < 0x1a)) ||
           (*(short *)ppppuVar8 == 0x5c)) || (*(short *)ppppuVar8 == 0x2f)))) {
        local_128 = (uint ***)0x0;
        ppuStack_120 = (uint **)0x0;
        local_118 = 0;
        uStack_110 = 0;
        ppppuVar8 = &local_108;
        if (7 < uStack_f0) {
          ppppuVar8 = (uint ****)local_108;
        }
        if (0x7ffffffffffffffe < local_f8) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (local_f8 < 8) {
          local_118 = local_f8;
          uStack_110 = 7;
          local_128 = *ppppuVar8;
          ppuStack_120 = (uint **)ppppuVar8[1];
        }
        else {
          uVar5 = local_f8 | 7;
          if (uVar5 < 0x7fffffffffffffff) {
            if (uVar5 < 10) {
              uVar5 = 10;
            }
            uVar9 = uVar5 + 1;
            if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05b10();
            }
          }
          else {
            uVar5 = 0x7ffffffffffffffe;
            uVar9 = 0x7fffffffffffffff;
          }
          local_128 = (uint ***)FUN_1e5dcc108e0(uVar9 * 2);
          local_118 = uVar7;
          uStack_110 = uVar5;
          FUN_1e5dd16b4d0(local_128,ppppuVar8);
        }
        FUN_1e5dcc7a660(&local_128,local_c0);
      }
      else {
        local_e8 = (uint ***)&local_108;
        if (7 < uStack_f0) {
          local_e8 = local_108;
        }
        if (((local_f8 == 2) && ((*(uint *)local_e8 & 0xffffffdf) - 0x3a0041 < 0x1a)) ||
           ((local_f8 == 0 ||
            ((sVar1 = *(short *)((longlong)local_e8 + local_f8 * 2 + -2), sVar1 == 0x5c ||
             (sVar1 == 0x2f)))))) {
          bVar2 = 0;
        }
        else {
          bVar2 = 1;
        }
        ppuStack_120 = (uint **)0x0;
        local_118 = 0;
        uStack_110 = 7;
        local_128 = (uint ***)0x0;
        uStack_e0 = local_f8;
        local_d8 = (ulonglong)bVar2;
        uVar7 = local_d8;
        local_c8 = local_b0;
        uStack_80 = local_f8;
        local_d8._0_4_ = (uint)bVar2;
        uStack_d0._0_4_ = SUB84(ppppuVar8,0);
        uStack_d0._4_4_ = (undefined4)((ulonglong)ppppuVar8 >> 0x20);
        local_78 = (uint)local_d8;
        uStack_74 = 0;
        uStack_70 = (undefined4)uStack_d0;
        uStack_6c = uStack_d0._4_4_;
        local_68 = local_b0;
        local_d8 = uVar7;
        uStack_d0 = ppppuVar8;
        local_88 = local_e8;
        FUN_1e5dcc84910(&local_128,(ulonglong)bVar2 + local_b0 + local_f8);
      }
      if (uStack_f0 < 8) {
        uVar4 = (undefined4)local_118;
        uVar11 = local_118._4_4_;
        uVar12 = (undefined4)uStack_110;
        uVar13 = uStack_110._4_4_;
      }
      else {
        if ((0xfff < uStack_f0 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_108 + (-8 - (longlong)local_108[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
        uVar4 = (undefined4)local_118;
        uVar11 = local_118._4_4_;
        uVar12 = (undefined4)uStack_110;
        uVar13 = uStack_110._4_4_;
      }
      local_108 = local_128;
      uStack_110 = 7;
      local_118 = 0;
      local_128 = (uint ***)((ulonglong)local_128 & 0xffffffffffff0000);
      local_f8 = CONCAT44(uVar11,uVar4);
      uStack_f0 = CONCAT44(uVar13,uVar12);
      ppuStack_100 = ppuStack_120;
      FUN_1e5dcc877e0(local_c0);
      iVar10 = iVar10 + 1;
    } while (iVar10 <= iVar3);
  }
  uVar7 = local_f8;
  ppppuVar8 = &local_108;
  if (7 < uStack_f0) {
    ppppuVar8 = (uint ****)local_108;
  }
  uVar4 = __std_fs_code_page();
  ppuStack_120 = (uint **)0x0;
  local_118 = 0;
  uStack_110 = 0xf;
  local_128 = (uint ***)0x0;
  if (uVar7 != 0) {
    if (0x7fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc64030(0x16);
    }
    in_stack_fffffffffffffec8 = in_stack_fffffffffffffec8 & 0xffffffff00000000;
    uVar5 = FUN_1e5dd0a0d80(uVar4,ppppuVar8,uVar7 & 0xffffffff,0,in_stack_fffffffffffffec8);
    uVar11 = (undefined4)(in_stack_fffffffffffffec8 >> 0x20);
    if ((int)(uVar5 >> 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7a310(uVar5 >> 0x20);
    }
    uVar9 = (ulonglong)(int)uVar5;
    if (local_118 < uVar9) {
      FUN_1e5dcc36b40(&local_128,uVar9 - local_118,0);
    }
    else {
      ppppuVar6 = &local_128;
      if (0xf < uStack_110) {
        ppppuVar6 = (uint ****)local_128;
      }
      local_118 = uVar9;
      *(undefined1 *)(uVar9 + (longlong)ppppuVar6) = 0;
    }
    ppppuVar6 = &local_128;
    if (0xf < uStack_110) {
      ppppuVar6 = (uint ****)local_128;
    }
    uVar7 = FUN_1e5dd0a0d80(uVar4,ppppuVar8,uVar7 & 0xffffffff,ppppuVar6,CONCAT44(uVar11,(int)uVar5)
                           );
    if ((int)(uVar7 >> 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7a310(uVar7 >> 0x20);
    }
  }
  FUN_1e5dcc55850(param_1,&local_128);
  if (7 < uStack_f0) {
    if ((0xfff < uStack_f0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_108 + (-8 - (longlong)local_108[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return 1;
}

