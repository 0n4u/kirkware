/* Ghidra decompilation of payload RVA 0x5DB0.
   Recorded boundary 44 bytes; Ghidra body 44 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined1 FUN_00005db0(float *param_1)

{
  if (((*param_1 == 0.0) && (param_1[1] == 0.0)) && (param_1[2] == 0.0)) {
    return 1;
  }
  return 0;
}

