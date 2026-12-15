/* Ghidra decompilation of payload RVA 0x1B02F0.
   Recorded boundary 103 bytes; Ghidra body 103 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_001b02f0(longlong param_1,longlong param_2,longlong param_3)

{
  if (param_2 != 0) {
    do {
      FUN_000d59f0(param_3,param_1);
      param_3 = param_3 + 0x1a0;
      param_1 = param_1 + 0x1a0;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return param_3;
}

