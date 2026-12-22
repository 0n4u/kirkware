/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaad547
 * RVA: 0xEAD547
 * Ghidra symbol: FUN_1e5ddaad547
 * Signature: undefined FUN_1e5ddaad547(void)
 */

void FUN_1e5ddaad547(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 unaff_R15;
  
  puVar1 = (undefined8 *)(ulonglong)((int)&stack0x00000000 - 8);
  *puVar1 = unaff_R15;
  puVar1[-1] = param_2;
  puVar1[-2] = unaff_R15;
  *puVar1 = 0x31c43f;
  thunk_FUN_1e5dd98b586(param_1,puVar1[-1]);
  return;
}

