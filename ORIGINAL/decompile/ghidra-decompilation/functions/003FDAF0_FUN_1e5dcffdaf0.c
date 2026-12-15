/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffdaf0
 * RVA: 0x3FDAF0
 * Ghidra symbol: FUN_1e5dcffdaf0
 * Signature: undefined FUN_1e5dcffdaf0(void)
 */

bool FUN_1e5dcffdaf0(void *param_1,size_t param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = memcmp(param_1,param_3,param_2);
  return iVar1 == 0;
}

