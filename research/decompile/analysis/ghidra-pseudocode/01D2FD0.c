/* Ghidra decompilation of payload RVA 0x1D2FD0.
   Recorded boundary 160 bytes; Ghidra body 160 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d2fd0(longlong param_1)

{
  float *pfVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  
  lVar4 = _DAT_007ea8c8;
  fVar6 = _DAT_006832b0;
  pfVar1 = (float *)(_DAT_007ea8c8 + 0x40);
  plVar3 = *(longlong **)(_DAT_007ea8c8 + 0x4048);
  *(longlong *)(_DAT_007ea8c8 + 0x3d78) = param_1;
  fVar5 = *pfVar1 * *(float *)(param_1 + 0x14) * *(float *)(param_1 + 100);
  if (fVar6 <= fVar5) {
    fVar6 = fVar5;
  }
  *(float *)(lVar4 + 0x3d84) = fVar6;
  if (plVar3 == (longlong *)0x0) {
    fVar6 = 0.0;
  }
  else {
    fVar6 = *(float *)(*plVar3 + 0x3d84) * *(float *)(plVar3 + 0x52);
    if (plVar3[0x6d] != 0) {
      fVar6 = fVar6 * *(float *)(plVar3[0x6d] + 0x290);
    }
  }
  *(float *)(lVar4 + 0x3d80) = fVar6;
  uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 0x50);
  *(longlong *)(lVar4 + 0x3f90) = *(longlong *)(param_1 + 0x40) + 0x88;
  *(float *)(lVar4 + 0x3d98) = fVar6;
  *(undefined8 *)(lVar4 + 0x3d88) = uVar2;
  *(longlong *)(lVar4 + 0x3d90) = param_1;
  return;
}

