/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04db40
 * RVA: 0x44DB40
 * Ghidra symbol: FUN_1e5dd04db40
 * Signature: undefined FUN_1e5dd04db40(void)
 */

void FUN_1e5dd04db40(longlong param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  
  if ((param_1 != 0) &&
     (sVar1 = fread(param_2,1,param_3,*(FILE **)(param_1 + 0x140)), sVar1 != param_3)) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044cd0(param_1,"Read Error");
  }
  return;
}

