/* Ghidra decompilation of payload RVA 0x4D9644.
   Recorded boundary 54 bytes; Ghidra body 54 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004d9644(longlong *param_1,longlong *param_2)

{
  if (param_1 != param_2) {
    do {
      if (*param_1 != 0) {
        FUN_0056b0d0();
      }
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return;
}

