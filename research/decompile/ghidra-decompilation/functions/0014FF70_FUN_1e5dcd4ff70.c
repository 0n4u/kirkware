/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4ff70
 * RVA: 0x14FF70
 * Ghidra symbol: FUN_1e5dcd4ff70
 * Signature: undefined FUN_1e5dcd4ff70(void)
 */

undefined8 FUN_1e5dcd4ff70(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong *****ppppplVar3;
  ulonglong uVar4;
  undefined8 *****pppppuVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 *****pppppuVar10;
  longlong *****ppppplVar11;
  ulonglong local_res18;
  ulonglong local_res20;
  undefined8 ****local_108;
  undefined8 uStack_100;
  ulonglong local_f8;
  ulonglong uStack_f0;
  undefined8 ****local_e8;
  longlong ***ppplStack_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  longlong ****local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  undefined8 ****local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 ****local_68;
  undefined1 local_58 [32];
  
  local_res18 = 0;
  uVar2 = (*DAT_1e5dd3ea2d8)(param_1,1,&local_res18);
  uVar7 = local_res18;
  local_c8 = (longlong ****)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  if (0x7fffffffffffffff < local_res18) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (local_res18 < 0x10) {
    local_b8 = local_res18;
    local_b0 = 0xf;
    FUN_1e5dd16b4d0(&local_c8,uVar2,local_res18);
    *(undefined1 *)((longlong)&local_c8 + uVar7) = 0;
    uVar7 = local_b8;
    uVar9 = local_b0;
    ppppplVar3 = (longlong *****)local_c8;
  }
  else {
    uVar9 = local_res18 | 0xf;
    if (uVar9 < 0x8000000000000000) {
      if (uVar9 < 0x16) {
        uVar9 = 0x16;
      }
    }
    else {
      uVar9 = 0x7fffffffffffffff;
    }
    ppppplVar3 = (longlong *****)FUN_1e5dcc108e0(uVar9 + 1);
    local_b8 = uVar7;
    local_c8 = (longlong ****)ppppplVar3;
    local_b0 = uVar9;
    FUN_1e5dd16b4d0(ppppplVar3,uVar2,uVar7);
    *(undefined1 *)((longlong)ppppplVar3 + uVar7) = 0;
  }
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0xf;
  local_108 = (undefined8 ****)0x0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0xf;
  local_88 = (undefined8 *****)0x0;
  local_e8 = (undefined8 ****)0x0;
  ppplStack_e0 = (longlong ***)0x0;
  local_d8 = 0;
  local_d0 = 0;
  ppppplVar11 = &local_c8;
  if (0xf < uVar9) {
    ppppplVar11 = ppppplVar3;
  }
  if (uVar7 < 0x8000000000000000) {
    if (uVar7 < 0x10) {
      local_d0 = 0xf;
      local_e8 = *ppppplVar11;
      ppplStack_e0 = (longlong ***)ppppplVar11[1];
      local_d8 = uVar7;
    }
    else {
      uVar4 = uVar7 | 0xf;
      uVar8 = 0x7fffffffffffffff;
      if ((uVar4 < 0x8000000000000000) && (uVar8 = uVar4, uVar4 < 0x16)) {
        uVar8 = 0x16;
      }
      local_e8 = (undefined8 ****)FUN_1e5dcc108e0(uVar8 + 1);
      local_d8 = uVar7;
      local_d0 = uVar8;
      FUN_1e5dd16b4d0(local_e8,ppppplVar11,uVar7 + 1);
    }
    uVar7 = local_d8;
    local_68 = &local_e8;
    FUN_1e5dcc16ef0(&local_a8,local_d8,0);
    pppppuVar5 = &local_88;
    if (0xf < uStack_70) {
      pppppuVar5 = (undefined8 *****)local_88;
    }
    pppppuVar10 = &local_e8;
    if (0xf < local_d0) {
      pppppuVar10 = (undefined8 *****)local_e8;
    }
    puVar6 = &local_a8;
    if (0xf < uStack_90) {
      puVar6 = (undefined1 *)CONCAT71(uStack_a7,local_a8);
    }
    iVar1 = FUN_1e5dd055090(puVar6,uVar7,pppppuVar10,local_d8,pppppuVar5,&local_res20,0,1);
    if (iVar1 == 0) {
      if (local_res20 != uVar7) {
        if (local_98 < local_res20) {
          FUN_1e5dcc36b40(&local_a8,local_res20 - local_98);
        }
        else {
          local_98 = local_res20;
          puVar6 = &local_a8;
          if (0xf < uStack_90) {
            puVar6 = (undefined1 *)CONCAT71(uStack_a7,local_a8);
          }
          puVar6[local_res20] = 0;
        }
      }
      FUN_1e5dcc10ce0(&local_e8);
      if (0xf < uStack_f0) {
        if (0xfff < uStack_f0 + 1) {
          if (0x1f < (ulonglong)((longlong)local_108 + (-8 - (longlong)local_108[-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_108 = (undefined8 ****)CONCAT71(uStack_a7,local_a8);
      uStack_100 = uStack_a0;
      local_f8 = local_98;
      uStack_f0 = uStack_90;
      local_98 = 0;
      uStack_90 = 0xf;
      local_a8 = 0;
      if (0xf < uStack_70) {
        if (0xfff < uStack_70 + 1) {
          if (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_78 = 0;
      uStack_70 = 0xf;
      local_88 = (undefined8 ****)((ulonglong)local_88 & 0xffffffffffffff00);
      pppppuVar5 = &local_108;
      if (0xf < uStack_f0) {
        pppppuVar5 = (undefined8 *****)local_108;
      }
      (*DAT_1e5dd3ea558)(param_1,pppppuVar5);
      if (0xf < uStack_f0) {
        if (0xfff < uStack_f0 + 1) {
          if (0x1f < (ulonglong)((longlong)local_108 + (-8 - (longlong)local_108[-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_f8 = 0;
      uStack_f0 = 0xf;
      local_108 = (undefined8 ****)((ulonglong)local_108 & 0xffffffffffffff00);
      if (0xf < uVar9) {
        ppppplVar11 = ppppplVar3;
        if (0xfff < uVar9 + 1) {
          ppppplVar11 = (longlong *****)ppppplVar3[-1];
          if (0x1f < (ulonglong)((longlong)ppppplVar3 + (-8 - (longlong)ppppplVar11))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_1e5dcd2e250(ppppplVar11);
      }
      return 1;
    }
    FUN_1e5dcc17240(local_58,"sodium.base64.decode: Error decoding base64");
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_58,&DAT_1e5dd2f1b08);
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05ce0();
}

