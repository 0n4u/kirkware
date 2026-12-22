/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd937591
 * RVA: 0xD37591
 * Ghidra symbol: FUN_1e5dd937591
 * Signature: undefined FUN_1e5dd937591(void)
 */

void FUN_1e5dd937591(undefined8 param_1,undefined8 param_2)

{
  longlong in_RAX;
  undefined8 uStackX_8;
  
  LOCK();
  *(int *)(in_RAX + 0x6d7d8e5a) = *(int *)(in_RAX + 0x6d7d8e5a) + -1;
  UNLOCK();
  FUN_1e5dd937644(param_1,param_2,uStackX_8);
  return;
}

