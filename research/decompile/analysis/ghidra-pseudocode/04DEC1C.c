/* Ghidra decompilation of payload RVA 0x4DEC1C.
   Recorded boundary 41 bytes; Ghidra body 41 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004dec1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  FUN_004dec48(param_3);
  *(uint *)(*(longlong *)*param_4 + 0x3a8) = *(uint *)(*(longlong *)*param_4 + 0x3a8) & 0xffffffef;
  return;
}

