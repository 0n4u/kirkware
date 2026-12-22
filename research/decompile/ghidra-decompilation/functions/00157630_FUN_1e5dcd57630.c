/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd57630
 * RVA: 0x157630
 * Ghidra symbol: FUN_1e5dcd57630
 * Signature: undefined FUN_1e5dcd57630(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_1e5dcd57630(undefined8 param_1)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined8 *******pppppppuVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 local_res18;
  undefined1 *local_res20;
  longlong local_148;
  longlong lStack_140;
  longlong local_138;
  ulonglong uStack_130;
  longlong local_128;
  longlong lStack_120;
  longlong local_118;
  ulonglong uStack_110;
  undefined8 *******local_108;
  undefined8 ******ppppppuStack_100;
  undefined8 ******local_f8;
  undefined8 ******ppppppuStack_f0;
  longlong local_e8;
  longlong lStack_e0;
  longlong local_d8;
  ulonglong uStack_d0;
  undefined1 local_c8;
  undefined7 uStack_c7;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  undefined1 local_58 [56];
  
  local_res18 = 0;
  uVar3 = (*DAT_1e5dd3ea2d8)(param_1,1,&local_res18);
  local_148 = 0;
  lStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0;
  FUN_1e5dcc0ca90(&local_148,uVar3);
  uVar3 = local_b8;
  uVar8 = uStack_b0;
  if (local_138 == 0) {
LAB_1e5dcd57695:
    uStack_b0 = uVar8;
    local_b8 = uVar3;
    uVar2 = (*DAT_1e5dd3ea218)(param_1,
                               "sodium.aead.chachapoly.decrypt: invalid input size (must be valid hexstring)"
                              );
    if (uStack_130 < 0x10) {
      return uVar2;
    }
    if (uStack_130 + 1 < 0x1000) goto LAB_1e5dcd576df;
    lVar7 = local_148 - *(longlong *)(local_148 + -8);
  }
  else {
    plVar4 = (longlong *)FUN_1e5dcd4ed80(&local_c8,&local_148);
    if (&local_148 != plVar4) {
      if (0xf < uStack_130) {
        if ((0xfff < uStack_130 + 1) && (0x1f < (local_148 - *(longlong *)(local_148 + -8)) - 8U))
        goto LAB_1e5dcd57ec0;
        thunk_FUN_1e5dcd2e250();
      }
      local_148 = *plVar4;
      lStack_140 = plVar4[1];
      local_138 = plVar4[2];
      uStack_130 = plVar4[3];
      plVar4[2] = 0;
      plVar4[3] = 0xf;
      *(undefined1 *)plVar4 = 0;
    }
    if (0xf < uStack_b0) {
      if ((0xfff < uStack_b0 + 1) &&
         (0x1f < (CONCAT71(uStack_c7,local_c8) - *(longlong *)(CONCAT71(uStack_c7,local_c8) + -8)) -
                 8U)) {
LAB_1e5dcd57ec0:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    uVar3 = 0;
    uVar8 = 0xf;
    local_b8 = 0;
    uStack_b0 = 0xf;
    local_c8 = 0;
    if (local_138 == 0) goto LAB_1e5dcd57695;
    local_res18 = 0;
    uVar5 = (*DAT_1e5dd3ea2d8)(param_1,2,&local_res18);
    local_128 = 0;
    lStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0;
    FUN_1e5dcc0ca90(&local_128,uVar5);
    uVar5 = local_b8;
    uVar1 = uStack_b0;
    if (local_118 == 0) {
LAB_1e5dcd57826:
      uStack_b0 = uVar1;
      local_b8 = uVar5;
      uVar2 = (*DAT_1e5dd3ea218)(param_1,
                                 "sodium.aead.chachapoly.decrypt: invalid key size (must be valid hexstring)"
                                );
      if (0xf < uStack_110) {
        if (0xfff < uStack_110 + 1) {
          lVar7 = local_128 - *(longlong *)(local_128 + -8);
LAB_1e5dcd5786a:
          if (0x1f < lVar7 - 8U) {
LAB_1e5dcd57f3e:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
LAB_1e5dcd57870:
        thunk_FUN_1e5dcd2e250();
      }
    }
    else {
      plVar4 = (longlong *)FUN_1e5dcd4ed80(&local_c8,&local_128);
      if (&local_128 != plVar4) {
        if (0xf < uStack_110) {
          if ((0xfff < uStack_110 + 1) && (0x1f < (local_128 - *(longlong *)(local_128 + -8)) - 8U))
          goto LAB_1e5dcd57ed5;
          thunk_FUN_1e5dcd2e250();
        }
        local_128 = *plVar4;
        lStack_120 = plVar4[1];
        local_118 = plVar4[2];
        uStack_110 = plVar4[3];
        plVar4[2] = 0;
        plVar4[3] = 0xf;
        *(undefined1 *)plVar4 = 0;
      }
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           (0x1f < (CONCAT71(uStack_c7,local_c8) - *(longlong *)(CONCAT71(uStack_c7,local_c8) + -8))
                   - 8U)) {
LAB_1e5dcd57ed5:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_b8 = 0;
      uStack_b0 = 0xf;
      local_c8 = 0;
      uVar5 = uVar3;
      uVar1 = uVar8;
      if (local_118 == 0) goto LAB_1e5dcd57826;
      local_res18 = 0;
      uVar5 = (*DAT_1e5dd3ea2d8)(param_1,1,&local_res18);
      local_e8 = 0;
      lStack_e0 = 0;
      local_d8 = 0;
      uStack_d0 = 0;
      FUN_1e5dcc0ca90(&local_e8,uVar5);
      uVar5 = local_b8;
      uVar1 = uStack_b0;
      if (local_d8 != 0) {
        plVar4 = (longlong *)FUN_1e5dcd4ed80(&local_c8,&local_e8);
        if (&local_e8 != plVar4) {
          if (0xf < uStack_d0) {
            if ((0xfff < uStack_d0 + 1) && (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U))
            goto LAB_1e5dcd57eea;
            thunk_FUN_1e5dcd2e250();
          }
          local_e8 = *plVar4;
          lStack_e0 = plVar4[1];
          local_d8 = plVar4[2];
          uStack_d0 = plVar4[3];
          plVar4[2] = 0;
          plVar4[3] = 0xf;
          *(undefined1 *)plVar4 = 0;
        }
        if (0xf < uStack_b0) {
          if ((0xfff < uStack_b0 + 1) &&
             (0x1f < (CONCAT71(uStack_c7,local_c8) -
                     *(longlong *)(CONCAT71(uStack_c7,local_c8) + -8)) - 8U)) {
LAB_1e5dcd57eea:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_b8 = 0;
        uStack_b0 = 0xf;
        local_c8 = 0;
        uVar5 = uVar3;
        uVar1 = uVar8;
        if (local_d8 != 0) {
          ppppppuStack_100 = (undefined8 ******)0x0;
          local_f8 = (undefined8 ******)0x0;
          ppppppuStack_f0 = (undefined8 ******)0xf;
          local_108 = (undefined8 *******)0x0;
          FUN_1e5dcc0f400(local_98,&local_e8);
          local_res20 = local_78;
          FUN_1e5dcc0f400(local_78,&local_128);
          uVar3 = FUN_1e5dcc0f400(local_58,&local_148);
          pppppppuVar6 = (undefined8 *******)FUN_1e5dcd57280(&local_c8,uVar3);
          if (&local_108 != (undefined8 ********)pppppppuVar6) {
            if ((undefined8 ******)0xf < ppppppuStack_f0) {
              if ((0xfff < (longlong)ppppppuStack_f0 + 1U) &&
                 (0x1f < (ulonglong)((longlong)local_108 + (-8 - (longlong)local_108[-1]))))
              goto LAB_1e5dcd57eff;
              thunk_FUN_1e5dcd2e250();
            }
            local_108 = (undefined8 *******)*pppppppuVar6;
            ppppppuStack_100 = pppppppuVar6[1];
            local_f8 = pppppppuVar6[2];
            ppppppuStack_f0 = pppppppuVar6[3];
            pppppppuVar6[2] = (undefined8 ******)0x0;
            pppppppuVar6[3] = (undefined8 ******)0xf;
            *(undefined1 *)pppppppuVar6 = 0;
          }
          if (0xf < uStack_b0) {
            if ((0xfff < uStack_b0 + 1) &&
               (0x1f < (CONCAT71(uStack_c7,local_c8) -
                       *(longlong *)(CONCAT71(uStack_c7,local_c8) + -8)) - 8U)) {
LAB_1e5dcd57eff:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_b8 = 0;
          uStack_b0 = 0xf;
          local_c8 = 0;
          pppppppuVar6 = &local_108;
          if ((undefined8 ******)0xf < ppppppuStack_f0) {
            pppppppuVar6 = local_108;
          }
          (*DAT_1e5dd3ea558)(param_1,pppppppuVar6);
          if ((undefined8 ******)0xf < ppppppuStack_f0) {
            if ((0xfff < (longlong)ppppppuStack_f0 + 1U) &&
               (0x1f < (ulonglong)((longlong)local_108 + (-8 - (longlong)local_108[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_f8 = (undefined8 ******)0x0;
          ppppppuStack_f0 = (undefined8 ******)0xf;
          local_108 = (undefined8 *******)((ulonglong)local_108 & 0xffffffffffffff00);
          if (0xf < uStack_d0) {
            if ((0xfff < uStack_d0 + 1) && (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U))
            goto LAB_1e5dcd57f29;
            thunk_FUN_1e5dcd2e250();
          }
          if (0xf < uStack_110) {
            if ((0xfff < uStack_110 + 1) &&
               (0x1f < (local_128 - *(longlong *)(local_128 + -8)) - 8U)) goto LAB_1e5dcd57f3e;
            thunk_FUN_1e5dcd2e250();
          }
          if (uStack_130 < 0x10) {
            return 1;
          }
          if ((uStack_130 + 1 < 0x1000) || ((local_148 - *(longlong *)(local_148 + -8)) - 8U < 0x20)
             ) {
            thunk_FUN_1e5dcd2e250();
            return 1;
          }
          goto LAB_1e5dcd57f53;
        }
      }
      uStack_b0 = uVar1;
      local_b8 = uVar5;
      uVar2 = (*DAT_1e5dd3ea218)(param_1,
                                 "sodium.aead.chachapoly.decrypt: invalid nonce size (must be valid hexstring)"
                                );
      if (0xf < uStack_d0) {
        if ((0xfff < uStack_d0 + 1) && (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U)) {
LAB_1e5dcd57f29:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uStack_110) {
        if (0xfff < uStack_110 + 1) {
          lVar7 = local_128 - *(longlong *)(local_128 + -8);
          goto LAB_1e5dcd5786a;
        }
        goto LAB_1e5dcd57870;
      }
    }
    if (uStack_130 < 0x10) {
      return uVar2;
    }
    if (uStack_130 + 1 < 0x1000) goto LAB_1e5dcd576df;
    lVar7 = local_148 - *(longlong *)(local_148 + -8);
  }
  if (0x1f < lVar7 - 8U) {
LAB_1e5dcd57f53:
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1e5dcd576df:
  thunk_FUN_1e5dcd2e250();
  return uVar2;
}

