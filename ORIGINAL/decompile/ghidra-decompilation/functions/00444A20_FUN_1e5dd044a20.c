/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd044a20
 * RVA: 0x444A20
 * Ghidra symbol: FUN_1e5dd044a20
 * Signature: undefined FUN_1e5dd044a20(void)
 */

void FUN_1e5dd044a20(longlong param_1)

{
  if ((*(uint *)(param_1 + 0x168) & 0x400000) != 0) {
    FUN_1e5dd045270();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd044cd0();
}

