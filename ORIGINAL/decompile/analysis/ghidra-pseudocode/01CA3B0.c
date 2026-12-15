/* Ghidra decompilation of payload RVA 0x1CA3B0.
   Recorded boundary 48 bytes; Ghidra body 48 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001ca3b0(int param_1)

{
  longlong lVar1;
  
  lVar1 = _DAT_007ea8c8;
  if (*(short *)(_DAT_007ea8c8 + 0x5e62) < 1) {
    if ((*(int *)(_DAT_007ea8c8 + 0x40a8) == param_1) || (*(int *)(_DAT_007ea8c8 + 0x40a8) == 0)) {
      *(undefined2 *)(_DAT_007ea8c8 + 0x40b8) = 0x101;
    }
    *(uint *)(lVar1 + 0x49c0) = *(uint *)(lVar1 + 0x49c0) | 4;
  }
  return;
}

