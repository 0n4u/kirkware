/* Ghidra decompilation of payload RVA 0x130B0.
   Recorded boundary 41 bytes; Ghidra body 41 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 FUN_000130b0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_00006cb0(param_1,0x643a18);
  if (lVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(lVar1 + param_1);
}

