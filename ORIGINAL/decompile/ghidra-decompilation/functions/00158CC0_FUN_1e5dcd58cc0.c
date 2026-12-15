/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd58cc0
 * RVA: 0x158CC0
 * Ghidra symbol: FUN_1e5dcd58cc0
 * Signature: undefined FUN_1e5dcd58cc0(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_1e5dcd58cc0(undefined8 param_1)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 *******pppppppuVar5;
  longlong lVar6;
  undefined8 local_res18 [2];
  longlong local_f8;
  longlong lStack_f0;
  longlong local_e8;
  ulonglong uStack_e0;
  undefined8 *******local_d8;
  undefined8 ******ppppppuStack_d0;
  undefined8 ******local_c8;
  undefined8 ******ppppppuStack_c0;
  longlong local_b8;
  longlong lStack_b0;
  longlong local_a8;
  ulonglong uStack_a0;
  undefined1 local_98;
  undefined7 uStack_97;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined1 local_70 [32];
  undefined1 local_50 [56];
  
  local_res18[0] = 0;
  uVar3 = (*DAT_1e5dd3ea2d8)(param_1,1,local_res18);
  local_f8 = 0;
  lStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  FUN_1e5dcc0ca90(&local_f8,uVar3);
  uVar3 = local_88;
  uVar1 = uStack_80;
  if (local_e8 == 0) {
LAB_1e5dcd58d22:
    uStack_80 = uVar1;
    local_88 = uVar3;
    uVar2 = (*DAT_1e5dd3ea218)(param_1,
                               "sodium.aead.chachapoly.decode: invalid input size (must be valid hexstring)"
                              );
    if (uStack_e0 < 0x10) {
      return uVar2;
    }
    if (uStack_e0 + 1 < 0x1000) goto LAB_1e5dcd58d6c;
    lVar6 = local_f8 - *(longlong *)(local_f8 + -8);
  }
  else {
    plVar4 = (longlong *)FUN_1e5dcd4ed80(&local_98,&local_f8);
    if (&local_f8 != plVar4) {
      if (0xf < uStack_e0) {
        if ((0xfff < uStack_e0 + 1) && (0x1f < (local_f8 - *(longlong *)(local_f8 + -8)) - 8U))
        goto LAB_1e5dcd592c6;
        thunk_FUN_1e5dcd2e250();
      }
      local_f8 = *plVar4;
      lStack_f0 = plVar4[1];
      local_e8 = plVar4[2];
      uStack_e0 = plVar4[3];
      plVar4[2] = 0;
      plVar4[3] = 0xf;
      *(undefined1 *)plVar4 = 0;
    }
    if (0xf < uStack_80) {
      if ((0xfff < uStack_80 + 1) &&
         (0x1f < (CONCAT71(uStack_97,local_98) - *(longlong *)(CONCAT71(uStack_97,local_98) + -8)) -
                 8U)) {
LAB_1e5dcd592c6:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_88 = 0;
    uStack_80 = 0xf;
    local_98 = 0;
    uVar3 = 0;
    uVar1 = 0xf;
    if (local_e8 == 0) goto LAB_1e5dcd58d22;
    local_res18[0] = 0;
    uVar3 = (*DAT_1e5dd3ea2d8)(param_1,2,local_res18);
    local_b8 = 0;
    lStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    FUN_1e5dcc0ca90(&local_b8,uVar3);
    uVar3 = local_88;
    uVar1 = uStack_80;
    if (local_a8 != 0) {
      plVar4 = (longlong *)FUN_1e5dcd4ed80(&local_98,&local_b8);
      if (&local_b8 != plVar4) {
        if (0xf < uStack_a0) {
          if ((0xfff < uStack_a0 + 1) && (0x1f < (local_b8 - *(longlong *)(local_b8 + -8)) - 8U))
          goto LAB_1e5dcd592db;
          thunk_FUN_1e5dcd2e250();
        }
        local_b8 = *plVar4;
        lStack_b0 = plVar4[1];
        local_a8 = plVar4[2];
        uStack_a0 = plVar4[3];
        plVar4[2] = 0;
        plVar4[3] = 0xf;
        *(undefined1 *)plVar4 = 0;
      }
      if (0xf < uStack_80) {
        if ((0xfff < uStack_80 + 1) &&
           (0x1f < (CONCAT71(uStack_97,local_98) - *(longlong *)(CONCAT71(uStack_97,local_98) + -8))
                   - 8U)) {
LAB_1e5dcd592db:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_88 = 0;
      uStack_80 = 0xf;
      local_98 = 0;
      uVar3 = 0;
      uVar1 = 0xf;
      if (local_a8 != 0) {
        ppppppuStack_d0 = (undefined8 ******)0x0;
        local_c8 = (undefined8 ******)0x0;
        ppppppuStack_c0 = (undefined8 ******)0xf;
        local_d8 = (undefined8 *******)0x0;
        FUN_1e5dcc0f400(local_70,&local_b8);
        uVar3 = FUN_1e5dcc0f400(local_50,&local_f8);
        pppppppuVar5 = (undefined8 *******)FUN_1e5dcd58970(&local_98,uVar3);
        if (&local_d8 != (undefined8 ********)pppppppuVar5) {
          if ((undefined8 ******)0xf < ppppppuStack_c0) {
            if ((0xfff < (longlong)ppppppuStack_c0 + 1U) &&
               (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1]))))
            goto LAB_1e5dcd592f0;
            thunk_FUN_1e5dcd2e250();
          }
          local_d8 = (undefined8 *******)*pppppppuVar5;
          ppppppuStack_d0 = pppppppuVar5[1];
          local_c8 = pppppppuVar5[2];
          ppppppuStack_c0 = pppppppuVar5[3];
          pppppppuVar5[2] = (undefined8 ******)0x0;
          pppppppuVar5[3] = (undefined8 ******)0xf;
          *(undefined1 *)pppppppuVar5 = 0;
        }
        if (0xf < uStack_80) {
          if ((0xfff < uStack_80 + 1) &&
             (0x1f < (CONCAT71(uStack_97,local_98) -
                     *(longlong *)(CONCAT71(uStack_97,local_98) + -8)) - 8U)) {
LAB_1e5dcd592f0:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_88 = 0;
        uStack_80 = 0xf;
        local_98 = 0;
        pppppppuVar5 = &local_d8;
        if ((undefined8 ******)0xf < ppppppuStack_c0) {
          pppppppuVar5 = local_d8;
        }
        (*DAT_1e5dd3ea558)(param_1,pppppppuVar5);
        if ((undefined8 ******)0xf < ppppppuStack_c0) {
          if ((0xfff < (longlong)ppppppuStack_c0 + 1U) &&
             (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_c8 = (undefined8 ******)0x0;
        ppppppuStack_c0 = (undefined8 ******)0xf;
        local_d8 = (undefined8 *******)((ulonglong)local_d8 & 0xffffffffffffff00);
        if (0xf < uStack_a0) {
          if ((0xfff < uStack_a0 + 1) && (0x1f < (local_b8 - *(longlong *)(local_b8 + -8)) - 8U))
          goto LAB_1e5dcd5931a;
          thunk_FUN_1e5dcd2e250();
        }
        if (uStack_e0 < 0x10) {
          return 1;
        }
        if ((uStack_e0 + 1 < 0x1000) || ((local_f8 - *(longlong *)(local_f8 + -8)) - 8U < 0x20)) {
          thunk_FUN_1e5dcd2e250();
          return 1;
        }
        goto LAB_1e5dcd5932f;
      }
    }
    uStack_80 = uVar1;
    local_88 = uVar3;
    uVar2 = (*DAT_1e5dd3ea218)(param_1,
                               "sodium.aead.chachapoly.decode: invalid key size (must be valid hexstring)"
                              );
    if (0xf < uStack_a0) {
      if ((0xfff < uStack_a0 + 1) && (0x1f < (local_b8 - *(longlong *)(local_b8 + -8)) - 8U)) {
LAB_1e5dcd5931a:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (uStack_e0 < 0x10) {
      return uVar2;
    }
    if (uStack_e0 + 1 < 0x1000) goto LAB_1e5dcd58d6c;
    lVar6 = local_f8 - *(longlong *)(local_f8 + -8);
  }
  if (0x1f < lVar6 - 8U) {
LAB_1e5dcd5932f:
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1e5dcd58d6c:
  thunk_FUN_1e5dcd2e250();
  return uVar2;
}

