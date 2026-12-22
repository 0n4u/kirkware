/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01d710
 * RVA: 0x41D710
 * Ghidra symbol: FUN_1e5dd01d710
 * Signature: undefined FUN_1e5dd01d710(void)
 */

void FUN_1e5dd01d710(longlong param_1,longlong param_2)

{
  int iVar1;
  
  *(undefined2 *)(param_2 + 0x768) = 0;
  *(undefined2 *)(param_2 + 0x76c) = 0;
  *(undefined1 *)(param_2 + 0x783) = 0;
  iVar1 = FUN_1e5dd03e590(param_1,param_2 + 0x698,&DAT_1e5dd24786c,&DAT_1e5dd1b8b70);
  if (iVar1 == 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x738) = 2;
  }
  return;
}

