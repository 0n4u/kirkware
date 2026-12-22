/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc11190
 * RVA: 0x11190
 * Ghidra symbol: FUN_1e5dcc11190
 * Signature: undefined FUN_1e5dcc11190(void)
 */

bool FUN_1e5dcc11190(void *param_1,size_t param_2,void *param_3,size_t param_4)

{
  int iVar1;
  
  if (param_2 != param_4) {
    return false;
  }
  if (param_2 == 0) {
    return true;
  }
  iVar1 = memcmp(param_1,param_3,param_2);
  return iVar1 == 0;
}

