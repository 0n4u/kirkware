/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd004e10
 * RVA: 0x404E10
 * Ghidra symbol: FUN_1e5dd004e10
 * Signature: undefined FUN_1e5dd004e10(void)
 */

void FUN_1e5dd004e10(longlong param_1,int param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x278 + (longlong)param_2 * 0x10);
  *puVar1 = 0;
  puVar1[1] = 0;
  return;
}

