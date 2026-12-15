/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd58250
 * RVA: 0x158250
 * Ghidra symbol: FUN_1e5dcd58250
 * Signature: undefined FUN_1e5dcd58250(void)
 */

undefined4 FUN_1e5dcd58250(undefined8 param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 ******ppppppuVar8;
  undefined8 *puVar9;
  undefined8 ******ppppppuVar10;
  undefined8 local_res18 [2];
  undefined8 *****local_208;
  undefined8 ****ppppuStack_200;
  undefined8 ****local_1f8;
  undefined8 ****ppppuStack_1f0;
  longlong local_1e8;
  longlong lStack_1e0;
  longlong local_1d8;
  ulonglong uStack_1d0;
  longlong local_1c8;
  undefined8 uStack_1c0;
  longlong local_1b8;
  ulonglong uStack_1b0;
  undefined1 local_1a8;
  undefined7 uStack_1a7;
  undefined8 local_198;
  ulonglong uStack_190;
  undefined1 local_188;
  undefined7 uStack_187;
  undefined8 uStack_180;
  undefined8 local_178;
  ulonglong uStack_170;
  undefined1 local_160 [40];
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_138 [16];
  longlong local_128;
  undefined1 local_120 [16];
  uint auStack_110 [16];
  undefined1 auStack_d0 [168];
  
  local_res18[0] = 0;
  uVar6 = (*DAT_1e5dd3ea2d8)(param_1,1,local_res18);
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  FUN_1e5dcc0ca90(&local_1c8,uVar6,local_res18[0]);
  if (local_1b8 == 0) {
    uVar5 = (*DAT_1e5dd3ea218)(param_1,"sodium.aead.chachapoly.encode: invalid input size");
    if (0xf < uStack_1b0) {
      if ((uStack_1b0 + 1 < 0x1000) || ((local_1c8 - *(longlong *)(local_1c8 + -8)) - 8U < 0x20)) {
        thunk_FUN_1e5dcd2e250();
        return uVar5;
      }
LAB_1e5dcd58957:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    local_res18[0] = 0;
    uVar6 = (*DAT_1e5dd3ea2d8)(param_1,2,local_res18);
    local_1e8 = 0;
    lStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    FUN_1e5dcc0ca90(&local_1e8,uVar6);
    uVar6 = local_198;
    uVar4 = uStack_190;
    if (local_1d8 != 0) {
      plVar7 = (longlong *)FUN_1e5dcd4ed80(&local_1a8,&local_1e8);
      if (&local_1e8 != plVar7) {
        if (0xf < uStack_1d0) {
          if ((0xfff < uStack_1d0 + 1) && (0x1f < (local_1e8 - *(longlong *)(local_1e8 + -8)) - 8U))
          goto LAB_1e5dcd588ee;
          thunk_FUN_1e5dcd2e250();
        }
        local_1e8 = *plVar7;
        lStack_1e0 = plVar7[1];
        local_1d8 = plVar7[2];
        uStack_1d0 = plVar7[3];
        plVar7[2] = 0;
        plVar7[3] = 0xf;
        *(undefined1 *)plVar7 = 0;
      }
      if (0xf < uStack_190) {
        if ((0xfff < uStack_190 + 1) &&
           (0x1f < (CONCAT71(uStack_1a7,local_1a8) -
                   *(longlong *)(CONCAT71(uStack_1a7,local_1a8) + -8)) - 8U)) {
LAB_1e5dcd588ee:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_198 = 0;
      uStack_190 = 0xf;
      local_1a8 = 0;
      uVar6 = 0;
      uVar4 = 0xf;
      if (local_1d8 != 0) {
        ppppuStack_200 = (undefined8 *****)0x0;
        local_1f8 = (undefined8 *****)0x0;
        ppppuStack_1f0 = (undefined8 *****)0xf;
        local_208 = (undefined8 ******)0x0;
        FUN_1e5dcc0f400(&local_188,&local_1e8);
        uVar6 = FUN_1e5dcc0f400(local_160,&local_1c8);
        ppppppuVar8 = (undefined8 ******)FUN_1e5dcd57f70(&local_1a8,uVar6);
        if (&local_208 != ppppppuVar8) {
          if ((undefined8 *****)0xf < ppppuStack_1f0) {
            if ((0xfff < (longlong)ppppuStack_1f0 + 1U) &&
               ((undefined1 *)0x1f <
                (undefined1 *)((longlong)local_208 + (-8 - (longlong)local_208[-1]))))
            goto LAB_1e5dcd58903;
            thunk_FUN_1e5dcd2e250();
          }
          local_208 = *ppppppuVar8;
          ppppuStack_200 = ppppppuVar8[1];
          local_1f8 = ppppppuVar8[2];
          ppppuStack_1f0 = ppppppuVar8[3];
          ppppppuVar8[2] = (undefined8 *****)0x0;
          ppppppuVar8[3] = (undefined8 *****)0xf;
          *(undefined1 *)ppppppuVar8 = 0;
        }
        if (0xf < uStack_190) {
          if ((0xfff < uStack_190 + 1) &&
             (0x1f < (CONCAT71(uStack_1a7,local_1a8) -
                     *(longlong *)(CONCAT71(uStack_1a7,local_1a8) + -8)) - 8U)) {
LAB_1e5dcd58903:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_198 = 0;
        uStack_190 = 0xf;
        local_1a8 = 0;
        FUN_1e5dcc79690(local_138,1);
        iVar3 = *(int *)(local_128 + 4);
        puVar1 = (uint *)((longlong)auStack_110 + (longlong)iVar3);
        *puVar1 = *puVar1 & 0xfffff9ff;
        puVar1 = (uint *)((longlong)auStack_110 + (longlong)iVar3);
        *puVar1 = *puVar1 | 0x800;
        auStack_d0[*(int *)(local_128 + 4)] = 0x30;
        ppppppuVar8 = &local_208;
        if ((undefined8 *****)0xf < ppppuStack_1f0) {
          ppppppuVar8 = (undefined8 ******)local_208;
        }
        ppppppuVar10 = (undefined8 ******)((longlong)local_1f8 + (longlong)ppppppuVar8);
        for (; ppppppuVar8 != ppppppuVar10;
            ppppppuVar8 = (undefined8 ******)((longlong)ppppppuVar8 + 1)) {
          uVar2 = *(undefined1 *)ppppppuVar8;
          puVar9 = (undefined8 *)FUN_1e5dd0a0c5c(&local_1a8,2);
          (*(code *)*puVar9)(local_120 + (longlong)*(int *)(local_128 + 4) + -8,puVar9[1]);
          FUN_1e5dcc37340(&local_128,uVar2);
        }
        FUN_1e5dcc39a80(local_120,&local_188);
        std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::
        _vbase_destructor_(local_138);
        if ((undefined8 *****)0xf < ppppuStack_1f0) {
          if ((0xfff < (longlong)ppppuStack_1f0 + 1U) &&
             ((undefined1 *)0x1f <
              (undefined1 *)((longlong)local_208 + (-8 - (longlong)local_208[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        uVar4 = uStack_170;
        local_208 = (undefined8 *****)CONCAT71(uStack_187,local_188);
        ppppuStack_200 = (undefined8 ****)uStack_180;
        local_1f8 = (undefined8 ****)local_178;
        ppppuStack_1f0 = (undefined8 ****)uStack_170;
        local_178 = 0;
        uStack_170 = 0xf;
        local_188 = 0;
        ppppppuVar8 = &local_208;
        if (0xf < uVar4) {
          ppppppuVar8 = (undefined8 ******)local_208;
        }
        (*DAT_1e5dd3ea558)(param_1,ppppppuVar8);
        if (0xf < ppppuStack_1f0) {
          if ((0xfff < (longlong)ppppuStack_1f0 + 1U) &&
             (0x1f < (ulonglong)((longlong)local_208 + (-8 - (longlong)local_208[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_1f8 = (undefined8 ****)0x0;
        ppppuStack_1f0 = (undefined8 ****)0xf;
        local_208 = (undefined8 *****)((ulonglong)local_208 & 0xffffffffffffff00);
        if (0xf < uStack_1d0) {
          if ((0xfff < uStack_1d0 + 1) && (0x1f < (local_1e8 - *(longlong *)(local_1e8 + -8)) - 8U))
          goto LAB_1e5dcd58942;
          thunk_FUN_1e5dcd2e250();
        }
        if (0xf < uStack_1b0) {
          if ((0xfff < uStack_1b0 + 1) && (0x1f < (local_1c8 - *(longlong *)(local_1c8 + -8)) - 8U))
          goto LAB_1e5dcd58957;
          thunk_FUN_1e5dcd2e250();
        }
        return 1;
      }
    }
    uStack_190 = uVar4;
    local_198 = uVar6;
    uVar5 = (*DAT_1e5dd3ea218)(param_1,
                               "sodium.aead.chachapoly.encode: invalid key size (must be valid hexstring)"
                              );
    if (0xf < uStack_1d0) {
      if ((0xfff < uStack_1d0 + 1) && (0x1f < (local_1e8 - *(longlong *)(local_1e8 + -8)) - 8U)) {
LAB_1e5dcd58942:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uStack_1b0) {
      if ((0xfff < uStack_1b0 + 1) && (0x1f < (local_1c8 - *(longlong *)(local_1c8 + -8)) - 8U))
      goto LAB_1e5dcd58957;
      thunk_FUN_1e5dcd2e250();
    }
  }
  return uVar5;
}

