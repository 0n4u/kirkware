/* Ghidra decompilation of payload RVA 0x1C4790.
   Recorded boundary 48 bytes; Ghidra body 48 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined1 FUN_001c4790(float *param_1,float *param_2)

{
  if ((((param_2[1] <= param_1[3] && param_1[3] != param_2[1]) &&
       (param_1[1] <= param_2[3] && param_2[3] != param_1[1])) &&
      (*param_2 <= param_1[2] && param_1[2] != *param_2)) &&
     (*param_1 <= param_2[2] && param_2[2] != *param_1)) {
    return 1;
  }
  return 0;
}

