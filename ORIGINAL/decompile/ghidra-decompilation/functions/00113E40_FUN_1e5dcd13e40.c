/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd13e40
 * RVA: 0x113E40
 * Ghidra symbol: FUN_1e5dcd13e40
 * Signature: undefined FUN_1e5dcd13e40(void)
 */

void FUN_1e5dcd13e40(undefined8 *param_1,longlong param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_1e5dd09bee4(4);
  *puVar1 = *(byte *)(param_2 + 8) >> 1 & 1;
  *param_1 = puVar1;
  return;
}

