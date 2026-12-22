/* Ghidra decompilation of payload RVA 0x4D43E0.
   Recorded boundary 52 bytes; Ghidra body 52 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_004d43e0(ushort *param_1,ushort *param_2,longlong param_3)

{
  if (param_3 != 0) {
    param_3 = param_3 + -1;
    for (; ((param_3 != 0 && (*param_1 != 0)) && (*param_1 == *param_2)); param_1 = param_1 + 1) {
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    }
    return (uint)*param_1 - (uint)*param_2;
  }
  return 0;
}

