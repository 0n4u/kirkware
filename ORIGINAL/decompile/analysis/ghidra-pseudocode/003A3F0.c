/* Ghidra decompilation of payload RVA 0x3A3F0.
   Recorded boundary 97 bytes; Ghidra body 97 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_0003a3f0(longlong param_1,longlong param_2,longlong param_3)

{
  if (param_2 != 0) {
    do {
      FUN_0000f400(param_3,param_1);
      param_3 = param_3 + 0x20;
      param_1 = param_1 + 0x20;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return param_3;
}

