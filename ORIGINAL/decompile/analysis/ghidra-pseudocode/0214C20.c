/* Ghidra decompilation of payload RVA 0x214C20.
   Recorded boundary 44 bytes; Ghidra body 44 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00214c20(longlong param_1,undefined4 param_2)

{
  FUN_002137c0(param_1,param_1 + 0x54,param_2);
  *(undefined1 *)(param_1 + 0xe84) = 1;
  *(undefined4 *)(param_1 + 0xe80) = 0xbe99999a;
  return;
}

