/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf047b
 * RVA: 0xFF047B
 * Ghidra symbol: FUN_1e5ddbf047b
 * Signature: undefined FUN_1e5ddbf047b(void)
 */

void FUN_1e5ddbf047b(void)

{
  byte in_AL;
  undefined7 in_register_00000001;
  
  *(byte *)CONCAT71(in_register_00000001,in_AL) =
       *(byte *)CONCAT71(in_register_00000001,in_AL) | in_AL;
  *(byte *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  thunk_FUN_1e5dd97d586();
  return;
}

