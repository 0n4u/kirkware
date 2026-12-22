/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc83ee0
 * RVA: 0x83EE0
 * Ghidra symbol: FUN_1e5dcc83ee0
 * Signature: undefined FUN_1e5dcc83ee0(void)
 */

undefined8 FUN_1e5dcc83ee0(undefined8 param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  char *******pppppppcVar3;
  undefined8 *puVar4;
  char ******ppppppcVar5;
  size_t _Size;
  size_t sVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  LPCSTR pszPath;
  LPSTR pCVar10;
  undefined8 uVar11;
  char *******pppppppcVar12;
  longlong lVar13;
  undefined8 *_Buf2;
  undefined8 *******pppppppuVar14;
  undefined1 *puVar15;
  longlong lVar16;
  char *******pppppppcVar17;
  char *pcVar18;
  ulonglong uVar19;
  longlong lVar20;
  char *******pppppppcVar21;
  bool bVar22;
  char ******local_268;
  undefined8 uStack_260;
  ulonglong local_258;
  ulonglong local_250;
  char ******local_248;
  undefined8 uStack_240;
  size_t local_238;
  ulonglong uStack_230;
  ulonglong local_228;
  undefined **ppuStack_220;
  undefined8 local_218;
  ulonglong uStack_210;
  char ******local_208;
  ulonglong local_200;
  undefined1 local_1f8;
  undefined7 uStack_1f7;
  undefined8 local_1e8;
  ulonglong uStack_1e0;
  undefined1 local_1d0;
  undefined7 uStack_1cf;
  undefined8 local_1c0;
  ulonglong local_1b8;
  undefined8 ******local_1b0 [3];
  ulonglong local_198;
  undefined8 ******local_190 [2];
  undefined8 local_180;
  ulonglong local_178;
  undefined8 local_170;
  undefined1 local_160 [36];
  int iStack_13c;
  longlong local_138;
  undefined1 local_130 [8];
  uint auStack_128 [14];
  longlong alStack_f0 [12];
  undefined **local_90 [13];
  
  FUN_1e5dcc52d50(local_190,param_1,1);
  local_268 = (char ******)0x0;
  uStack_260 = 0;
  local_258 = 0;
  local_250 = 0;
  local_268 = (char ******)FUN_1e5dcc108e0(0x20);
  local_258 = 0x1a;
  local_250 = 0x1f;
  *local_268 = (char *****)0x65726365735c3a43;
  local_268[1] = (char *****)0x6563697672657374;
  local_268[2] = (char *****)0x6170736b726f775c;
  *(undefined2 *)(local_268 + 3) = 0x6563;
  *(char *)((longlong)local_268 + 0x1a) = '\0';
  local_208 = (char ******)local_190;
  if (0xf < local_178) {
    local_208 = (char ******)local_190[0];
  }
  local_200 = local_180;
  FUN_1e5dcc881c0(&local_228,&local_208,0);
  local_208 = (char ******)&local_268;
  if (0xf < local_250) {
    local_208 = local_268;
  }
  local_200 = local_258;
  FUN_1e5dcc881c0(&local_1f8,&local_208,0);
  FUN_1e5dcc7b790(local_160,&local_1f8,&local_228);
  FUN_1e5dcc877e0(&local_1f8);
  FUN_1e5dcc877e0(&local_228);
  FUN_1e5dcc7e220(local_1b0,local_160);
  puVar9 = (undefined8 *)FUN_1e5dcc7aa90(local_1b0,&local_228);
  uVar1 = puVar9[2];
  if (0xf < (ulonglong)puVar9[3]) {
    puVar9 = (undefined8 *)*puVar9;
  }
  lVar20 = -1;
  if (local_258 == 0) {
    uVar19 = 0xffffffffffffffff;
    if (uVar1 != 0xffffffffffffffff) {
      uVar19 = uVar1;
    }
  }
  else if (uVar1 < local_258) {
    uVar19 = 0xffffffffffffffff;
  }
  else {
    lVar13 = -1;
    if (uVar1 - local_258 != -1) {
      lVar13 = uVar1 - local_258;
    }
    lVar16 = lVar13 + local_258 + (longlong)puVar9;
    lVar13 = thunk_FUN_1e5dd09e170(puVar9,lVar16);
    uVar19 = 0xffffffffffffffff;
    if (lVar13 != lVar16) {
      uVar19 = lVar13 - (longlong)puVar9;
    }
  }
  if (0xf < uStack_210) {
    if ((0xfff < uStack_210 + 1) && (0x1f < (local_228 - *(longlong *)(local_228 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_218 = 0;
  uStack_210 = 0xf;
  local_228 = local_228 & 0xffffffffffffff00;
  if (uVar19 != 0) {
    (*DAT_1e5dd3ea218)(param_1,"fs.append, attempt to escape directory");
    goto LAB_1e5dcc8447d;
  }
  FUN_1e5dcc52d50(&local_1d0,param_1,2);
  pszPath = (LPCSTR)FUN_1e5dcc7aa90(local_1b0,&local_1f8);
  if (0xf < *(ulonglong *)(pszPath + 0x18)) {
    pszPath = *(LPCSTR *)pszPath;
  }
  pCVar10 = PathFindExtensionA(pszPath);
  local_248 = (char ******)0x0;
  uStack_240 = 0;
  local_238 = 0;
  uStack_230 = 0;
  do {
    lVar20 = lVar20 + 1;
  } while (pCVar10[lVar20] != '\0');
  FUN_1e5dcc0ca90(&local_248,pCVar10);
  if (0xf < uStack_1e0) {
    if ((0xfff < uStack_1e0 + 1) &&
       (0x1f < (CONCAT71(uStack_1f7,local_1f8) - *(longlong *)(CONCAT71(uStack_1f7,local_1f8) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_1e8 = 0;
  uStack_1e0 = 0xf;
  local_1f8 = 0;
  pppppppcVar12 = &local_248;
  if (0xf < uStack_230) {
    pppppppcVar12 = (char *******)local_248;
  }
  pppppppcVar21 = (char *******)((longlong)pppppppcVar12 + local_238);
  pppppppcVar17 = &local_248;
  if (0xf < uStack_230) {
    pppppppcVar17 = (char *******)local_248;
  }
  puVar9 = DAT_1e5dd7695a0;
  puVar2 = DAT_1e5dd7695a8;
  pppppppcVar3 = (char *******)local_248;
  sVar6 = local_238;
  uVar1 = uStack_230;
  if (pppppppcVar17 != pppppppcVar21) {
    lVar20 = (longlong)pppppppcVar12 - (longlong)pppppppcVar17;
    do {
      iVar7 = tolower((int)*(char *)pppppppcVar17);
      *(char *)((longlong)pppppppcVar17 + lVar20) = (char)iVar7;
      pppppppcVar17 = (char *******)((longlong)pppppppcVar17 + 1);
      puVar9 = DAT_1e5dd7695a0;
      puVar2 = DAT_1e5dd7695a8;
      pppppppcVar3 = (char *******)local_248;
      sVar6 = local_238;
      uVar1 = uStack_230;
    } while (pppppppcVar17 != pppppppcVar21);
  }
  for (; uVar19 = uStack_230, _Size = local_238, ppppppcVar5 = local_248, puVar4 = DAT_1e5dd7695a8,
      puVar9 != DAT_1e5dd7695a8; puVar9 = puVar9 + 4) {
    _Buf2 = puVar9;
    if (0xf < (ulonglong)puVar9[3]) {
      _Buf2 = (undefined8 *)*puVar9;
    }
    pppppppcVar12 = &local_248;
    if (0xf < uStack_230) {
      pppppppcVar12 = (char *******)local_248;
    }
    DAT_1e5dd7695a8 = puVar2;
    local_248 = (char ******)pppppppcVar3;
    uStack_230 = uVar1;
    if ((local_238 == puVar9[2]) &&
       ((bVar22 = local_238 == 0, local_238 = sVar6, bVar22 ||
        (iVar7 = memcmp(pppppppcVar12,_Buf2,_Size), sVar6 = local_238, iVar7 == 0)))) {
      pcVar18 = "fs.append, forbidden extension";
      goto LAB_1e5dcc843d6;
    }
    local_238 = sVar6;
    puVar2 = DAT_1e5dd7695a8;
    pppppppcVar3 = (char *******)local_248;
    sVar6 = local_238;
    uVar1 = uStack_230;
    uStack_230 = uVar19;
    local_238 = _Size;
    local_248 = ppppppcVar5;
    DAT_1e5dd7695a8 = puVar4;
  }
  DAT_1e5dd7695a8 = puVar2;
  local_248 = (char ******)pppppppcVar3;
  local_238 = sVar6;
  uStack_230 = uVar1;
  puVar9 = (undefined8 *)FUN_1e5dcc7cea0(&local_208,local_1b0);
  local_170 = *puVar9;
  local_228 = CONCAT44(local_228._4_4_,*(int *)(puVar9 + 1));
  ppuStack_220 = &PTR_PTR_1e5dd2faa68;
  if ((int)local_170 == 0) {
    if (*(int *)(puVar9 + 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7c220("exists",&local_228,local_1b0);
    }
LAB_1e5dcc843cf:
    pcVar18 = "fs.append, file does not exist";
LAB_1e5dcc843d6:
    (*DAT_1e5dd3ea218)(param_1,pcVar18);
  }
  else {
    if ((int)local_170 == 1) goto LAB_1e5dcc843cf;
    FUN_1e5dcc858d0(&local_138);
    pppppppuVar14 = local_1b0;
    if (7 < local_198) {
      pppppppuVar14 = (undefined8 *******)local_1b0[0];
    }
    lVar20 = FUN_1e5dcc88d60(local_130,pppppppuVar14,0x2a);
    lVar13 = (longlong)*(int *)(local_138 + 4);
    if (lVar20 == 0) {
      uVar8 = 4;
      if (*(longlong *)((longlong)alStack_f0 + lVar13) != 0) {
        uVar8 = 0;
      }
      uVar8 = uVar8 | *(uint *)((longlong)auStack_128 + lVar13) & 0x15 | 2;
      *(uint *)((longlong)auStack_128 + lVar13) = uVar8;
      uVar8 = uVar8 & *(uint *)((longlong)auStack_128 + lVar13 + 4);
      if (uVar8 != 0) {
        if ((uVar8 & 4) == 0) {
          pcVar18 = "ios_base::failbit set";
          if ((uVar8 & 2) == 0) {
            pcVar18 = "ios_base::eofbit set";
          }
        }
        else {
          pcVar18 = "ios_base::badbit set";
        }
        uVar11 = FUN_1e5dcc2e9d0(&local_228,1);
        FUN_1e5dcc2f1b0(&local_1f8,pcVar18,uVar11);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_1f8,&DAT_1e5dd2f17d0);
      }
    }
    else {
      uVar8 = 4;
      if (*(longlong *)((longlong)alStack_f0 + lVar13) != 0) {
        uVar8 = 0;
      }
      *(uint *)((longlong)auStack_128 + lVar13) = uVar8;
      if ((*(uint *)((longlong)auStack_128 + lVar13 + 4) & uVar8) != 0) {
        uVar11 = FUN_1e5dcc2e9d0(&local_228,1);
        FUN_1e5dcc2f1b0(&local_1f8,"ios_base::badbit set",uVar11);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_1f8,&DAT_1e5dd2f17d0);
      }
    }
    puVar15 = &local_1d0;
    if (0xf < local_1b8) {
      puVar15 = (undefined1 *)CONCAT71(uStack_1cf,local_1d0);
    }
    FUN_1e5dcc867e0(&local_138,puVar15);
    FUN_1e5dcc857e0(&local_138);
    *(undefined ***)(local_130 + (longlong)*(int *)(local_138 + 4) + -8) = &PTR_LAB_1e5dd263788;
    *(int *)((longlong)&iStack_13c + (longlong)*(int *)(local_138 + 4)) =
         *(int *)(local_138 + 4) + -0xa8;
    FUN_1e5dcc86680(local_130);
    *(undefined ***)(local_130 + (longlong)*(int *)(local_138 + 4) + -8) = &PTR_LAB_1e5dd1911f8;
    *(int *)((longlong)&iStack_13c + (longlong)*(int *)(local_138 + 4)) =
         *(int *)(local_138 + 4) + -0x10;
    local_90[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
    std::ios_base::_Ios_base_dtor((ios_base *)local_90);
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
  local_248 = (char ******)((ulonglong)local_248 & 0xffffffffffffff00);
  if (0xf < local_1b8) {
    if ((0xfff < local_1b8 + 1) &&
       (0x1f < (CONCAT71(uStack_1cf,local_1d0) - *(longlong *)(CONCAT71(uStack_1cf,local_1d0) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_1c0 = 0;
  local_1b8 = 0xf;
  local_1d0 = 0;
LAB_1e5dcc8447d:
  FUN_1e5dcc877e0(local_1b0);
  FUN_1e5dcc877e0(local_160);
  if (0xf < local_250) {
    if ((0xfff < local_250 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_268 + (-8 - (longlong)local_268[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_258 = 0;
  local_250 = 0xf;
  local_268 = (char ******)((ulonglong)local_268 & 0xffffffffffffff00);
  if (0xf < local_178) {
    if ((0xfff < local_178 + 1) &&
       (0x1f < (ulonglong)((longlong)local_190[0] + (-8 - (longlong)local_190[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return 0;
}

