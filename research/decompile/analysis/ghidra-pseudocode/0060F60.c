/* Ghidra decompilation of payload RVA 0x60F60.
   Recorded boundary 75 bytes; Ghidra body 75 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_00060f60(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != param_2) {
    FUN_00060050();
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  return param_1;
}

