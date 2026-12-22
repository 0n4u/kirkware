/* Ghidra decompilation of payload RVA 0x193A0.
   Recorded boundary 61 bytes; Ghidra body 61 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_000193a0(longlong param_1,longlong param_2)

{
  FUN_0001eb30();
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  FUN_0001eb30(param_1 + 0x28,param_2 + 0x28);
  *(undefined1 *)(param_1 + 0x48) = *(undefined1 *)(param_2 + 0x48);
  return param_1;
}

