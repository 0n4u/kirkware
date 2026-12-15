/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7dd50
 * RVA: 0x27DD50
 * Ghidra symbol: FUN_1e5dce7dd50
 * Signature: undefined FUN_1e5dce7dd50(void)
 */

void FUN_1e5dce7dd50(longlong param_1,longlong param_2,int param_3)

{
  undefined *puVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulonglong *puVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined8 *****pppppuVar9;
  ulonglong *****pppppuVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong ****local_238;
  longlong lStack_230;
  ulonglong local_228;
  ulonglong uStack_220;
  undefined8 ****local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  ulonglong uStack_200;
  ulonglong ***local_1f8;
  ulonglong ***pppuStack_1f0;
  ulonglong local_1e8;
  ulonglong uStack_1e0;
  int local_1d8;
  ulonglong local_1d0;
  ulonglong uStack_1c8;
  ulonglong local_1c0;
  ulonglong uStack_1b8;
  ulonglong local_1b0;
  ulonglong uStack_1a8;
  ulonglong local_1a0;
  ulonglong uStack_198;
  ulonglong local_190;
  ulonglong uStack_188;
  ulonglong local_180;
  ulonglong uStack_178;
  longlong local_170 [3];
  ulonglong local_158;
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_148 [16];
  undefined1 local_138 [8];
  undefined1 local_130 [264];
  
  lStack_230 = 0;
  local_228 = 0;
  uStack_220 = 0xf;
  local_238 = (ulonglong ****)0x0;
  bVar2 = false;
  if (param_3 == 2) {
    bVar2 = false;
    if (*(char *)(param_1 + 0x108) != '\0') {
      bVar2 = true;
    }
  }
  puVar1 = (&PTR_s_Success_1e5dd25b1c0)[param_3];
  uVar4 = FUN_1e5dce7cd90(local_170);
  puVar5 = (undefined8 *)FUN_1e5dcc20e50(uVar4,0,&DAT_1e5dd262254);
  local_218 = (undefined8 ****)*puVar5;
  uStack_210 = puVar5[1];
  local_208 = puVar5[2];
  uStack_200 = puVar5[3];
  puVar5[3] = 0xf;
  *(undefined1 *)puVar5 = 0;
  puVar5[2] = 0;
  puVar6 = (ulonglong *)FUN_1e5dcc2a7f0(&local_218,&DAT_1e5dd260060,2);
  local_190 = *puVar6;
  uStack_188 = puVar6[1];
  local_180 = puVar6[2];
  uStack_178 = puVar6[3];
  puVar6[3] = 0xf;
  *(undefined1 *)puVar6 = 0;
  puVar6[2] = 0;
  lVar11 = -1;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (puVar1[lVar14] != '\0');
  puVar6 = (ulonglong *)FUN_1e5dcc2a7f0(&local_190,puVar1);
  local_1b0 = *puVar6;
  uStack_1a8 = puVar6[1];
  local_1a0 = puVar6[2];
  uStack_198 = puVar6[3];
  puVar6[3] = 0xf;
  *(undefined1 *)puVar6 = 0;
  puVar6[2] = 0;
  puVar6 = (ulonglong *)FUN_1e5dcc2a7f0(&local_1b0,&DAT_1e5dd2477b0,2);
  local_1d0 = *puVar6;
  uStack_1c8 = puVar6[1];
  local_1c0 = puVar6[2];
  uStack_1b8 = puVar6[3];
  puVar6[3] = 0xf;
  *(undefined1 *)puVar6 = 0;
  puVar6[2] = 0;
  do {
    lVar11 = lVar11 + 1;
  } while (*(char *)(param_2 + lVar11) != '\0');
  plVar7 = (longlong *)FUN_1e5dcc2a7f0(&local_1d0,param_2);
  pppppuVar10 = (ulonglong *****)*plVar7;
  lVar11 = plVar7[1];
  uVar13 = plVar7[2];
  uVar12 = plVar7[3];
  *(undefined1 *)plVar7 = 0;
  plVar7[2] = 0;
  plVar7[3] = 0xf;
  if (0xf < uStack_220) {
    if (0xfff < uStack_220 + 1) {
      if (0x1f < (ulonglong)((longlong)local_238 + (-8 - (longlong)local_238[-1])))
      goto LAB_1e5dce7e341;
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_238 = (ulonglong ****)pppppuVar10;
  lStack_230 = lVar11;
  local_228 = uVar13;
  uStack_220 = uVar12;
  if (0xf < uStack_1b8) {
    if (0xfff < uStack_1b8 + 1) {
      if (0x1f < (local_1d0 - *(longlong *)(local_1d0 - 8)) - 8) goto LAB_1e5dce7e341;
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_1c0 = 0;
  uStack_1b8 = 0xf;
  local_1d0 = local_1d0 & 0xffffffffffffff00;
  if (0xf < uStack_198) {
    if (0xfff < uStack_198 + 1) {
      if (0x1f < (local_1b0 - *(longlong *)(local_1b0 - 8)) - 8) goto LAB_1e5dce7e341;
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_1a0 = 0;
  uStack_198 = 0xf;
  local_1b0 = local_1b0 & 0xffffffffffffff00;
  if (0xf < uStack_178) {
    if (0xfff < uStack_178 + 1) {
      if (0x1f < (local_190 - *(longlong *)(local_190 - 8)) - 8) goto LAB_1e5dce7e341;
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_180 = 0;
  uStack_178 = 0xf;
  local_190 = local_190 & 0xffffffffffffff00;
  if (0xf < uStack_200) {
    if (0xfff < uStack_200 + 1) {
      if (0x1f < (ulonglong)((longlong)local_218 + (-8 - (longlong)local_218[-1])))
      goto LAB_1e5dce7e341;
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_208 = 0;
  uStack_200 = 0xf;
  local_218 = (undefined8 ****)((ulonglong)local_218 & 0xffffffffffffff00);
  if (0xf < local_158) {
    if (0xfff < local_158 + 1) {
      if (0x1f < (local_170[0] - *(longlong *)(local_170[0] + -8)) - 8U) {
LAB_1e5dce7e341:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc79690(local_148,1);
  FUN_1e5dcc35af0(local_138,&DAT_1e5dd243c45);
  FUN_1e5dcc39a80(local_130,&local_218);
  pppppuVar9 = &local_218;
  if (0xf < uStack_200) {
    pppppuVar9 = (undefined8 *****)local_218;
  }
  FUN_1e5dcc2a7f0(&local_238,pppppuVar9);
  if (0xf < uStack_200) {
    if (0xfff < uStack_200 + 1) {
      if (0x1f < (ulonglong)((longlong)local_218 + (-8 - (longlong)local_218[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar4 = FUN_1e5dcc35af0(&DAT_1e5dd3e4d20,(&PTR_DAT_1e5dd25b190)[param_3]);
  pppppuVar10 = &local_238;
  if (0xf < uStack_220) {
    pppppuVar10 = (ulonglong *****)local_238;
  }
  uVar4 = FUN_1e5dcc37980(uVar4,pppppuVar10);
  plVar7 = (longlong *)FUN_1e5dcc35af0(uVar4,&DAT_1e5dd27729c);
  uVar3 = FUN_1e5dcc39d20((longlong)*(int *)(*plVar7 + 4) + (longlong)plVar7,10);
  FUN_1e5dccd2c80(plVar7,uVar3);
  FUN_1e5dcc39b30(plVar7);
  uVar13 = local_228;
  local_1f8 = (ulonglong ***)0x0;
  pppuStack_1f0 = (ulonglong ***)0x0;
  pppppuVar10 = &local_238;
  if (0xf < uStack_220) {
    pppppuVar10 = (ulonglong *****)local_238;
  }
  if (0x7fffffffffffffff < local_228) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (local_228 < 0x10) {
    local_1e8 = local_228;
    uStack_1e0 = 0xf;
    local_1f8 = (ulonglong ***)*pppppuVar10;
    pppuStack_1f0 = (ulonglong ***)pppppuVar10[1];
  }
  else {
    uVar8 = local_228 | 0xf;
    uVar12 = 0x7fffffffffffffff;
    if ((uVar8 < 0x8000000000000000) && (uVar12 = uVar8, uVar8 < 0x16)) {
      uVar12 = 0x16;
    }
    local_1f8 = (ulonglong ***)FUN_1e5dcc108e0(uVar12 + 1);
    local_1e8 = uVar13;
    uStack_1e0 = uVar12;
    FUN_1e5dd16b4d0(local_1f8,pppppuVar10);
  }
  puVar5 = *(undefined8 **)(param_1 + 0x118);
  local_1d8 = param_3;
  if (puVar5 == *(undefined8 **)(param_1 + 0x120)) {
    FUN_1e5dce7f320(param_1 + 0x110);
    uVar13 = uStack_1e0;
  }
  else {
    *puVar5 = local_1f8;
    puVar5[1] = pppuStack_1f0;
    puVar5[2] = local_1e8;
    puVar5[3] = uStack_1e0;
    local_1f8 = (ulonglong ***)((ulonglong)local_1f8 & 0xffffffffffffff00);
    *(int *)(puVar5 + 4) = param_3;
    *(longlong *)(param_1 + 0x118) = *(longlong *)(param_1 + 0x118) + 0x28;
    uVar13 = 0xf;
  }
  if (0xf < uVar13) {
    if (0xfff < uVar13 + 1) {
      if (0x1f < (ulonglong)((longlong)local_1f8 + (-8 - (longlong)local_1f8[-1])))
      goto LAB_1e5dce7e328;
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0c5b10();
  }
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
            (local_148);
  if (0xf < uStack_220) {
    if (0xfff < uStack_220 + 1) {
      if (0x1f < (ulonglong)((longlong)local_238 + (-8 - (longlong)local_238[-1]))) {
LAB_1e5dce7e328:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

