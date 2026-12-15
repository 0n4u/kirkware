/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda5d476
 * RVA: 0xE5D476
 * Ghidra symbol: FUN_1e5dda5d476
 * Signature: undefined FUN_1e5dda5d476(void)
 */

void FUN_1e5dda5d476(void)

{
  int in_EAX;
  undefined4 in_register_00000004;
  
  *(int *)CONCAT44(in_register_00000004,in_EAX) =
       *(int *)CONCAT44(in_register_00000004,in_EAX) + in_EAX;
  *(char *)CONCAT44(in_register_00000004,in_EAX) =
       *(char *)CONCAT44(in_register_00000004,in_EAX) + (char)in_EAX;
  *(char *)CONCAT44(in_register_00000004,in_EAX) =
       *(char *)CONCAT44(in_register_00000004,in_EAX) + (char)in_EAX;
  thunk_FUN_1e5dd99b586();
  return;
}

