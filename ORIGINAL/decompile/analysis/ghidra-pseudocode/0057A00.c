/* Ghidra decompilation of payload RVA 0x57A00.
   Recorded boundary 85 bytes; Ghidra body 85 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_00057a00(longlong param_1,longlong param_2)

{
  FUN_0000f400(param_1,param_2);
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  return param_1;
}

