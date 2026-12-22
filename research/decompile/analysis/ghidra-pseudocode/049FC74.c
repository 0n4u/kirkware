/* Ghidra decompilation of payload RVA 0x49FC74.
   Recorded boundary 50 bytes; Ghidra body 50 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049fc74(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x004dbaab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0058f320)(0x7e5ad0);
    return;
  }
  if (iVar1 < 8) {
    FUN_004a29c0((longlong)iVar1 * 0x28 + 0x7e47c0);
  }
  return;
}

