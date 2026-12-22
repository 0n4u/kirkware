/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd044b20
 * RVA: 0x444B20
 * Ghidra symbol: FUN_1e5dd044b20
 * Signature: undefined FUN_1e5dd044b20(void)
 */

void FUN_1e5dd044b20(longlong param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  
  if ((*(uint *)(param_1 + 0x164) & 0x8000) != 0) {
    if ((1 < param_3) && ((*(uint *)(param_1 + 0x168) & 0x100000) == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd044ae0();
    }
    FUN_1e5dd044b80();
    return;
  }
  if (param_3 < 1) {
    uVar1 = *(uint *)(param_1 + 0x168) >> 0x15;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x168) >> 0x16;
  }
  if ((uVar1 & 1) != 0) {
    FUN_1e5dd045270();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd044cd0();
}

