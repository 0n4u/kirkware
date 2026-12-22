/* Ghidra decompilation of payload RVA 0x1CE330.
   Recorded boundary 604 bytes; Ghidra body 604 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_001ce330(undefined8 param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  int *piVar8;
  longlong lVar9;
  short sVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint *puVar14;
  undefined1 auStackX_10 [8];
  longlong lStackX_18;
  undefined1 *puStackX_20;
  longlong lStack_38;
  longlong lStack_30;
  
  lVar6 = _DAT_007ea8c8;
  lStackX_18 = FUN_004cb000(1000);
  lVar9 = _DAT_007ea8c8;
  lVar13 = 0;
  if (_DAT_007ea8c8 != 0) {
    piVar1 = (int *)(_DAT_007ea8c8 + 0x3fa0);
    piVar8 = (int *)(_DAT_007ea8c8 + 0x6074 + (longlong)*(short *)(_DAT_007ea8c8 + 0x6070) * 8);
    if (*piVar8 != *piVar1) {
      iVar11 = *(short *)(_DAT_007ea8c8 + 0x6070) + 1;
      lVar3 = (longlong)iVar11;
      sVar10 = (short)iVar11 +
               ((short)((ulonglong)(lVar3 * 0x2aaaaaab) >> 0x20) +
               (short)((lVar3 / 6 + (lVar3 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
      *(short *)(_DAT_007ea8c8 + 0x6070) = sVar10;
      piVar8 = (int *)((longlong)sVar10 * 8 + 0x6074 + lVar9);
      *piVar8 = *piVar1;
      piVar8[1] = 0;
    }
    *(short *)(piVar8 + 1) = (short)piVar8[1] + 1;
    piVar1 = (int *)(lVar9 + 0x6068);
    *piVar1 = *piVar1 + 1;
  }
  puStackX_20 = auStackX_10;
  lVar9 = lVar13;
  lStack_38 = lStackX_18;
  if (lStackX_18 != 0) {
    lVar9 = FUN_001c98b0(lStackX_18,lVar6,param_1);
  }
  *(uint *)(lVar9 + 0x14) = param_2;
  uVar2 = *(uint *)(lVar9 + 0x10);
  puVar14 = *(uint **)(lVar6 + 0x4030);
  uVar12 = (longlong)*(int *)(lVar6 + 0x4028);
  while (uVar5 = uVar12, uVar5 != 0) {
    uVar12 = uVar5 >> 1;
    if (puVar14[uVar12 * 4] < uVar2) {
      puVar14 = puVar14 + uVar12 * 4 + 4;
      uVar12 = uVar5 + (-1 - uVar12);
    }
  }
  if ((puVar14 == *(uint **)(lVar6 + 0x4030) + (longlong)*(int *)(lVar6 + 0x4028) * 4) ||
     (*puVar14 != uVar2)) {
    lStack_38 = CONCAT44(lStack_38._4_4_,uVar2);
    lStack_30 = lVar9;
    FUN_001df340(lVar6 + 0x4028,puVar14,&lStack_38);
  }
  else {
    *(longlong *)(puVar14 + 2) = lVar9;
  }
  if ((param_2 >> 8 & 1) == 0) {
    if (*(int *)(lVar9 + 0x294) == -1) {
      lVar13 = FUN_001ddd40(*(undefined4 *)(lVar9 + 0x10));
    }
    else {
      lVar13 = (longlong)*(int *)(lVar9 + 0x294) + *(longlong *)(_DAT_007ea8c8 + 0x5f40);
    }
    if (lVar13 != 0) {
      *(int *)(lVar9 + 0x294) = (int)lVar13 - *(int *)(lVar6 + 0x5f40);
    }
  }
  FUN_001ce220(lVar9,lVar13);
  piVar1 = (int *)(lVar6 + 0x3fe8);
  iVar11 = *piVar1;
  iVar7 = *(int *)(lVar6 + 0x3fec);
  if (((param_2 >> 0xd & 1) == 0) || (iVar11 == 0)) {
    if (iVar11 == iVar7) {
      if (iVar7 == 0) {
        iVar7 = 8;
      }
      else {
        iVar7 = iVar7 / 2 + iVar7;
      }
      iVar4 = iVar11 + 1;
      if (iVar11 + 1 < iVar7) {
        iVar4 = iVar7;
      }
      FUN_001df040(piVar1,iVar4);
    }
    *(longlong *)(*(longlong *)(lVar6 + 0x3ff0) + (longlong)*piVar1 * 8) = lVar9;
  }
  else {
    if (iVar11 == iVar7) {
      if (iVar7 == 0) {
        iVar7 = 8;
      }
      else {
        iVar7 = iVar7 / 2 + iVar7;
      }
      iVar4 = iVar11 + 1;
      if (iVar11 + 1 < iVar7) {
        iVar4 = iVar7;
      }
      FUN_001df040(piVar1,iVar4);
    }
    if (0 < (longlong)*piVar1) {
      FUN_0056b4d0(*(longlong *)(lVar6 + 0x3ff0) + 8,*(longlong *)(lVar6 + 0x3ff0),
                   (longlong)*piVar1 * 8);
    }
    **(longlong **)(lVar6 + 0x3ff0) = lVar9;
  }
  *piVar1 = *piVar1 + 1;
  return lVar9;
}

