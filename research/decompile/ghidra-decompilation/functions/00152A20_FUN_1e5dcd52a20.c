/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd52a20
 * RVA: 0x152A20
 * Ghidra symbol: FUN_1e5dcd52a20
 * Signature: undefined FUN_1e5dcd52a20(void)
 */

undefined4 FUN_1e5dcd52a20(undefined8 param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  longlong ****pppplVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 ****ppppuVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong ****pppplVar14;
  ulonglong local_res10;
  undefined8 ***local_res18;
  undefined8 ***local_1b8;
  longlong **pplStack_1b0;
  ulonglong local_1a8;
  ulonglong local_1a0;
  longlong ***local_198;
  undefined8 uStack_190;
  ulonglong local_188;
  ulonglong local_180;
  undefined1 local_178;
  undefined7 uStack_177;
  undefined8 local_168;
  ulonglong local_160;
  undefined1 local_158 [32];
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_138 [16];
  longlong local_128;
  undefined1 local_120 [16];
  uint auStack_110 [16];
  undefined1 auStack_d0 [152];
  
  local_res10 = 0;
  uVar2 = 1;
  uVar4 = (*DAT_1e5dd3ea2d8)(param_1,1,&local_res10);
  uVar11 = local_res10;
  local_198 = (longlong ***)0x0;
  uStack_190 = 0;
  local_188 = 0;
  local_180 = 0;
  if (0x7fffffffffffffff < local_res10) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (local_res10 < 0x10) {
    local_188 = local_res10;
    local_180 = 0xf;
    FUN_1e5dd16b4d0(&local_198,uVar4);
    *(undefined1 *)((longlong)&local_198 + uVar11) = 0;
    uVar11 = local_188;
    uVar13 = local_180;
    pppplVar5 = (longlong ****)local_198;
  }
  else {
    uVar13 = local_res10 | 0xf;
    if (uVar13 < 0x8000000000000000) {
      if (uVar13 < 0x16) {
        uVar13 = 0x16;
      }
    }
    else {
      uVar13 = 0x7fffffffffffffff;
    }
    pppplVar5 = (longlong ****)FUN_1e5dcc108e0(uVar13 + 1);
    local_188 = uVar11;
    local_198 = (longlong ***)pppplVar5;
    local_180 = uVar13;
    FUN_1e5dd16b4d0(pppplVar5,uVar4);
    *(undefined1 *)((longlong)pppplVar5 + uVar11) = 0;
  }
  if (uVar11 == 0) {
    uVar2 = (*DAT_1e5dd3ea218)(param_1,"sodium.hash.enc256: invalid input size");
  }
  else {
    local_1b8 = (undefined8 ***)0x0;
    pplStack_1b0 = (longlong **)0x0;
    local_1a8 = 0;
    local_1a0 = 0;
    pppplVar14 = &local_198;
    if (0xf < uVar13) {
      pppplVar14 = pppplVar5;
    }
    if (0x7fffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar11 < 0x10) {
      local_1a0 = 0xf;
      local_1b8 = *pppplVar14;
      pplStack_1b0 = (longlong **)pppplVar14[1];
      local_1a8 = uVar11;
    }
    else {
      uVar6 = uVar11 | 0xf;
      uVar12 = 0x7fffffffffffffff;
      if ((uVar6 < 0x8000000000000000) && (uVar12 = uVar6, uVar6 < 0x16)) {
        uVar12 = 0x16;
      }
      local_1b8 = (undefined8 ***)FUN_1e5dcc108e0(uVar12 + 1);
      local_1a8 = uVar11;
      local_1a0 = uVar12;
      FUN_1e5dd16b4d0(local_1b8,pppplVar14,uVar11 + 1);
    }
    local_res18 = &local_1b8;
    lVar7 = thunk_FUN_1e5dd09bee4(0x20);
    ppppuVar9 = &local_1b8;
    if (0xf < local_1a0) {
      ppppuVar9 = (undefined8 ****)local_1b8;
    }
    iVar3 = FUN_1e5dd05ccd0(lVar7,ppppuVar9,local_1a8);
    if (iVar3 != 0) {
      thunk_FUN_1e5dcd2e250(lVar7);
      FUN_1e5dcc17240(local_158,"sodium.hash.enc256: Couldn\'t hash");
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_158,&DAT_1e5dd2f1b08);
    }
    FUN_1e5dcc79690(local_138,1);
    iVar3 = *(int *)(local_128 + 4);
    puVar1 = (uint *)((longlong)auStack_110 + (longlong)iVar3);
    *puVar1 = *puVar1 & 0xfffff9ff;
    puVar1 = (uint *)((longlong)auStack_110 + (longlong)iVar3);
    *puVar1 = *puVar1 | 0x800;
    auStack_d0[*(int *)(local_128 + 4)] = 0x30;
    uVar11 = 0;
    do {
      puVar8 = (undefined8 *)FUN_1e5dd0a0c5c(local_158,2);
      (*(code *)*puVar8)(local_120 + (longlong)*(int *)(local_128 + 4) + -8,puVar8[1]);
      FUN_1e5dcd2c090(&local_128,*(undefined1 *)(lVar7 + uVar11));
      uVar11 = uVar11 + 1;
    } while (uVar11 < 0x20);
    FUN_1e5dcc39a80(local_120,&local_178);
    thunk_FUN_1e5dcd2e250(lVar7);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
              (local_138);
    FUN_1e5dcc10ce0(&local_1b8);
    puVar10 = &local_178;
    if (0xf < local_160) {
      puVar10 = (undefined1 *)CONCAT71(uStack_177,local_178);
    }
    (*DAT_1e5dd3ea558)(param_1,puVar10);
    if (0xf < local_160) {
      if (0xfff < local_160 + 1) {
        if (0x1f < (CONCAT71(uStack_177,local_178) -
                   *(longlong *)(CONCAT71(uStack_177,local_178) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_168 = 0;
    local_160 = 0xf;
    local_178 = 0;
  }
  if (0xf < uVar13) {
    pppplVar14 = pppplVar5;
    if (0xfff < uVar13 + 1) {
      pppplVar14 = (longlong ****)pppplVar5[-1];
      if (0x1f < (ulonglong)((longlong)pppplVar5 + (-8 - (longlong)pppplVar14))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250(pppplVar14);
  }
  return uVar2;
}

