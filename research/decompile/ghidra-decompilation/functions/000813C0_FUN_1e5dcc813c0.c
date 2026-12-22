/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc813c0
 * RVA: 0x813C0
 * Ghidra symbol: FUN_1e5dcc813c0
 * Signature: undefined FUN_1e5dcc813c0(void)
 */

undefined8 FUN_1e5dcc813c0(LPCSTR param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  char ****ppppcVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  char ***pppcVar5;
  size_t _Size;
  ulonglong uVar6;
  size_t sVar7;
  int iVar8;
  LPSTR pCVar9;
  char ****ppppcVar10;
  char ****ppppcVar11;
  undefined8 uVar12;
  LPCSTR pCVar13;
  undefined8 *_Buf2;
  undefined8 *puVar14;
  char ****ppppcVar15;
  longlong lVar16;
  bool bVar17;
  char ***local_168;
  undefined8 uStack_160;
  size_t local_158;
  undefined8 uStack_150;
  longlong local_148;
  undefined1 local_140 [128];
  longlong local_c0;
  undefined **local_a0 [13];
  
  pCVar13 = param_1;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    pCVar13 = *(LPCSTR *)param_1;
  }
  pCVar9 = PathFindExtensionA(pCVar13);
  local_168 = (char ***)0x0;
  uStack_160 = 0;
  local_158 = 0;
  uStack_150 = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (pCVar9[lVar16] != '\0');
  FUN_1e5dcc0ca90(&local_168,pCVar9);
  ppppcVar10 = &local_168;
  if (0xf < uStack_150) {
    ppppcVar10 = (char ****)local_168;
  }
  ppppcVar11 = (char ****)((longlong)ppppcVar10 + local_158);
  ppppcVar15 = &local_168;
  if (0xf < uStack_150) {
    ppppcVar15 = (char ****)local_168;
  }
  puVar14 = DAT_1e5dd7695a0;
  puVar1 = DAT_1e5dd7695a8;
  ppppcVar2 = (char ****)local_168;
  sVar7 = local_158;
  uVar3 = uStack_150;
  if (ppppcVar15 != ppppcVar11) {
    lVar16 = (longlong)ppppcVar10 - (longlong)ppppcVar15;
    do {
      iVar8 = tolower((int)*(char *)ppppcVar15);
      *(char *)((longlong)ppppcVar15 + lVar16) = (char)iVar8;
      ppppcVar15 = (char ****)((longlong)ppppcVar15 + 1);
      puVar14 = DAT_1e5dd7695a0;
      puVar1 = DAT_1e5dd7695a8;
      ppppcVar2 = (char ****)local_168;
      sVar7 = local_158;
      uVar3 = uStack_150;
    } while (ppppcVar15 != ppppcVar11);
  }
  for (; uVar6 = uStack_150, _Size = local_158, pppcVar5 = local_168, puVar4 = DAT_1e5dd7695a8,
      puVar14 != DAT_1e5dd7695a8; puVar14 = puVar14 + 4) {
    _Buf2 = puVar14;
    if (0xf < (ulonglong)puVar14[3]) {
      _Buf2 = (undefined8 *)*puVar14;
    }
    ppppcVar10 = &local_168;
    if (0xf < uStack_150) {
      ppppcVar10 = (char ****)local_168;
    }
    DAT_1e5dd7695a8 = puVar1;
    local_168 = (char ***)ppppcVar2;
    uStack_150 = uVar3;
    if ((local_158 == puVar14[2]) &&
       ((bVar17 = local_158 == 0, local_158 = sVar7, bVar17 ||
        (iVar8 = memcmp(ppppcVar10,_Buf2,_Size), sVar7 = local_158, iVar8 == 0)))) {
      if (uVar6 < 0x10) goto LAB_1e5dcc815da;
      ppppcVar10 = (char ****)pppcVar5;
      if ((uVar6 + 1 < 0x1000) ||
         (ppppcVar10 = (char ****)pppcVar5[-1],
         (char *)((longlong)pppcVar5 + (-8 - (longlong)ppppcVar10)) < (char *)0x20))
      goto LAB_1e5dcc815d5;
      goto LAB_1e5dcc81741;
    }
    local_158 = sVar7;
    puVar1 = DAT_1e5dd7695a8;
    ppppcVar2 = (char ****)local_168;
    sVar7 = local_158;
    uVar3 = uStack_150;
    uStack_150 = uVar6;
    local_158 = _Size;
    local_168 = pppcVar5;
    DAT_1e5dd7695a8 = puVar4;
  }
  pCVar13 = param_1;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    pCVar13 = *(LPCSTR *)param_1;
  }
  DAT_1e5dd7695a8 = puVar1;
  local_168 = (char ***)ppppcVar2;
  local_158 = sVar7;
  uStack_150 = uVar3;
  FUN_1e5dcc87a20(&local_148,pCVar13);
  *(undefined ***)(local_140 + (longlong)*(int *)(local_148 + 4) + -8) = &PTR_LAB_1e5dd263788;
  *(int *)((longlong)&uStack_150 + (longlong)*(int *)(local_148 + 4) + 4) =
       *(int *)(local_148 + 4) + -0xa8;
  if (local_c0 == 0) {
    *(undefined ***)(local_140 + (longlong)*(int *)(local_148 + 4) + -8) = &PTR_LAB_1e5dd263788;
    *(int *)((longlong)&uStack_150 + (longlong)*(int *)(local_148 + 4) + 4) =
         *(int *)(local_148 + 4) + -0xa8;
    FUN_1e5dcc86680(local_140);
    *(undefined ***)(local_140 + (longlong)*(int *)(local_148 + 4) + -8) = &PTR_LAB_1e5dd1911f8;
    *(int *)((longlong)&uStack_150 + (longlong)*(int *)(local_148 + 4) + 4) =
         *(int *)(local_148 + 4) + -0x10;
    local_a0[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
    std::ios_base::_Ios_base_dtor((ios_base *)local_a0);
    if (0xf < uStack_150) {
      ppppcVar10 = (char ****)local_168;
      if ((0xfff < uStack_150 + 1) &&
         (ppppcVar10 = (char ****)local_168[-1],
         (char *)0x1f < (char *)((longlong)local_168 + (-8 - (longlong)local_168[-1])))) {
LAB_1e5dcc81741:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
LAB_1e5dcc815d5:
      thunk_FUN_1e5dcd2e250(ppppcVar10);
    }
LAB_1e5dcc815da:
    local_158 = 0;
    uStack_150 = 0xf;
    local_168 = (char ***)((ulonglong)local_168 & 0xffffffffffffff00);
    FUN_1e5dcc10ce0(param_1);
    FUN_1e5dcc10ce0(param_2);
    uVar12 = 0;
  }
  else {
    puVar14 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar14 = (undefined8 *)*param_2;
    }
    FUN_1e5dcc867e0(&local_148,puVar14);
    FUN_1e5dcc857e0(&local_148);
    *(undefined ***)(local_140 + (longlong)*(int *)(local_148 + 4) + -8) = &PTR_LAB_1e5dd263788;
    *(int *)((longlong)&uStack_150 + (longlong)*(int *)(local_148 + 4) + 4) =
         *(int *)(local_148 + 4) + -0xa8;
    FUN_1e5dcc86680(local_140);
    *(undefined ***)(local_140 + (longlong)*(int *)(local_148 + 4) + -8) = &PTR_LAB_1e5dd1911f8;
    *(int *)((longlong)&uStack_150 + (longlong)*(int *)(local_148 + 4) + 4) =
         *(int *)(local_148 + 4) + -0x10;
    local_a0[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
    std::ios_base::_Ios_base_dtor((ios_base *)local_a0);
    if (0xf < uStack_150) {
      if ((0xfff < uStack_150 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_168 + (-8 - (longlong)local_168[-1]))))
      goto LAB_1e5dcc81741;
      thunk_FUN_1e5dcd2e250();
    }
    local_158 = 0;
    uStack_150 = 0xf;
    local_168 = (char ***)((ulonglong)local_168 & 0xffffffffffffff00);
    FUN_1e5dcc10ce0(param_1);
    FUN_1e5dcc10ce0(param_2);
    uVar12 = 1;
  }
  return uVar12;
}

