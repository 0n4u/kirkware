/* Ghidra decompilation of payload RVA 0x1D9520.
   Recorded boundary 153 bytes; Ghidra body 153 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d9520(longlong *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar8 = _DAT_007ea8c8;
  lVar7 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  *param_1 = lVar7;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(lVar8 + 0x49b8);
  *(undefined4 *)((longlong)param_1 + 0xc) = *(undefined4 *)(lVar8 + 0x498c);
  uVar6 = *(uint *)(lVar8 + 0x49bc);
  *(uint *)(param_1 + 4) = uVar6;
  fVar1 = *(float *)(lVar7 + 0x114);
  fVar2 = *(float *)(lVar7 + 0x110);
  fVar3 = *(float *)(lVar8 + 0x49d8);
  fVar4 = *(float *)(lVar8 + 0x49e0);
  fVar5 = *(float *)(lVar8 + 0x49dc);
  *(float *)(param_1 + 2) = *(float *)(lVar8 + 0x49d4) - fVar2;
  *(float *)((longlong)param_1 + 0x14) = fVar3 - fVar1;
  *(float *)(param_1 + 3) = fVar5 - fVar2;
  *(float *)((longlong)param_1 + 0x1c) = fVar4 - fVar1;
  if ((uVar6 >> 0xb & 1) != 0) {
    param_1[5] = *(longlong *)(lVar8 + 0x49a8);
  }
  return;
}

