/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb6a8e8
 * RVA: 0xF6A8E8
 * Ghidra symbol: FUN_1e5ddb6a8e8
 * Signature: undefined FUN_1e5ddb6a8e8(void)
 */

void FUN_1e5ddb6a8e8(void)

{
  byte in_AL;
  byte bVar1;
  undefined7 in_register_00000001;
  bool in_CF;
  bool in_ZF;
  
  do {
  } while (!in_CF && !in_ZF);
  bVar1 = in_AL ^ *(byte *)CONCAT71(in_register_00000001,in_AL);
  *(byte *)CONCAT71(in_register_00000001,bVar1) =
       *(char *)CONCAT71(in_register_00000001,bVar1) + bVar1;
  *(byte *)CONCAT71(in_register_00000001,bVar1) =
       *(char *)CONCAT71(in_register_00000001,bVar1) + bVar1;
  thunk_FUN_1e5dd995586();
  return;
}

