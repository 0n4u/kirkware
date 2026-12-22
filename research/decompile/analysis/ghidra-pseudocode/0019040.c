/* Ghidra decompilation of payload RVA 0x19040.
   Recorded boundary 29 bytes; Ghidra body 29 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 *
FUN_00019040(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  param_1[3] = param_5;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  return param_1;
}

