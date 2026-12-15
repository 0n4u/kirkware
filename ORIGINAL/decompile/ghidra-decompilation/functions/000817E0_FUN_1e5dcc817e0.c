/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc817e0
 * RVA: 0x817E0
 * Ghidra symbol: FUN_1e5dcc817e0
 * Signature: undefined FUN_1e5dcc817e0(void)
 */

undefined8 FUN_1e5dcc817e0(undefined8 param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  char *******pppppppcVar3;
  undefined8 *puVar4;
  char ******ppppppcVar5;
  size_t _Size;
  size_t sVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong lVar9;
  LPCSTR pszPath;
  LPSTR pCVar10;
  char *******pppppppcVar11;
  undefined8 *_Buf2;
  undefined1 *puVar12;
  longlong lVar13;
  char *******pppppppcVar14;
  ulonglong uVar15;
  longlong lVar16;
  char *******pppppppcVar17;
  bool bVar18;
  char ******local_258;
  undefined8 uStack_250;
  ulonglong local_248;
  ulonglong local_240;
  char ******local_238;
  undefined8 uStack_230;
  size_t local_228;
  ulonglong uStack_220;
  char ******local_218;
  ulonglong local_210;
  undefined8 local_208;
  ulonglong uStack_200;
  undefined1 local_1f8;
  undefined7 uStack_1f7;
  undefined8 local_1e8;
  ulonglong uStack_1e0;
  undefined8 ******local_1d8 [2];
  undefined8 local_1c8;
  ulonglong local_1c0;
  undefined1 local_1b8 [32];
  undefined1 local_198 [32];
  undefined1 local_178 [32];
  undefined1 local_158 [28];
  int iStack_13c;
  longlong local_138;
  undefined1 local_130 [128];
  longlong local_b0;
  undefined **local_90 [13];
  
  FUN_1e5dcc52d50(local_1d8,param_1,1);
  local_258 = (char ******)0x0;
  uStack_250 = 0;
  local_248 = 0;
  local_240 = 0;
  local_258 = (char ******)FUN_1e5dcc108e0(0x20);
  local_248 = 0x1a;
  local_240 = 0x1f;
  *local_258 = (char *****)0x65726365735c3a43;
  local_258[1] = (char *****)0x6563697672657374;
  local_258[2] = (char *****)0x6170736b726f775c;
  *(undefined2 *)(local_258 + 3) = 0x6563;
  *(char *)((longlong)local_258 + 0x1a) = '\0';
  local_218 = (char ******)local_1d8;
  if (0xf < local_1c0) {
    local_218 = (char ******)local_1d8[0];
  }
  local_210 = local_1c8;
  FUN_1e5dcc881c0(local_178,&local_218,0);
  local_218 = (char ******)&local_258;
  if (0xf < local_240) {
    local_218 = local_258;
  }
  local_210 = local_248;
  FUN_1e5dcc881c0(local_198,&local_218,0);
  FUN_1e5dcc7b790(local_158,local_198,local_178);
  FUN_1e5dcc877e0(local_198);
  FUN_1e5dcc877e0(local_178);
  FUN_1e5dcc7e220(local_1b8,local_158);
  puVar8 = (undefined8 *)FUN_1e5dcc7aa90(local_1b8,&local_218);
  uVar1 = puVar8[2];
  if (0xf < (ulonglong)puVar8[3]) {
    puVar8 = (undefined8 *)*puVar8;
  }
  lVar16 = -1;
  if (local_248 == 0) {
    uVar15 = 0xffffffffffffffff;
    if (uVar1 != 0xffffffffffffffff) {
      uVar15 = uVar1;
    }
  }
  else if (uVar1 < local_248) {
    uVar15 = 0xffffffffffffffff;
  }
  else {
    lVar9 = -1;
    if (uVar1 - local_248 != -1) {
      lVar9 = uVar1 - local_248;
    }
    lVar13 = (longlong)puVar8 + local_248 + lVar9;
    lVar9 = thunk_FUN_1e5dd09e170(puVar8,lVar13);
    uVar15 = 0xffffffffffffffff;
    if (lVar9 != lVar13) {
      uVar15 = lVar9 - (longlong)puVar8;
    }
  }
  if (0xf < uStack_200) {
    if ((0xfff < uStack_200 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_218 + (-8 - (longlong)local_218[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_208 = 0;
  uStack_200 = 0xf;
  local_218 = (char ******)((ulonglong)local_218 & 0xffffffffffffff00);
  if (uVar15 == 0) {
    FUN_1e5dcc52d50(&local_1f8,param_1,2);
    pszPath = (LPCSTR)FUN_1e5dcc7aa90(local_1b8,&local_218);
    if (0xf < *(ulonglong *)(pszPath + 0x18)) {
      pszPath = *(LPCSTR *)pszPath;
    }
    pCVar10 = PathFindExtensionA(pszPath);
    local_238 = (char ******)0x0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    do {
      lVar16 = lVar16 + 1;
    } while (pCVar10[lVar16] != '\0');
    FUN_1e5dcc0ca90(&local_238,pCVar10);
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
    local_218 = (char ******)((ulonglong)local_218 & 0xffffffffffffff00);
    pppppppcVar11 = &local_238;
    if (0xf < uStack_220) {
      pppppppcVar11 = (char *******)local_238;
    }
    pppppppcVar17 = (char *******)((longlong)pppppppcVar11 + local_228);
    pppppppcVar14 = &local_238;
    if (0xf < uStack_220) {
      pppppppcVar14 = (char *******)local_238;
    }
    puVar8 = DAT_1e5dd7695a0;
    puVar2 = DAT_1e5dd7695a8;
    pppppppcVar3 = (char *******)local_238;
    sVar6 = local_228;
    uVar1 = uStack_220;
    if (pppppppcVar14 != pppppppcVar17) {
      lVar16 = (longlong)pppppppcVar11 - (longlong)pppppppcVar14;
      do {
        iVar7 = tolower((int)*(char *)pppppppcVar14);
        *(char *)((longlong)pppppppcVar14 + lVar16) = (char)iVar7;
        pppppppcVar14 = (char *******)((longlong)pppppppcVar14 + 1);
        puVar8 = DAT_1e5dd7695a0;
        puVar2 = DAT_1e5dd7695a8;
        pppppppcVar3 = (char *******)local_238;
        sVar6 = local_228;
        uVar1 = uStack_220;
      } while (pppppppcVar14 != pppppppcVar17);
    }
    for (; uVar15 = uStack_220, _Size = local_228, ppppppcVar5 = local_238, puVar4 = DAT_1e5dd7695a8
        , puVar8 != DAT_1e5dd7695a8; puVar8 = puVar8 + 4) {
      _Buf2 = puVar8;
      if (0xf < (ulonglong)puVar8[3]) {
        _Buf2 = (undefined8 *)*puVar8;
      }
      pppppppcVar11 = &local_238;
      if (0xf < uStack_220) {
        pppppppcVar11 = (char *******)local_238;
      }
      DAT_1e5dd7695a8 = puVar2;
      local_238 = (char ******)pppppppcVar3;
      uStack_220 = uVar1;
      if ((local_228 == puVar8[2]) &&
         ((bVar18 = local_228 == 0, local_228 = sVar6, bVar18 ||
          (iVar7 = memcmp(pppppppcVar11,_Buf2,_Size), sVar6 = local_228, iVar7 == 0)))) {
        (*DAT_1e5dd3ea218)(param_1,"fs.write, forbidden extension");
        goto LAB_1e5dcc81c2b;
      }
      local_228 = sVar6;
      puVar2 = DAT_1e5dd7695a8;
      pppppppcVar3 = (char *******)local_238;
      sVar6 = local_228;
      uVar1 = uStack_220;
      uStack_220 = uVar15;
      local_228 = _Size;
      local_238 = ppppppcVar5;
      DAT_1e5dd7695a8 = puVar4;
    }
    DAT_1e5dd7695a8 = puVar2;
    local_238 = (char ******)pppppppcVar3;
    local_228 = sVar6;
    uStack_220 = uVar1;
    FUN_1e5dcc85090(&local_138,local_1b8);
    if (local_b0 == 0) {
      (*DAT_1e5dd3ea218)(param_1,"fs.write, failed to open file for writing");
    }
    else {
      puVar12 = &local_1f8;
      if (0xf < uStack_1e0) {
        puVar12 = (undefined1 *)CONCAT71(uStack_1f7,local_1f8);
      }
      FUN_1e5dcc867e0(&local_138,puVar12);
      FUN_1e5dcc857e0(&local_138);
    }
    *(undefined ***)(local_130 + (longlong)*(int *)(local_138 + 4) + -8) = &PTR_LAB_1e5dd263788;
    *(int *)((longlong)&iStack_13c + (longlong)*(int *)(local_138 + 4)) =
         *(int *)(local_138 + 4) + -0xa8;
    FUN_1e5dcc86680(local_130);
    *(undefined ***)(local_130 + (longlong)*(int *)(local_138 + 4) + -8) = &PTR_LAB_1e5dd1911f8;
    *(int *)((longlong)&iStack_13c + (longlong)*(int *)(local_138 + 4)) =
         *(int *)(local_138 + 4) + -0x10;
    local_90[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
    std::ios_base::_Ios_base_dtor((ios_base *)local_90);
LAB_1e5dcc81c2b:
    if (0xf < uStack_220) {
      if ((0xfff < uStack_220 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_238 + (-8 - (longlong)local_238[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_228 = 0;
    uStack_220 = 0xf;
    local_238 = (char ******)((ulonglong)local_238 & 0xffffffffffffff00);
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
  }
  else {
    (*DAT_1e5dd3ea218)(param_1,"fs.write, attempt to escape directory");
  }
  FUN_1e5dcc877e0(local_1b8);
  FUN_1e5dcc877e0(local_158);
  if (0xf < local_240) {
    if ((0xfff < local_240 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_258 + (-8 - (longlong)local_258[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_248 = 0;
  local_240 = 0xf;
  local_258 = (char ******)((ulonglong)local_258 & 0xffffffffffffff00);
  if (0xf < local_1c0) {
    if ((0xfff < local_1c0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_1d8[0] + (-8 - (longlong)local_1d8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return 0;
}

