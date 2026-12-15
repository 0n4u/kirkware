/* Ghidra decompilation of payload RVA 0x60FB0.
   Recorded boundary 70 bytes; Ghidra body 70 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00060fb0(longlong param_1,longlong *param_2,longlong param_3)

{
  FUN_0056b4d0(param_3,param_3 + 8,*(longlong *)(param_1 + 8) - (param_3 + 8));
  *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + -8;
  *param_2 = param_3;
  return param_2;
}

