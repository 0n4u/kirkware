/* Ghidra decompilation of payload RVA 0x1D8F90.
   Recorded boundary 320 bytes; Ghidra body 320 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d8f90(int param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar7 = _DAT_007ea8c8;
  if (*(longlong *)(_DAT_007ea8c8 + 0x4b18) != param_2) {
    FUN_001d8e50(param_2);
  }
  lVar8 = _DAT_007ea8c8;
  iVar6 = *(int *)(param_2 + 0x158);
  lVar9 = (longlong)iVar6;
  *(undefined4 *)(lVar7 + 0x4b24) = *(undefined4 *)(lVar7 + 0x498c);
  *(int *)(lVar7 + 0x4b20) = param_1;
  *(int *)(lVar7 + 0x4b50) = iVar6;
  *(int *)(param_2 + 0x3a0 + lVar9 * 4) = param_1;
  if (*(int *)(lVar7 + 0x49b8) == param_1) {
    fVar1 = *(float *)(param_2 + 0x114);
    fVar2 = *(float *)(param_2 + 0x110);
    fVar3 = *(float *)(lVar7 + 0x49d8);
    fVar4 = *(float *)(lVar7 + 0x49e0);
    fVar5 = *(float *)(lVar7 + 0x49dc);
    *(float *)(param_2 + 0x3a8 + lVar9 * 0x10) = *(float *)(lVar7 + 0x49d4) - fVar2;
    *(float *)(param_2 + 0x3ac + lVar9 * 0x10) = fVar3 - fVar1;
    *(float *)(param_2 + 0x3b0 + lVar9 * 0x10) = fVar5 - fVar2;
    *(float *)(param_2 + 0x3b4 + lVar9 * 0x10) = fVar4 - fVar1;
  }
  if ((*(int *)(lVar7 + 0x40d0) == 2) || (*(int *)(lVar7 + 0x40d0) == 3)) {
    *(undefined1 *)(lVar7 + 0x4b63) = 1;
  }
  else {
    *(undefined1 *)(lVar7 + 0x4b62) = 1;
  }
  *(undefined4 *)
   (*(longlong *)(*(longlong *)(lVar8 + 0x4b18) + 0x390) + 0x3c8 +
   (longlong)*(int *)(lVar8 + 0x4b50) * 8) = 0x7f7fffff;
  *(undefined4 *)
   (*(longlong *)(*(longlong *)(lVar8 + 0x4b18) + 0x390) + 0x3cc +
   (longlong)*(int *)(lVar8 + 0x4b50) * 8) = 0x7f7fffff;
  return;
}

