/* Ghidra decompilation of payload RVA 0x38200.
   Recorded boundary 49 bytes; Ghidra body 49 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00038200(longlong param_1,longlong param_2)

{
  if (param_1 != param_2) {
    do {
      FUN_00010ce0(param_1);
      param_1 = param_1 + 0x30;
    } while (param_1 != param_2);
  }
  return;
}

