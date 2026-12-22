/* Ghidra decompilation of payload RVA 0x1C58F0.
   Recorded boundary 66 bytes; Ghidra body 66 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


float FUN_001c58f0(longlong *param_1)

{
  float fVar1;
  float fVar2;
  
  if ((*(byte *)((longlong)param_1 + 0x14) & 1) != 0) {
    return 0.0;
  }
  fVar2 = *(float *)(*param_1 + 0x3d84) * *(float *)(param_1 + 0x52);
  if (param_1[0x6d] != 0) {
    fVar2 = fVar2 * *(float *)(param_1[0x6d] + 0x290);
  }
  fVar1 = *(float *)(*param_1 + 0x3930);
  return fVar1 + fVar1 + fVar2;
}

