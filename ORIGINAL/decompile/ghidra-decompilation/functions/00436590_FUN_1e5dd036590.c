/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd036590
 * RVA: 0x436590
 * Ghidra symbol: FUN_1e5dd036590
 * Signature: undefined FUN_1e5dd036590(void)
 */

bool FUN_1e5dd036590(void *param_1,size_t param_2,void *param_3,size_t param_4)

{
  int iVar1;
  
  if (param_2 == param_4) {
    iVar1 = memcmp(param_1,param_3,param_2);
    return iVar1 == 0;
  }
  return false;
}

