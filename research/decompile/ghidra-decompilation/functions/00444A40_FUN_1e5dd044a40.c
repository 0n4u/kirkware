/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd044a40
 * RVA: 0x444A40
 * Ghidra symbol: FUN_1e5dd044a40
 * Signature: undefined FUN_1e5dd044a40(void)
 */

void FUN_1e5dd044a40(longlong param_1)

{
  if ((*(uint *)(param_1 + 0x168) & 0x200000) != 0) {
    FUN_1e5dd045270();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd044cd0();
}

