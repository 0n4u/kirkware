/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a5a58
 * RVA: 0x4A5A58
 * Ghidra symbol: FUN_1e5dd0a5a58
 * Signature: undefined FUN_1e5dd0a5a58(void)
 */

void FUN_1e5dd0a5a58(PVOID param_1)

{
  PVOID pvVar1;
  
  if (DAT_1e5dd2f8e80 != 0) {
    pvVar1 = EncodePointer(param_1);
    DAT_1e5dd2f8e80 = DAT_1e5dd2f8e80 + -1;
    *(PVOID *)(&DAT_1e5dd3e50e0 + DAT_1e5dd2f8e80 * 8) = pvVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

