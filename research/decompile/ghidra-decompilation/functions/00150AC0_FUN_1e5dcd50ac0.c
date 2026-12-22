/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd50ac0
 * RVA: 0x150AC0
 * Ghidra symbol: FUN_1e5dcd50ac0
 * Signature: undefined FUN_1e5dcd50ac0(void)
 */

undefined8 FUN_1e5dcd50ac0(undefined8 param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined8 ****ppppuVar3;
  int iVar4;
  undefined8 uVar5;
  longlong *****ppppplVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 *****pppppuVar12;
  ulonglong uVar13;
  longlong *****ppppplVar14;
  undefined8 *****pppppuVar15;
  ulonglong local_res18;
  ulonglong local_res20;
  undefined8 ****local_218;
  undefined8 uStack_210;
  ulonglong local_208;
  ulonglong uStack_200;
  undefined8 ****local_1f8;
  longlong ***ppplStack_1f0;
  ulonglong local_1e8;
  ulonglong local_1e0;
  longlong ****local_1d8;
  undefined8 uStack_1d0;
  ulonglong local_1c8;
  ulonglong local_1c0;
  undefined1 local_1b8;
  undefined7 uStack_1b7;
  undefined8 uStack_1b0;
  ulonglong local_1a8;
  ulonglong uStack_1a0;
  undefined8 ****local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  ulonglong uStack_180;
  undefined8 ****local_178 [3];
  undefined1 local_160 [24];
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_148 [16];
  longlong local_138;
  undefined1 local_130 [16];
  uint auStack_120 [16];
  undefined1 auStack_e0 [168];
  
  local_res18 = 0;
  uVar5 = (*DAT_1e5dd3ea2d8)(param_1,1,&local_res18);
  uVar10 = local_res18;
  local_1d8 = (longlong ****)0x0;
  uStack_1d0 = 0;
  local_1c8 = 0;
  local_1c0 = 0;
  if (0x7fffffffffffffff < local_res18) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (local_res18 < 0x10) {
    local_1c8 = local_res18;
    local_1c0 = 0xf;
    FUN_1e5dd16b4d0(&local_1d8,uVar5,local_res18);
    *(undefined1 *)((longlong)&local_1d8 + uVar10) = 0;
    uVar10 = local_1c8;
    uVar13 = local_1c0;
    ppppplVar6 = (longlong *****)local_1d8;
  }
  else {
    uVar13 = local_res18 | 0xf;
    if (uVar13 < 0x8000000000000000) {
      if (uVar13 < 0x16) {
        uVar13 = 0x16;
      }
    }
    else {
      uVar13 = 0x7fffffffffffffff;
    }
    ppppplVar6 = (longlong *****)FUN_1e5dcc108e0(uVar13 + 1);
    local_1c8 = uVar10;
    local_1d8 = (longlong ****)ppppplVar6;
    local_1c0 = uVar13;
    FUN_1e5dd16b4d0(ppppplVar6,uVar5,uVar10);
    *(undefined1 *)((longlong)ppppplVar6 + uVar10) = 0;
  }
  uStack_210 = 0;
  local_208 = 0;
  uStack_200 = 0xf;
  local_218 = (undefined8 ****)0x0;
  uStack_190 = 0;
  local_188 = 0;
  uStack_180 = 0xf;
  local_198 = (undefined8 *****)0x0;
  local_1f8 = (undefined8 ****)0x0;
  ppplStack_1f0 = (longlong ***)0x0;
  local_1e8 = 0;
  local_1e0 = 0;
  ppppplVar14 = &local_1d8;
  if (0xf < uVar13) {
    ppppplVar14 = ppppplVar6;
  }
  if (0x7fffffffffffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (uVar10 < 0x10) {
    local_1e8 = uVar10;
    local_1e0 = 0xf;
    local_1f8 = *ppppplVar14;
    ppplStack_1f0 = (longlong ***)ppppplVar14[1];
  }
  else {
    uVar7 = uVar10 | 0xf;
    uVar11 = 0x7fffffffffffffff;
    if ((uVar7 < 0x8000000000000000) && (uVar11 = uVar7, uVar7 < 0x16)) {
      uVar11 = 0x16;
    }
    local_1f8 = (undefined8 ****)FUN_1e5dcc108e0(uVar11 + 1);
    local_1e8 = uVar10;
    local_1e0 = uVar11;
    FUN_1e5dd16b4d0(local_1f8,ppppplVar14,uVar10 + 1);
  }
  uVar10 = local_1e8;
  local_178[0] = &local_1f8;
  FUN_1e5dcc16ef0(&local_1b8,local_1e8,0);
  pppppuVar12 = &local_198;
  if (0xf < uStack_180) {
    pppppuVar12 = (undefined8 *****)local_198;
  }
  pppppuVar15 = &local_1f8;
  if (0xf < local_1e0) {
    pppppuVar15 = (undefined8 *****)local_1f8;
  }
  puVar8 = &local_1b8;
  if (0xf < uStack_1a0) {
    puVar8 = (undefined1 *)CONCAT71(uStack_1b7,local_1b8);
  }
  iVar4 = FUN_1e5dd055090(puVar8,uVar10,pppppuVar15,local_1e8,pppppuVar12,&local_res20,0,1);
  if (iVar4 != 0) {
    FUN_1e5dcc17240(local_160,"sodium.base64.decode: Error decoding base64");
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_160,&DAT_1e5dd2f1b08);
  }
  if (local_res20 != uVar10) {
    if (local_1a8 < local_res20) {
      FUN_1e5dcc36b40(&local_1b8,local_res20 - local_1a8);
    }
    else {
      local_1a8 = local_res20;
      puVar8 = &local_1b8;
      if (0xf < uStack_1a0) {
        puVar8 = (undefined1 *)CONCAT71(uStack_1b7,local_1b8);
      }
      puVar8[local_res20] = 0;
    }
  }
  FUN_1e5dcc10ce0(&local_1f8);
  if (0xf < uStack_200) {
    if ((0xfff < uStack_200 + 1) &&
       (0x1f < (ulonglong)((longlong)local_218 + (-8 - (longlong)local_218[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_218 = (undefined8 ****)CONCAT71(uStack_1b7,local_1b8);
  uStack_210 = uStack_1b0;
  local_208 = local_1a8;
  uStack_200 = uStack_1a0;
  local_1a8 = 0;
  uStack_1a0 = 0xf;
  local_1b8 = 0;
  if (0xf < uStack_180) {
    if ((0xfff < uStack_180 + 1) &&
       (0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)local_198[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_188 = 0;
  uStack_180 = 0xf;
  local_198 = (undefined8 ****)((ulonglong)local_198 & 0xffffffffffffff00);
  FUN_1e5dcc79690(local_148,1);
  iVar4 = *(int *)(local_138 + 4);
  puVar1 = (uint *)((longlong)auStack_120 + (longlong)iVar4);
  *puVar1 = *puVar1 & 0xfffff9ff;
  puVar1 = (uint *)((longlong)auStack_120 + (longlong)iVar4);
  *puVar1 = *puVar1 | 0x800;
  auStack_e0[*(int *)(local_138 + 4)] = 0x30;
  pppppuVar12 = &local_218;
  if (0xf < uStack_200) {
    pppppuVar12 = (undefined8 *****)local_218;
  }
  pppppuVar15 = (undefined8 *****)(local_208 + (longlong)pppppuVar12);
  for (; pppppuVar12 != pppppuVar15; pppppuVar12 = (undefined8 *****)((longlong)pppppuVar12 + 1)) {
    uVar2 = *(undefined1 *)pppppuVar12;
    puVar9 = (undefined8 *)FUN_1e5dd0a0c5c(local_178,2);
    (*(code *)*puVar9)(local_130 + (longlong)*(int *)(local_138 + 4) + -8,puVar9[1]);
    FUN_1e5dcc37340(&local_138,uVar2);
  }
  FUN_1e5dcc39a80(local_130,&local_198);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
            (local_148);
  if (0xf < uStack_200) {
    if ((0xfff < uStack_200 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_218 + (-8 - (longlong)local_218[-1]))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar10 = uStack_180;
  ppppuVar3 = local_198;
  local_218 = local_198;
  uStack_210 = uStack_190;
  local_208 = local_188;
  uStack_200 = uStack_180;
  local_188 = 0;
  uStack_180 = 0xf;
  local_198 = (undefined8 ****)((ulonglong)local_198 & 0xffffffffffffff00);
  pppppuVar12 = &local_218;
  if (0xf < uVar10) {
    pppppuVar12 = (undefined8 *****)ppppuVar3;
  }
  (*DAT_1e5dd3ea558)(param_1,pppppuVar12);
  if (0xf < uStack_200) {
    if ((0xfff < uStack_200 + 1) &&
       (0x1f < (ulonglong)((longlong)local_218 + (-8 - (longlong)local_218[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_208 = 0;
  uStack_200 = 0xf;
  local_218 = (undefined8 ****)((ulonglong)local_218 & 0xffffffffffffff00);
  if (0xf < uVar13) {
    ppppplVar14 = ppppplVar6;
    if ((0xfff < uVar13 + 1) &&
       (ppppplVar14 = (longlong *****)ppppplVar6[-1],
       0x1f < (ulonglong)((longlong)ppppplVar6 + (-8 - (longlong)ppppplVar14)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppplVar14);
  }
  return 1;
}

