/* Ghidra decompilation of payload RVA 0x1F75C0.
   Recorded boundary 144 bytes; Ghidra body 144 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001f75c0(longlong param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  
  if ((uint)(int)(param_2 + _DAT_006832ac) < 0x40) {
    return (uint)*(byte *)((longlong)(int)(param_2 + _DAT_006832ac) + 0x1c4 +
                          *(longlong *)(param_1 + 0x38));
  }
  fVar2 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x18);
  if (param_2 <= fVar2) {
    fVar2 = param_2;
  }
  fVar2 = (float)FUN_00566180(_DAT_006832b0 - fVar2 / param_2);
  fVar2 = (float)FUN_004d37f0(_DAT_006833f8 / fVar2);
  uVar1 = (((int)fVar2 + 1) / 2) * 2;
  if ((int)uVar1 < 4) {
    return 4;
  }
  if (0x200 < (int)uVar1) {
    uVar1 = 0x200;
  }
  return uVar1;
}

