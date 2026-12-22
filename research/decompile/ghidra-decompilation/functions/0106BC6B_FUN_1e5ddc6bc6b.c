/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6bc6b
 * RVA: 0x106BC6B
 * Ghidra symbol: FUN_1e5ddc6bc6b
 * Signature: undefined FUN_1e5ddc6bc6b(void)
 */

void FUN_1e5ddc6bc6b(undefined8 param_1,undefined8 param_2)

{
  int in_EAX;
  undefined4 in_register_00000004;
  ulonglong unaff_RBP;
  undefined8 local_res8;
  
  *(char *)(longlong)in_EAX = *(char *)(longlong)in_EAX + (char)in_EAX;
  *(char *)CONCAT44(in_register_00000004,in_EAX) =
       *(char *)CONCAT44(in_register_00000004,in_EAX) + (char)in_EAX;
  thunk_FUN_1e5dd97d586(param_1,param_2,local_res8 ^ unaff_RBP ^ 0x67bb5608);
  return;
}

