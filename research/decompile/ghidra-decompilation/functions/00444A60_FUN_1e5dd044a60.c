/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd044a60
 * RVA: 0x444A60
 * Ghidra symbol: FUN_1e5dd044a60
 * Signature: undefined FUN_1e5dd044a60(void)
 */

void FUN_1e5dd044a60(longlong param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x164) & 0x8000;
  if ((*(uint *)(param_1 + 0x168) & 0x100000) == 0) {
    if ((uVar1 != 0) && (*(int *)(param_1 + 0x238) != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd044ae0();
    }
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044cd0();
  }
  if ((uVar1 != 0) && (*(int *)(param_1 + 0x238) != 0)) {
    FUN_1e5dd044b80();
    return;
  }
  FUN_1e5dd045270();
  return;
}

