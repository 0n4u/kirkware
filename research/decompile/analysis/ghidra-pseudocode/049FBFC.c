/* Ghidra decompilation of payload RVA 0x49FBFC.
   Recorded boundary 59 bytes; Ghidra body 59 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int * FUN_0049fbfc(int *param_1,int param_2)

{
  *param_1 = param_2;
  if (param_2 == 0) {
    FUN_004dba88();
  }
  else if (param_2 < 8) {
    FUN_004a29b8((longlong)param_2 * 0x28 + 0x7e47c0);
  }
  return param_1;
}

