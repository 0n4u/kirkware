/* Ghidra decompilation of payload RVA 0x35F90.
   Recorded boundary 26 bytes; Ghidra body 26 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_00035f90(undefined8 *param_1,int *param_2,int *param_3,int param_4)

{
  if (param_2 != param_3) {
    do {
      if (*param_2 == param_4) break;
      param_2 = param_2 + 0xc;
    } while (param_2 != param_3);
  }
  *param_1 = param_2;
  return param_1;
}

