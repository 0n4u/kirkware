/* Ghidra decompilation of payload RVA 0x63F30.
   Recorded boundary 17 bytes; Ghidra body 17 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 * FUN_00063f30(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  *(undefined8 *)(param_1 + 2) = 0x6faa58;
  return param_1;
}

