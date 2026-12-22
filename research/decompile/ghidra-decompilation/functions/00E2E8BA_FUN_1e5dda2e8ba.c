/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda2e8ba
 * RVA: 0xE2E8BA
 * Ghidra symbol: FUN_1e5dda2e8ba
 * Signature: undefined FUN_1e5dda2e8ba(void)
 */

char FUN_1e5dda2e8ba(undefined8 param_1,longlong param_2)

{
  char cVar1;
  undefined4 in_EAX;
  undefined4 in_register_00000004;
  
  cVar1 = (char)in_EAX;
  *(char *)CONCAT44(in_register_00000004,in_EAX) =
       *(char *)CONCAT44(in_register_00000004,in_EAX) + cVar1;
  *(char *)CONCAT44(in_register_00000004,in_EAX) =
       *(char *)CONCAT44(in_register_00000004,in_EAX) + cVar1;
  *(char *)(param_2 + -0x676f7b39) = *(char *)(param_2 + -0x676f7b39) + (char)param_2;
  return cVar1 + '-';
}

