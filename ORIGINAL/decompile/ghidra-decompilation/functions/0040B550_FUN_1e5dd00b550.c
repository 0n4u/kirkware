/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00b550
 * RVA: 0x40B550
 * Ghidra symbol: FUN_1e5dd00b550
 * Signature: undefined FUN_1e5dd00b550(void)
 */

void FUN_1e5dd00b550(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  if ((*(char *)(*(longlong *)(param_1 + 8) + 0x24) != '\0') && (*(char *)(param_1 + 0x24) == '\0'))
  {
    uVar1 = FUN_1e5dd002310();
    FUN_1e5dd003100(param_2,param_3,uVar1,2,1);
  }
  return;
}

