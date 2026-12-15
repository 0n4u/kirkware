/* Ghidra decompilation of payload RVA 0x96C0.
   Recorded boundary 43 bytes; Ghidra body 43 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_000096c0(longlong param_1,longlong param_2)

{
  FUN_0000f400();
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  return param_1;
}

