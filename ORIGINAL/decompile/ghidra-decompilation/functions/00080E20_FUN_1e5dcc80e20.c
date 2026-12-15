/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc80e20
 * RVA: 0x80E20
 * Ghidra symbol: FUN_1e5dcc80e20
 * Signature: undefined FUN_1e5dcc80e20(void)
 */

undefined8 FUN_1e5dcc80e20(undefined8 param_1)

{
  undefined **ppuVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined **ppuVar7;
  longlong lVar8;
  undefined8 uVar9;
  bool bVar10;
  char ****local_248;
  undefined **ppuStack_240;
  undefined8 local_238;
  ulonglong uStack_230;
  char ****local_228;
  undefined8 uStack_220;
  undefined **local_218;
  ulonglong local_210;
  longlong local_208;
  ushort uStack_200;
  undefined2 uStack_1fe;
  undefined1 local_1f8;
  undefined7 uStack_1f7;
  undefined8 local_1e8;
  ulonglong uStack_1e0;
  undefined1 local_1d8 [32];
  undefined8 ****local_1b8 [2];
  undefined8 local_1a8;
  ulonglong local_1a0;
  undefined1 local_198;
  undefined7 uStack_197;
  undefined8 local_188;
  ulonglong uStack_180;
  undefined1 local_178 [32];
  undefined1 local_158 [28];
  int iStack_13c;
  longlong local_138 [2];
  undefined1 local_128 [56];
  longlong alStack_f0 [13];
  undefined **local_88 [12];
  
  uVar9 = 1;
  bVar10 = true;
  FUN_1e5dcc52d50(local_1b8,param_1,1);
  local_228 = (char ****)0x0;
  uStack_220 = 0;
  local_218 = (undefined **)0x0;
  local_210 = 0;
  local_228 = (char ****)FUN_1e5dcc108e0(0x20);
  local_218 = (undefined **)0x1a;
  local_210 = 0x1f;
  *local_228 = (char ***)0x65726365735c3a43;
  local_228[1] = (char ***)0x6563697672657374;
  local_228[2] = (char ***)0x6170736b726f775c;
  *(undefined2 *)(local_228 + 3) = 0x6563;
  *(char *)((longlong)local_228 + 0x1a) = '\0';
  local_248 = (char ****)local_1b8;
  if (0xf < local_1a0) {
    local_248 = (char ****)local_1b8[0];
  }
  ppuStack_240 = (undefined **)local_1a8;
  FUN_1e5dcc881c0(local_1d8,&local_248,0);
  local_248 = (char ****)&local_228;
  if (0xf < local_210) {
    local_248 = local_228;
  }
  ppuStack_240 = local_218;
  FUN_1e5dcc881c0(&local_1f8,&local_248,0);
  FUN_1e5dcc7b790(local_158,&local_1f8,local_1d8);
  FUN_1e5dcc877e0(&local_1f8);
  FUN_1e5dcc877e0(local_1d8);
  FUN_1e5dcc7e220(local_178,local_158);
  puVar2 = (undefined8 *)FUN_1e5dcc7aa90(local_178,&local_248);
  ppuVar1 = (undefined **)puVar2[2];
  if (0xf < (ulonglong)puVar2[3]) {
    puVar2 = (undefined8 *)*puVar2;
  }
  lVar8 = -1;
  if (local_218 == (undefined **)0x0) {
    ppuVar7 = (undefined **)0xffffffffffffffff;
    if (ppuVar1 != (undefined **)0xffffffffffffffff) {
      ppuVar7 = ppuVar1;
    }
  }
  else if (ppuVar1 < local_218) {
    ppuVar7 = (undefined **)0xffffffffffffffff;
  }
  else {
    lVar3 = -1;
    if ((longlong)ppuVar1 - (longlong)local_218 != -1) {
      lVar3 = (longlong)ppuVar1 - (longlong)local_218;
    }
    lVar6 = lVar3 + (longlong)local_218 + (longlong)puVar2;
    lVar3 = thunk_FUN_1e5dd09e170(puVar2,lVar6);
    ppuVar7 = (undefined **)0xffffffffffffffff;
    if (lVar3 != lVar6) {
      ppuVar7 = (undefined **)(lVar3 - (longlong)puVar2);
    }
  }
  if (0xf < uStack_230) {
    if ((0xfff < uStack_230 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_248 + (-8 - (longlong)local_248[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_238 = 0;
  uStack_230 = 0xf;
  local_248 = (char ****)((ulonglong)local_248 & 0xffffffffffffff00);
  if (ppuVar7 == (undefined **)0x0) {
    local_248 = (char ****)FUN_1e5dcc7aa90(local_178,&local_1f8);
    if ((char ***)0xf < local_248[3]) {
      local_248 = (char ****)*local_248;
    }
    do {
      lVar8 = lVar8 + 1;
    } while (*(char *)((longlong)local_248 + lVar8) != '\0');
    ppuStack_240 = (undefined **)lVar8;
    FUN_1e5dcc881c0(local_1d8,&local_248);
    plVar4 = (longlong *)FUN_1e5dcc7cea0(&local_248,local_1d8);
    local_208 = *plVar4;
    local_248 = (char ****)CONCAT44(local_248._4_4_,(int)plVar4[1]);
    ppuStack_240 = &PTR_PTR_1e5dd2faa68;
    if ((int)local_208 == 0) {
      if ((int)plVar4[1] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc7c220("exists",&local_248,local_1d8);
      }
    }
    else {
      bVar10 = (int)local_208 == 1;
    }
    FUN_1e5dcc877e0(local_1d8);
    if (0xf < uStack_1e0) {
      if ((0xfff < uStack_1e0 + 1) &&
         (0x1f < (CONCAT71(uStack_1f7,local_1f8) -
                 *(longlong *)(CONCAT71(uStack_1f7,local_1f8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_1e8 = 0;
    uStack_1e0 = 0xf;
    local_1f8 = 0;
    if (bVar10) {
      (*DAT_1e5dd3ea218)(param_1,"fs.read, file does not exist");
      uVar9 = 0;
    }
    else {
      FUN_1e5dcc84eb0(local_138,local_178,0x20);
      ppuStack_240 = (undefined **)CONCAT62(ppuStack_240._2_6_,1);
      local_208 = *(longlong *)((longlong)alStack_f0 + (longlong)*(int *)(local_138[0] + 4));
      uStack_200 = (ushort)(local_208 == 0);
      local_248 = (char ****)0x0;
      FUN_1e5dcc84d60(&local_198,&local_208);
      uVar5 = FUN_1e5dcc0f400(&local_1f8,&local_198);
      FUN_1e5dcc55850(param_1,uVar5);
      if (0xf < uStack_180) {
        if ((0xfff < uStack_180 + 1) &&
           (0x1f < (CONCAT71(uStack_197,local_198) -
                   *(longlong *)(CONCAT71(uStack_197,local_198) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_188 = 0;
      uStack_180 = 0xf;
      local_198 = 0;
      *(undefined ***)((longlong)local_138 + (longlong)*(int *)(local_138[0] + 4)) =
           &PTR_LAB_1e5dd1f4098;
      *(int *)((longlong)&iStack_13c + (longlong)*(int *)(local_138[0] + 4)) =
           *(int *)(local_138[0] + 4) + -0xb0;
      FUN_1e5dcc86680(local_128);
      *(undefined ***)((longlong)local_138 + (longlong)*(int *)(local_138[0] + 4)) =
           &PTR_LAB_1e5dd1911e8;
      *(int *)((longlong)&iStack_13c + (longlong)*(int *)(local_138[0] + 4)) =
           *(int *)(local_138[0] + 4) + -0x18;
      local_88[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
      std::ios_base::_Ios_base_dtor((ios_base *)local_88);
    }
  }
  else {
    (*DAT_1e5dd3ea218)(param_1,"fs.read, attempt to escape directory");
    uVar9 = 0;
  }
  FUN_1e5dcc877e0(local_178);
  FUN_1e5dcc877e0(local_158);
  if (0xf < local_210) {
    if ((0xfff < local_210 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_228 + (-8 - (longlong)local_228[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_218 = (undefined **)0x0;
  local_210 = 0xf;
  local_228 = (char ****)((ulonglong)local_228 & 0xffffffffffffff00);
  if (0xf < local_1a0) {
    if ((0xfff < local_1a0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_1b8[0] + (-8 - (longlong)local_1b8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return uVar9;
}

