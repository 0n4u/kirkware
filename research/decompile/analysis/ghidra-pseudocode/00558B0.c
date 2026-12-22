/* Ghidra decompilation of payload RVA 0x558B0.
   Recorded boundary 111 bytes; Ghidra body 111 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000558b0(undefined8 param_1,ulonglong param_2,uint param_3)

{
  ulonglong *puVar1;
  undefined4 uStackX_18;
  
  (*_DAT_007ea458)(param_1);
  puVar1 = (ulonglong *)FUN_00055920(param_1,0xffffffff);
  uStackX_18 = param_3;
  if (param_3 == 0) {
    uStackX_18 = ~(uint)*(byte *)(param_2 + 9);
  }
  *puVar1 = param_2 | (ulonglong)uStackX_18 << 0x2f;
  return;
}

