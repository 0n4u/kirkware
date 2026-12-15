/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd044ac0
 * RVA: 0x444AC0
 * Ghidra symbol: FUN_1e5dd044ac0
 * Signature: undefined FUN_1e5dd044ac0(void)
 */

void FUN_1e5dd044ac0(longlong param_1)

{
  if ((*(uint *)(param_1 + 0x168) & 0x100000) != 0) {
    FUN_1e5dd044b80();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd044ae0();
}

