/* Ghidra decompilation of payload RVA 0x1D3120.
   Recorded boundary 145 bytes; Ghidra body 145 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d3120(void)

{
  float *pfVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  
  lVar7 = _DAT_007ea8c8;
  lVar4 = *(longlong *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x298);
  iVar2 = *(int *)(lVar4 + 0x68);
  iVar5 = iVar2 + -1;
  *(int *)(lVar4 + 0x68) = iVar5;
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)(*(longlong *)(lVar4 + 0x70) + -0x10 + (longlong)iVar2 * 8);
  }
  *(undefined8 *)(lVar4 + 0x98) = uVar6;
  FUN_001f7510();
  iVar2 = *(int *)(lVar7 + 0x4a90);
  iVar5 = iVar2 + -1;
  *(int *)(lVar7 + 0x4a90) = iVar5;
  lVar4 = _DAT_007ea8c8;
  fVar9 = _DAT_006832b0;
  if (iVar5 == 0) {
    lVar7 = *(longlong *)(_DAT_007ea8c8 + 0x48);
    if (lVar7 == 0) {
      lVar7 = **(longlong **)(*(longlong *)(_DAT_007ea8c8 + 0x38) + 0x60);
    }
  }
  else {
    lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0x4a98) + -0x10 + (longlong)iVar2 * 8);
  }
  pfVar1 = (float *)(_DAT_007ea8c8 + 0x40);
  plVar3 = *(longlong **)(_DAT_007ea8c8 + 0x4048);
  *(longlong *)(_DAT_007ea8c8 + 0x3d78) = lVar7;
  fVar8 = *pfVar1 * *(float *)(lVar7 + 0x14) * *(float *)(lVar7 + 100);
  if (fVar9 <= fVar8) {
    fVar9 = fVar8;
  }
  *(float *)(lVar4 + 0x3d84) = fVar9;
  if (plVar3 == (longlong *)0x0) {
    fVar9 = 0.0;
  }
  else {
    fVar9 = *(float *)(*plVar3 + 0x3d84) * *(float *)(plVar3 + 0x52);
    if (plVar3[0x6d] != 0) {
      fVar9 = fVar9 * *(float *)(plVar3[0x6d] + 0x290);
    }
  }
  *(float *)(lVar4 + 0x3d80) = fVar9;
  uVar6 = *(undefined8 *)(*(longlong *)(lVar7 + 0x40) + 0x50);
  *(longlong *)(lVar4 + 0x3f90) = *(longlong *)(lVar7 + 0x40) + 0x88;
  *(float *)(lVar4 + 0x3d98) = fVar9;
  *(undefined8 *)(lVar4 + 0x3d88) = uVar6;
  *(longlong *)(lVar4 + 0x3d90) = lVar7;
  return;
}

