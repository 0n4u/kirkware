/* Ghidra decompilation of payload RVA 0x36AA0.
   Recorded boundary 45 bytes; Ghidra body 45 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00036aa0(longlong *param_1,longlong *param_2)

{
  if (param_1 != param_2) {
    FUN_00038380(param_1,*param_2,param_2[1] - *param_2 >> 5);
  }
  return param_1;
}

