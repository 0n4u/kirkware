/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1898f1
 * RVA: 0x5898F1
 * Ghidra symbol: FUN_1e5dd1898f1
 * Signature: undefined FUN_1e5dd1898f1(void)
 */

void FUN_1e5dd1898f1(undefined8 param_1,longlong param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(longlong *)**(undefined8 **)(param_2 + 0x48) + 0x3a8);
  *puVar1 = *puVar1 & 0xffffffef;
  return;
}

