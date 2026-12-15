/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd568c0
 * RVA: 0x1568C0
 * Ghidra symbol: FUN_1e5dcd568c0
 * Signature: undefined FUN_1e5dcd568c0(void)
 */

undefined4 FUN_1e5dcd568c0(undefined8 param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 *******pppppppuVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *******pppppppuVar11;
  undefined8 local_res18;
  undefined1 *local_res20;
  undefined8 ******local_268;
  undefined8 *****pppppuStack_260;
  undefined8 *****local_258;
  undefined8 *****pppppuStack_250;
  longlong local_248;
  longlong lStack_240;
  longlong local_238;
  ulonglong uStack_230;
  longlong local_228;
  longlong lStack_220;
  longlong local_218;
  ulonglong uStack_210;
  longlong local_208;
  undefined8 uStack_200;
  longlong local_1f8;
  ulonglong uStack_1f0;
  undefined1 local_1e8;
  undefined7 uStack_1e7;
  undefined8 local_1d8;
  ulonglong uStack_1d0;
  undefined1 local_1c8;
  undefined7 uStack_1c7;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  ulonglong uStack_1b0;
  undefined1 local_1a0 [32];
  undefined1 local_180 [32];
  undefined1 local_160 [40];
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_138 [16];
  longlong local_128;
  undefined1 local_120 [16];
  uint auStack_110 [16];
  undefined1 auStack_d0 [168];
  
  local_res18 = 0;
  uVar6 = (*DAT_1e5dd3ea2d8)(param_1,1,&local_res18);
  local_208 = 0;
  uStack_200 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0;
  FUN_1e5dcc0ca90(&local_208,uVar6,local_res18);
  if (local_1f8 == 0) {
    uVar5 = (*DAT_1e5dd3ea218)(param_1,"sodium.aead.chachapoly.encrypt: invalid input size");
    if (uStack_1f0 < 0x10) {
      return uVar5;
    }
    if ((uStack_1f0 + 1 < 0x1000) || ((local_208 - *(longlong *)(local_208 + -8)) - 8U < 0x20)) {
      thunk_FUN_1e5dcd2e250();
      return uVar5;
    }
    goto LAB_1e5dcd5725c;
  }
  local_res18 = 0;
  uVar6 = (*DAT_1e5dd3ea2d8)(param_1,2,&local_res18);
  local_248 = 0;
  lStack_240 = 0;
  local_238 = 0;
  uStack_230 = 0;
  FUN_1e5dcc0ca90(&local_248,uVar6);
  uVar6 = local_1d8;
  uVar4 = uStack_1d0;
  if (local_238 == 0) {
LAB_1e5dcd569e3:
    uStack_1d0 = uVar4;
    local_1d8 = uVar6;
    uVar5 = (*DAT_1e5dd3ea218)(param_1,
                               "sodium.aead.chachapoly.encrypt: invalid key size (must be valid hexstring)"
                              );
    if (0xf < uStack_230) {
      if (0xfff < uStack_230 + 1) {
        lVar10 = local_248 - *(longlong *)(local_248 + -8);
LAB_1e5dcd56a27:
        if (0x1f < lVar10 - 8U) {
LAB_1e5dcd57247:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
LAB_1e5dcd56a2d:
      thunk_FUN_1e5dcd2e250();
    }
  }
  else {
    plVar7 = (longlong *)FUN_1e5dcd4ed80(&local_1e8,&local_248);
    if (&local_248 != plVar7) {
      if (0xf < uStack_230) {
        if ((0xfff < uStack_230 + 1) && (0x1f < (local_248 - *(longlong *)(local_248 + -8)) - 8U))
        goto LAB_1e5dcd571c9;
        thunk_FUN_1e5dcd2e250();
      }
      local_248 = *plVar7;
      lStack_240 = plVar7[1];
      local_238 = plVar7[2];
      uStack_230 = plVar7[3];
      plVar7[2] = 0;
      plVar7[3] = 0xf;
      *(undefined1 *)plVar7 = 0;
    }
    if (0xf < uStack_1d0) {
      if ((0xfff < uStack_1d0 + 1) &&
         (0x1f < (CONCAT71(uStack_1e7,local_1e8) -
                 *(longlong *)(CONCAT71(uStack_1e7,local_1e8) + -8)) - 8U)) {
LAB_1e5dcd571c9:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_1d8 = 0;
    uStack_1d0 = 0xf;
    local_1e8 = 0;
    uVar6 = 0;
    uVar4 = 0xf;
    if (local_238 == 0) goto LAB_1e5dcd569e3;
    local_res18 = 0;
    uVar6 = (*DAT_1e5dd3ea2d8)(param_1,1,&local_res18);
    local_228 = 0;
    lStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    FUN_1e5dcc0ca90(&local_228,uVar6);
    uVar6 = local_1d8;
    uVar4 = uStack_1d0;
    if (local_218 != 0) {
      plVar7 = (longlong *)FUN_1e5dcd4ed80(&local_1e8,&local_228);
      if (&local_228 != plVar7) {
        if (0xf < uStack_210) {
          if ((0xfff < uStack_210 + 1) && (0x1f < (local_228 - *(longlong *)(local_228 + -8)) - 8U))
          goto LAB_1e5dcd571de;
          thunk_FUN_1e5dcd2e250();
        }
        local_228 = *plVar7;
        lStack_220 = plVar7[1];
        local_218 = plVar7[2];
        uStack_210 = plVar7[3];
        plVar7[2] = 0;
        plVar7[3] = 0xf;
        *(undefined1 *)plVar7 = 0;
      }
      if (0xf < uStack_1d0) {
        if ((0xfff < uStack_1d0 + 1) &&
           (0x1f < (CONCAT71(uStack_1e7,local_1e8) -
                   *(longlong *)(CONCAT71(uStack_1e7,local_1e8) + -8)) - 8U)) {
LAB_1e5dcd571de:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1d8 = 0;
      uStack_1d0 = 0xf;
      local_1e8 = 0;
      uVar6 = 0;
      uVar4 = 0xf;
      if (local_218 != 0) {
        pppppuStack_260 = (undefined8 ******)0x0;
        local_258 = (undefined8 ******)0x0;
        pppppuStack_250 = (undefined8 ******)0xf;
        local_268 = (undefined8 *******)0x0;
        FUN_1e5dcc0f400(local_1a0,&local_228);
        local_res20 = local_180;
        FUN_1e5dcc0f400(local_180,&local_248);
        uVar6 = FUN_1e5dcc0f400(local_160,&local_208);
        pppppppuVar8 = (undefined8 *******)FUN_1e5dcd56590(&local_1c8,uVar6);
        if (&local_268 != pppppppuVar8) {
          if ((undefined8 ******)0xf < pppppuStack_250) {
            if ((0xfff < (longlong)pppppuStack_250 + 1U) &&
               ((undefined1 *)0x1f <
                (undefined1 *)((longlong)local_268 + (-8 - (longlong)local_268[-1]))))
            goto LAB_1e5dcd571f3;
            thunk_FUN_1e5dcd2e250();
          }
          local_268 = *pppppppuVar8;
          pppppuStack_260 = pppppppuVar8[1];
          local_258 = pppppppuVar8[2];
          pppppuStack_250 = pppppppuVar8[3];
          pppppppuVar8[2] = (undefined8 ******)0x0;
          pppppppuVar8[3] = (undefined8 ******)0xf;
          *(undefined1 *)pppppppuVar8 = 0;
        }
        if (0xf < uStack_1b0) {
          if ((0xfff < uStack_1b0 + 1) &&
             (0x1f < (CONCAT71(uStack_1c7,local_1c8) -
                     *(longlong *)(CONCAT71(uStack_1c7,local_1c8) + -8)) - 8U)) {
LAB_1e5dcd571f3:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_1b8 = 0;
        uStack_1b0 = 0xf;
        local_1c8 = 0;
        FUN_1e5dcc79690(local_138,1);
        iVar3 = *(int *)(local_128 + 4);
        puVar1 = (uint *)((longlong)auStack_110 + (longlong)iVar3);
        *puVar1 = *puVar1 & 0xfffff9ff;
        puVar1 = (uint *)((longlong)auStack_110 + (longlong)iVar3);
        *puVar1 = *puVar1 | 0x800;
        auStack_d0[*(int *)(local_128 + 4)] = 0x30;
        pppppppuVar8 = &local_268;
        if ((undefined8 ******)0xf < pppppuStack_250) {
          pppppppuVar8 = (undefined8 *******)local_268;
        }
        pppppppuVar11 = (undefined8 *******)((longlong)pppppppuVar8 + (longlong)local_258);
        for (; pppppppuVar8 != pppppppuVar11;
            pppppppuVar8 = (undefined8 *******)((longlong)pppppppuVar8 + 1)) {
          uVar2 = *(undefined1 *)pppppppuVar8;
          puVar9 = (undefined8 *)FUN_1e5dd0a0c5c(&local_1e8,2);
          (*(code *)*puVar9)(local_120 + (longlong)*(int *)(local_128 + 4) + -8,puVar9[1]);
          FUN_1e5dcc37340(&local_128,uVar2);
        }
        FUN_1e5dcc39a80(local_120,&local_1c8);
        std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::
        _vbase_destructor_(local_138);
        if ((undefined8 ******)0xf < pppppuStack_250) {
          if ((0xfff < (longlong)pppppuStack_250 + 1U) &&
             ((undefined1 *)0x1f <
              (undefined1 *)((longlong)local_268 + (-8 - (longlong)local_268[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        uVar4 = uStack_1b0;
        local_268 = (undefined8 ******)CONCAT71(uStack_1c7,local_1c8);
        pppppuStack_260 = (undefined8 *****)uStack_1c0;
        local_258 = (undefined8 *****)local_1b8;
        pppppuStack_250 = (undefined8 *****)uStack_1b0;
        local_1b8 = 0;
        uStack_1b0 = 0xf;
        local_1c8 = 0;
        pppppppuVar8 = &local_268;
        if (0xf < uVar4) {
          pppppppuVar8 = (undefined8 *******)local_268;
        }
        (*DAT_1e5dd3ea558)(param_1,pppppppuVar8);
        if (0xf < pppppuStack_250) {
          if ((0xfff < (longlong)pppppuStack_250 + 1U) &&
             (0x1f < (ulonglong)((longlong)local_268 + (-8 - (longlong)local_268[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_258 = (undefined8 *****)0x0;
        pppppuStack_250 = (undefined8 *****)0xf;
        local_268 = (undefined8 ******)((ulonglong)local_268 & 0xffffffffffffff00);
        if (0xf < uStack_210) {
          if ((0xfff < uStack_210 + 1) && (0x1f < (local_228 - *(longlong *)(local_228 + -8)) - 8U))
          goto LAB_1e5dcd57232;
          thunk_FUN_1e5dcd2e250();
        }
        if (0xf < uStack_230) {
          if ((0xfff < uStack_230 + 1) && (0x1f < (local_248 - *(longlong *)(local_248 + -8)) - 8U))
          goto LAB_1e5dcd57247;
          thunk_FUN_1e5dcd2e250();
        }
        if (0xf < uStack_1f0) {
          if ((0xfff < uStack_1f0 + 1) && (0x1f < (local_208 - *(longlong *)(local_208 + -8)) - 8U))
          goto LAB_1e5dcd5725c;
          thunk_FUN_1e5dcd2e250();
        }
        return 1;
      }
    }
    uStack_1d0 = uVar4;
    local_1d8 = uVar6;
    uVar5 = (*DAT_1e5dd3ea218)(param_1,
                               "sodium.aead.chachapoly.encrypt: invalid nonce size (must be valid hexstring)"
                              );
    if (0xf < uStack_210) {
      if ((0xfff < uStack_210 + 1) && (0x1f < (local_228 - *(longlong *)(local_228 + -8)) - 8U)) {
LAB_1e5dcd57232:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uStack_230) {
      if (0xfff < uStack_230 + 1) {
        lVar10 = local_248 - *(longlong *)(local_248 + -8);
        goto LAB_1e5dcd56a27;
      }
      goto LAB_1e5dcd56a2d;
    }
  }
  if (0xf < uStack_1f0) {
    if ((0xfff < uStack_1f0 + 1) && (0x1f < (local_208 - *(longlong *)(local_208 + -8)) - 8U)) {
LAB_1e5dcd5725c:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return uVar5;
}

