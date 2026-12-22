/* Ghidra decompilation of payload RVA 0x5FAD0.
   Recorded boundary 42 bytes; Ghidra body 42 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_0005fad0(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  FUN_0000f400();
  *(undefined8 *)(param_1 + 0x20) = *param_3;
  return param_1;
}

