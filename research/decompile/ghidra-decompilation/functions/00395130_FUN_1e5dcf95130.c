/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf95130
 * RVA: 0x395130
 * Ghidra symbol: FUN_1e5dcf95130
 * Signature: undefined FUN_1e5dcf95130(void)
 */

void FUN_1e5dcf95130(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    FUN_1e5dcf7cd10(lVar1,param_1[6]);
    param_1[6] = 0;
    FUN_1e5dcf7cd10(lVar1,param_1[5]);
    param_1[5] = 0;
    FUN_1e5dcf7cd10(lVar1,param_1[3]);
    param_1[3] = 0;
    FUN_1e5dcf7cd10(lVar1,param_1[2]);
    param_1[2] = 0;
    FUN_1e5dcf7cd10(lVar1,param_1[4]);
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
  }
  return;
}

