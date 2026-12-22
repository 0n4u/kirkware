/* Ghidra decompilation of payload RVA 0x64B0.
   Recorded boundary 14 bytes; Ghidra body 14 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong * FUN_000064b0(ulonglong *param_1,ulonglong *param_2)

{
  if (*param_1 < *param_2) {
    param_1 = param_2;
  }
  return param_1;
}

