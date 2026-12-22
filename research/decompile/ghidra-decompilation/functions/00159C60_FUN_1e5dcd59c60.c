/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd59c60
 * RVA: 0x159C60
 * Ghidra symbol: FUN_1e5dcd59c60
 * Signature: undefined FUN_1e5dcd59c60(void)
 */

undefined8 FUN_1e5dcd59c60(undefined8 param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined8 ****ppppuVar7;
  undefined8 ****ppppuVar8;
  int iVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined8 *****pppppuVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  undefined8 *****pppppuVar16;
  ulonglong uVar17;
  ulonglong local_res18 [2];
  undefined8 ****local_218;
  undefined8 ***pppuStack_210;
  undefined8 ***local_208;
  undefined8 ***pppuStack_200;
  undefined8 ****local_1f8;
  undefined8 uStack_1f0;
  ulonglong local_1e8;
  ulonglong uStack_1e0;
  undefined8 ****local_1d8;
  undefined8 uStack_1d0;
  ulonglong local_1c8;
  ulonglong local_1c0;
  undefined8 ****local_1b8;
  undefined8 uStack_1b0;
  ulonglong local_1a8;
  ulonglong uStack_1a0;
  undefined8 ***local_198;
  undefined8 ***pppuStack_190;
  ulonglong local_188;
  ulonglong local_180;
  undefined8 ***local_178;
  undefined8 ***pppuStack_170;
  ulonglong local_168;
  ulonglong local_160;
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_158 [16];
  longlong local_148;
  undefined1 local_140 [16];
  uint auStack_130 [16];
  undefined1 auStack_f0 [184];
  
  pppuStack_210 = (undefined8 ****)0x0;
  local_208 = (undefined8 ****)0x0;
  pppuStack_200 = (undefined8 ****)0xf;
  local_218 = (undefined8 *****)0x0;
  iVar9 = (*DAT_1e5dd3ea118)(0,2);
  if (iVar9 == 0) {
    iVar9 = (*DAT_1e5dd3ea118)(param_1,1);
    if (iVar9 == 0) {
      puVar14 = (undefined4 *)thunk_FUN_1e5dd09bee4(0x20);
      FUN_1e5dd05a550(puVar14,0x20);
      uStack_1f0 = 0;
      local_1f8 = (undefined8 ****)FUN_1e5dcc108e0(0x30);
      local_1e8 = 0x20;
      uStack_1e0 = 0x2f;
      uVar3 = puVar14[1];
      uVar4 = puVar14[2];
      uVar5 = puVar14[3];
      *(undefined4 *)local_1f8 = *puVar14;
      *(undefined4 *)((longlong)local_1f8 + 4) = uVar3;
      *(undefined4 *)(local_1f8 + 1) = uVar4;
      *(undefined4 *)((longlong)local_1f8 + 0xc) = uVar5;
      uVar3 = puVar14[5];
      uVar4 = puVar14[6];
      uVar5 = puVar14[7];
      *(undefined4 *)(local_1f8 + 2) = puVar14[4];
      *(undefined4 *)((longlong)local_1f8 + 0x14) = uVar3;
      *(undefined4 *)(local_1f8 + 3) = uVar4;
      *(undefined4 *)((longlong)local_1f8 + 0x1c) = uVar5;
      *(undefined1 *)(local_1f8 + 4) = 0;
      thunk_FUN_1e5dcd2e250(puVar14);
      if ((undefined8 ****)0xf < pppuStack_200) {
        if ((0xfff < (longlong)pppuStack_200 + 1U) &&
           ((undefined1 *)0x1f <
            (undefined1 *)((longlong)local_218 + (-8 - (longlong)local_218[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_218 = local_1f8;
      pppuStack_210 = (undefined8 ***)uStack_1f0;
      local_208 = (undefined8 ***)local_1e8;
      pppuStack_200 = (undefined8 ***)uStack_1e0;
      FUN_1e5dcc79690(local_158,1);
      iVar9 = *(int *)(local_148 + 4);
      puVar1 = (uint *)((longlong)auStack_130 + (longlong)iVar9);
      *puVar1 = *puVar1 & 0xfffff9ff;
      puVar1 = (uint *)((longlong)auStack_130 + (longlong)iVar9);
      *puVar1 = *puVar1 | 0x800;
      auStack_f0[*(int *)(local_148 + 4)] = 0x30;
      pppppuVar12 = &local_218;
      if (0xf < pppuStack_200) {
        pppppuVar12 = (undefined8 *****)local_218;
      }
      pppppuVar16 = (undefined8 *****)((longlong)local_208 + (longlong)pppppuVar12);
      for (; pppppuVar12 != pppppuVar16; pppppuVar12 = (undefined8 *****)((longlong)pppppuVar12 + 1)
          ) {
        uVar2 = *(undefined1 *)pppppuVar12;
        puVar13 = (undefined8 *)FUN_1e5dd0a0c5c(&local_198,2);
        (*(code *)*puVar13)(local_140 + (longlong)*(int *)(local_148 + 4) + -8,puVar13[1]);
        FUN_1e5dcc37340(&local_148,uVar2);
      }
      FUN_1e5dcc39a80(local_140,&local_1b8);
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
                (local_158);
      if (0xf < pppuStack_200) {
        FUN_1e5dcc11830(&local_218,local_218);
      }
      local_218 = local_1b8;
      local_208 = (undefined8 ***)local_1a8;
      pppuStack_200 = (undefined8 ***)uStack_1a0;
      local_1a8 = 0;
      uStack_1a0 = 0xf;
      local_1b8 = (undefined8 ****)((ulonglong)local_1b8 & 0xffffffffffffff00);
      FUN_1e5dcc10ce0(&local_1b8);
      goto LAB_1e5dcd5a76d;
    }
    local_res18[0] = 0;
    uVar10 = (*DAT_1e5dd3ea2d8)(param_1,1,local_res18);
    uVar6 = local_res18[0];
    local_1d8 = (undefined8 *****)0x0;
    uStack_1d0 = 0;
    local_1c8 = 0;
    local_1c0 = 0;
    if (0x7fffffffffffffff < local_res18[0]) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (local_res18[0] < 0x10) {
      local_1c8 = local_res18[0];
      local_1c0 = 0xf;
      FUN_1e5dd16b4d0(&local_1d8,uVar10);
      *(undefined1 *)((longlong)&local_1d8 + uVar6) = 0;
    }
    else {
      uVar17 = local_res18[0] | 0xf;
      uVar15 = 0x7fffffffffffffff;
      if ((uVar17 < 0x8000000000000000) && (uVar15 = uVar17, uVar17 < 0x16)) {
        uVar15 = 0x16;
      }
      pppppuVar12 = (undefined8 *****)FUN_1e5dcc108e0(uVar15 + 1);
      local_1c8 = uVar6;
      local_1d8 = pppppuVar12;
      local_1c0 = uVar15;
      FUN_1e5dd16b4d0(pppppuVar12,uVar10);
      *(undefined1 *)((longlong)pppppuVar12 + uVar6) = 0;
    }
    uVar10 = FUN_1e5dcc0f400(&local_1b8,&local_1d8);
    pppppuVar12 = (undefined8 *****)FUN_1e5dcd59670(&local_1f8,uVar10);
    if (&local_218 != pppppuVar12) {
      if ((undefined8 ****)0xf < pppuStack_200) {
        if ((0xfff < (longlong)pppuStack_200 + 1U) &&
           ((undefined1 *)0x1f <
            (undefined1 *)((longlong)local_218 + (-8 - (longlong)local_218[-1]))))
        goto LAB_1e5dcd5a877;
        thunk_FUN_1e5dcd2e250();
      }
      local_218 = *pppppuVar12;
      pppuStack_210 = pppppuVar12[1];
      local_208 = pppppuVar12[2];
      pppuStack_200 = pppppuVar12[3];
      pppppuVar12[2] = (undefined8 ****)0x0;
      pppppuVar12[3] = (undefined8 ****)0xf;
      *(undefined1 *)pppppuVar12 = 0;
    }
    if (0xf < uStack_1e0) {
      if ((0xfff < uStack_1e0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1f8 + (-8 - (longlong)local_1f8[-1])))) {
LAB_1e5dcd5a877:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_1e8 = 0;
    uStack_1e0 = 0xf;
    local_1f8 = (undefined8 ****)((ulonglong)local_1f8 & 0xffffffffffffff00);
    FUN_1e5dcc79690(local_158,1);
    iVar9 = *(int *)(local_148 + 4);
    puVar1 = (uint *)((longlong)auStack_130 + (longlong)iVar9);
    *puVar1 = *puVar1 & 0xfffff9ff;
    puVar1 = (uint *)((longlong)auStack_130 + (longlong)iVar9);
    *puVar1 = *puVar1 | 0x800;
    auStack_f0[*(int *)(local_148 + 4)] = 0x30;
    pppppuVar12 = &local_218;
    if ((undefined8 ****)0xf < pppuStack_200) {
      pppppuVar12 = (undefined8 *****)local_218;
    }
    pppppuVar16 = (undefined8 *****)((longlong)local_208 + (longlong)pppppuVar12);
    for (; pppppuVar12 != pppppuVar16; pppppuVar12 = (undefined8 *****)((longlong)pppppuVar12 + 1))
    {
      uVar2 = *(undefined1 *)pppppuVar12;
      puVar13 = (undefined8 *)FUN_1e5dd0a0c5c(&local_198,2);
      (*(code *)*puVar13)(local_140 + (longlong)*(int *)(local_148 + 4) + -8,puVar13[1]);
      FUN_1e5dcc37340(&local_148,uVar2);
    }
    FUN_1e5dcc39a80(local_140,&local_1f8);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
              (local_158);
    if ((undefined8 ****)0xf < pppuStack_200) {
      if ((0xfff < (longlong)pppuStack_200 + 1U) &&
         ((undefined1 *)0x1f < (undefined1 *)((longlong)local_218 + (-8 - (longlong)local_218[-1])))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_218 = local_1f8;
    local_208 = (undefined8 ***)local_1e8;
    pppuStack_200 = (undefined8 ***)uStack_1e0;
    local_1e8 = 0;
    uStack_1e0 = 0xf;
    local_1f8 = (undefined8 ****)((ulonglong)local_1f8 & 0xffffffffffffff00);
    if (local_1c0 < 0x10) goto LAB_1e5dcd5a76d;
    pppppuVar12 = (undefined8 *****)local_1d8;
    if ((0xfff < local_1c0 + 1) &&
       (pppppuVar12 = (undefined8 *****)local_1d8[-1],
       0x1f < (ulonglong)((longlong)local_1d8 + (-8 - (longlong)local_1d8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    local_res18[0] = 0;
    uVar10 = (*DAT_1e5dd3ea2d8)(param_1,1,local_res18);
    local_1b8 = (undefined8 *****)0x0;
    uStack_1b0 = 0;
    local_1a8 = 0;
    uStack_1a0 = 0;
    FUN_1e5dcc0ca90(&local_1b8,uVar10,local_res18[0]);
    local_res18[0] = 0;
    uVar10 = (*DAT_1e5dd3ea2d8)(param_1,2,local_res18);
    local_1d8 = (undefined8 *****)0x0;
    uStack_1d0 = 0;
    local_1c8 = 0;
    local_1c0 = 0;
    FUN_1e5dcc0ca90(&local_1d8,uVar10,local_res18[0]);
    uVar6 = local_1c8;
    ppppuVar7 = local_1d8;
    local_198 = (undefined8 ***)0x0;
    pppuStack_190 = (undefined8 ****)0x0;
    local_188 = 0;
    local_180 = 0;
    pppppuVar12 = &local_1d8;
    if (0xf < local_1c0) {
      pppppuVar12 = (undefined8 *****)local_1d8;
    }
    if (0x7fffffffffffffff < local_1c8) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (local_1c8 < 0x10) {
      local_188 = local_1c8;
      local_180 = 0xf;
      local_198 = *pppppuVar12;
      pppuStack_190 = pppppuVar12[1];
    }
    else {
      uVar15 = local_1c8 | 0xf;
      if (uVar15 < 0x8000000000000000) {
        if (uVar15 < 0x16) {
          uVar15 = 0x16;
        }
      }
      else {
        uVar15 = 0x7fffffffffffffff;
      }
      local_198 = (undefined8 ***)FUN_1e5dcc108e0(uVar15 + 1);
      local_188 = uVar6;
      local_180 = uVar15;
      FUN_1e5dd16b4d0(local_198,pppppuVar12,uVar6 + 1);
    }
    uVar15 = uStack_1a0;
    uVar6 = local_1a8;
    ppppuVar8 = local_1b8;
    local_178 = (undefined8 ***)0x0;
    pppuStack_170 = (undefined8 ****)0x0;
    local_168 = 0;
    local_160 = 0;
    pppppuVar12 = &local_1b8;
    if (0xf < uStack_1a0) {
      pppppuVar12 = (undefined8 *****)local_1b8;
    }
    if (0x7fffffffffffffff < local_1a8) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (local_1a8 < 0x10) {
      local_168 = local_1a8;
      local_160 = 0xf;
      local_178 = *pppppuVar12;
      pppuStack_170 = pppppuVar12[1];
    }
    else {
      uVar11 = local_1a8 | 0xf;
      uVar17 = 0x7fffffffffffffff;
      if ((uVar11 < 0x8000000000000000) && (uVar17 = uVar11, uVar11 < 0x16)) {
        uVar17 = 0x16;
      }
      local_178 = (undefined8 ***)FUN_1e5dcc108e0(uVar17 + 1);
      local_168 = uVar6;
      local_160 = uVar17;
      FUN_1e5dd16b4d0(local_178,pppppuVar12,uVar6 + 1);
    }
    pppppuVar12 = (undefined8 *****)FUN_1e5dcd59960(&local_1f8,&local_178);
    if (&local_218 != pppppuVar12) {
      if ((undefined8 ****)0xf < pppuStack_200) {
        if ((0xfff < (longlong)pppuStack_200 + 1U) &&
           ((undefined1 *)0x1f <
            (undefined1 *)((longlong)local_218 + (-8 - (longlong)local_218[-1]))))
        goto LAB_1e5dcd5a819;
        thunk_FUN_1e5dcd2e250();
      }
      local_218 = *pppppuVar12;
      pppuStack_210 = pppppuVar12[1];
      local_208 = pppppuVar12[2];
      pppuStack_200 = pppppuVar12[3];
      pppppuVar12[2] = (undefined8 ****)0x0;
      pppppuVar12[3] = (undefined8 ****)0xf;
      *(undefined1 *)pppppuVar12 = 0;
    }
    if (0xf < uStack_1e0) {
      if ((0xfff < uStack_1e0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1f8 + (-8 - (longlong)local_1f8[-1])))) {
LAB_1e5dcd5a819:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_1e8 = 0;
    uStack_1e0 = 0xf;
    local_1f8 = (undefined8 ****)((ulonglong)local_1f8 & 0xffffffffffffff00);
    FUN_1e5dcc79690(local_158,1);
    iVar9 = *(int *)(local_148 + 4);
    puVar1 = (uint *)((longlong)auStack_130 + (longlong)iVar9);
    *puVar1 = *puVar1 & 0xfffff9ff;
    puVar1 = (uint *)((longlong)auStack_130 + (longlong)iVar9);
    *puVar1 = *puVar1 | 0x800;
    auStack_f0[*(int *)(local_148 + 4)] = 0x30;
    pppppuVar12 = &local_218;
    if ((undefined8 ****)0xf < pppuStack_200) {
      pppppuVar12 = (undefined8 *****)local_218;
    }
    pppppuVar16 = (undefined8 *****)((longlong)local_208 + (longlong)pppppuVar12);
    for (; pppppuVar12 != pppppuVar16; pppppuVar12 = (undefined8 *****)((longlong)pppppuVar12 + 1))
    {
      uVar2 = *(undefined1 *)pppppuVar12;
      puVar13 = (undefined8 *)FUN_1e5dd0a0c5c(&local_198,2);
      (*(code *)*puVar13)(local_140 + (longlong)*(int *)(local_148 + 4) + -8,puVar13[1]);
      FUN_1e5dcc37340(&local_148,uVar2);
    }
    FUN_1e5dcc39a80(local_140,&local_1f8);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
              (local_158);
    if ((undefined8 ****)0xf < pppuStack_200) {
      if ((0xfff < (longlong)pppuStack_200 + 1U) &&
         ((undefined1 *)0x1f < (undefined1 *)((longlong)local_218 + (-8 - (longlong)local_218[-1])))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_218 = local_1f8;
    local_208 = (undefined8 ***)local_1e8;
    pppuStack_200 = (undefined8 ***)uStack_1e0;
    local_1e8 = 0;
    uStack_1e0 = 0xf;
    local_1f8 = (undefined8 ****)((ulonglong)local_1f8 & 0xffffffffffffff00);
    if (0xf < local_1c0) {
      if ((0xfff < local_1c0 + 1) &&
         (0x1f < (ulonglong)((longlong)ppppuVar7 + (-8 - (longlong)ppppuVar7[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (uVar15 < 0x10) goto LAB_1e5dcd5a76d;
    pppppuVar12 = (undefined8 *****)ppppuVar8;
    if ((0xfff < uVar15 + 1) &&
       (pppppuVar12 = (undefined8 *****)ppppuVar8[-1],
       0x1f < (ulonglong)((longlong)ppppuVar8 + (-8 - (longlong)pppppuVar12)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_1e5dcd2e250(pppppuVar12);
LAB_1e5dcd5a76d:
  pppppuVar12 = &local_218;
  if (0xf < pppuStack_200) {
    pppppuVar12 = (undefined8 *****)local_218;
  }
  (*DAT_1e5dd3ea558)(param_1,pppppuVar12);
  if (0xf < pppuStack_200) {
    if ((0xfff < (longlong)pppuStack_200 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_218 + (-8 - (longlong)local_218[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return 1;
}

