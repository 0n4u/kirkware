/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc83a90
 * RVA: 0x83A90
 * Ghidra symbol: FUN_1e5dcc83a90
 * Signature: undefined FUN_1e5dcc83a90(void)
 */

undefined8 FUN_1e5dcc83a90(LPCSTR param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  char *******pppppppcVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  char ******ppppppcVar5;
  size_t _Size;
  ulonglong uVar6;
  size_t sVar7;
  int iVar8;
  LPSTR pCVar9;
  char *******pppppppcVar10;
  char *******pppppppcVar11;
  undefined8 *puVar12;
  LPCSTR pCVar13;
  undefined8 *_Buf2;
  char *******pppppppcVar14;
  longlong lVar15;
  bool bVar16;
  char ******local_1a8;
  undefined8 uStack_1a0;
  size_t local_198;
  ulonglong uStack_190;
  LPCSTR local_188;
  undefined **ppuStack_180;
  undefined8 local_178;
  undefined1 local_168 [28];
  int iStack_14c;
  longlong local_148;
  undefined1 local_140 [128];
  longlong local_c0;
  undefined **local_a0 [13];
  
  pCVar13 = param_1;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    pCVar13 = *(LPCSTR *)param_1;
  }
  pCVar9 = PathFindExtensionA(pCVar13);
  local_1a8 = (char ******)0x0;
  uStack_1a0 = 0;
  local_198 = 0;
  uStack_190 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (pCVar9[lVar15] != '\0');
  FUN_1e5dcc0ca90(&local_1a8,pCVar9);
  pppppppcVar10 = &local_1a8;
  if (0xf < uStack_190) {
    pppppppcVar10 = (char *******)local_1a8;
  }
  pppppppcVar11 = (char *******)((longlong)pppppppcVar10 + local_198);
  pppppppcVar14 = &local_1a8;
  if (0xf < uStack_190) {
    pppppppcVar14 = (char *******)local_1a8;
  }
  puVar12 = DAT_1e5dd7695a0;
  puVar1 = DAT_1e5dd7695a8;
  pppppppcVar2 = (char *******)local_1a8;
  sVar7 = local_198;
  uVar3 = uStack_190;
  if (pppppppcVar14 != pppppppcVar11) {
    lVar15 = (longlong)pppppppcVar10 - (longlong)pppppppcVar14;
    do {
      iVar8 = tolower((int)*(char *)pppppppcVar14);
      *(char *)((longlong)pppppppcVar14 + lVar15) = (char)iVar8;
      pppppppcVar14 = (char *******)((longlong)pppppppcVar14 + 1);
      puVar12 = DAT_1e5dd7695a0;
      puVar1 = DAT_1e5dd7695a8;
      pppppppcVar2 = (char *******)local_1a8;
      sVar7 = local_198;
      uVar3 = uStack_190;
    } while (pppppppcVar14 != pppppppcVar11);
  }
  for (; uVar6 = uStack_190, _Size = local_198, ppppppcVar5 = local_1a8, puVar4 = DAT_1e5dd7695a8,
      puVar12 != DAT_1e5dd7695a8; puVar12 = puVar12 + 4) {
    _Buf2 = puVar12;
    if (0xf < (ulonglong)puVar12[3]) {
      _Buf2 = (undefined8 *)*puVar12;
    }
    pppppppcVar10 = &local_1a8;
    if (0xf < uStack_190) {
      pppppppcVar10 = (char *******)local_1a8;
    }
    DAT_1e5dd7695a8 = puVar1;
    local_1a8 = (char ******)pppppppcVar2;
    uStack_190 = uVar3;
    if ((local_198 == puVar12[2]) &&
       ((bVar16 = local_198 == 0, local_198 = sVar7, bVar16 ||
        (iVar8 = memcmp(pppppppcVar10,_Buf2,_Size), sVar7 = local_198, iVar8 == 0)))) {
      if (uVar6 < 0x10) goto LAB_1e5dcc83d35;
      pppppppcVar10 = (char *******)ppppppcVar5;
      if ((uVar6 + 1 < 0x1000) ||
         (pppppppcVar10 = (char *******)ppppppcVar5[-1],
         (char *)((longlong)ppppppcVar5 + (-8 - (longlong)pppppppcVar10)) < (char *)0x20))
      goto LAB_1e5dcc83d30;
      goto LAB_1e5dcc83ea7;
    }
    local_198 = sVar7;
    puVar1 = DAT_1e5dd7695a8;
    pppppppcVar2 = (char *******)local_1a8;
    sVar7 = local_198;
    uVar3 = uStack_190;
    uStack_190 = uVar6;
    local_198 = _Size;
    local_1a8 = ppppppcVar5;
    DAT_1e5dd7695a8 = puVar4;
  }
  ppuStack_180 = *(undefined ***)(param_1 + 0x10);
  local_188 = param_1;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    local_188 = *(LPCSTR *)param_1;
  }
  DAT_1e5dd7695a8 = puVar1;
  local_1a8 = (char ******)pppppppcVar2;
  local_198 = sVar7;
  uStack_190 = uVar3;
  FUN_1e5dcc881c0(local_168,&local_188);
  puVar12 = (undefined8 *)FUN_1e5dcc7cea0(&local_188,local_168);
  local_178 = *puVar12;
  local_188 = (LPCSTR)CONCAT44(local_188._4_4_,*(int *)(puVar12 + 1));
  ppuStack_180 = &PTR_PTR_1e5dd2faa68;
  if ((int)local_178 == 0) {
    bVar16 = true;
    if (*(int *)(puVar12 + 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7c220("exists",&local_188,local_168);
    }
  }
  else {
    bVar16 = (int)local_178 == 1;
  }
  FUN_1e5dcc877e0(local_168);
  if (!bVar16) {
    pCVar13 = param_1;
    if (0xf < *(ulonglong *)(param_1 + 0x18)) {
      pCVar13 = *(LPCSTR *)param_1;
    }
    FUN_1e5dcc87a20(&local_148,pCVar13);
    *(undefined ***)(local_140 + (longlong)*(int *)(local_148 + 4) + -8) = &PTR_LAB_1e5dd263788;
    *(int *)((longlong)&iStack_14c + (longlong)*(int *)(local_148 + 4)) =
         *(int *)(local_148 + 4) + -0xa8;
    if (local_c0 != 0) {
      puVar12 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar12 = (undefined8 *)*param_2;
      }
      FUN_1e5dcc867e0(&local_148,puVar12);
      FUN_1e5dcc857e0(&local_148);
      *(undefined ***)(local_140 + (longlong)*(int *)(local_148 + 4) + -8) = &PTR_LAB_1e5dd263788;
      *(int *)((longlong)&iStack_14c + (longlong)*(int *)(local_148 + 4)) =
           *(int *)(local_148 + 4) + -0xa8;
      FUN_1e5dcc86680(local_140);
      *(undefined ***)(local_140 + (longlong)*(int *)(local_148 + 4) + -8) = &PTR_LAB_1e5dd1911f8;
      *(int *)((longlong)&iStack_14c + (longlong)*(int *)(local_148 + 4)) =
           *(int *)(local_148 + 4) + -0x10;
      local_a0[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
      std::ios_base::_Ios_base_dtor((ios_base *)local_a0);
      if (uStack_190 < 0x10) {
LAB_1e5dcc83e66:
        local_198 = 0;
        uStack_190 = 0xf;
        local_1a8 = (char ******)((ulonglong)local_1a8 & 0xffffffffffffff00);
        FUN_1e5dcc10ce0(param_1);
        FUN_1e5dcc10ce0(param_2);
        return 1;
      }
      if ((uStack_190 + 1 < 0x1000) ||
         ((char *)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])) < (char *)0x20)) {
        thunk_FUN_1e5dcd2e250();
        goto LAB_1e5dcc83e66;
      }
      goto LAB_1e5dcc83ea7;
    }
    *(undefined ***)(local_140 + (longlong)*(int *)(local_148 + 4) + -8) = &PTR_LAB_1e5dd263788;
    *(int *)((longlong)&iStack_14c + (longlong)*(int *)(local_148 + 4)) =
         *(int *)(local_148 + 4) + -0xa8;
    FUN_1e5dcc86680(local_140);
    *(undefined ***)(local_140 + (longlong)*(int *)(local_148 + 4) + -8) = &PTR_LAB_1e5dd1911f8;
    *(int *)((longlong)&iStack_14c + (longlong)*(int *)(local_148 + 4)) =
         *(int *)(local_148 + 4) + -0x10;
    local_a0[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
    std::ios_base::_Ios_base_dtor((ios_base *)local_a0);
  }
  if (0xf < uStack_190) {
    pppppppcVar10 = (char *******)local_1a8;
    if ((0xfff < uStack_190 + 1) &&
       (pppppppcVar10 = (char *******)local_1a8[-1],
       (char *)0x1f < (char *)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])))) {
LAB_1e5dcc83ea7:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
LAB_1e5dcc83d30:
    thunk_FUN_1e5dcd2e250(pppppppcVar10);
  }
LAB_1e5dcc83d35:
  local_198 = 0;
  uStack_190 = 0xf;
  local_1a8 = (char ******)((ulonglong)local_1a8 & 0xffffffffffffff00);
  FUN_1e5dcc10ce0(param_1);
  FUN_1e5dcc10ce0(param_2);
  return 0;
}

