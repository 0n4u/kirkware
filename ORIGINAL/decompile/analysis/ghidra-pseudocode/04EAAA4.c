/* Ghidra decompilation of payload RVA 0x4EAAA4.
   Recorded boundary 55 bytes; Ghidra body 55 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004eaaa4(longlong param_1)

{
  if (((param_1 != 0) && (param_1 != 0x5f74f0)) && (*(int *)(param_1 + 0x15c) == 0)) {
    FUN_004eb974();
    FUN_004e06e0(param_1);
  }
  return;
}

