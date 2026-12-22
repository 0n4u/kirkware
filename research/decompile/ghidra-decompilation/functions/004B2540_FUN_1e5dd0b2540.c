/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b2540
 * RVA: 0x4B2540
 * Ghidra symbol: FUN_1e5dd0b2540
 * Signature: undefined FUN_1e5dd0b2540(void)
 */

longlong FUN_1e5dd0b2540(longlong param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = send((longlong)*(int *)(param_1 + 8),param_2,param_3,0);
  return (longlong)iVar1;
}

