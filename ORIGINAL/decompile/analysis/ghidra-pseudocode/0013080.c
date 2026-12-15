/* Ghidra decompilation of payload RVA 0x13080.
   Recorded boundary 41 bytes; Ghidra body 41 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 FUN_00013080(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_00006cb0(param_1,0x6439f0);
  if (lVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(lVar1 + param_1);
}

