/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb47a6f
 * RVA: 0xF47A6F
 * Ghidra symbol: FUN_1e5ddb47a6f
 * Signature: undefined FUN_1e5ddb47a6f(void)
 */

void FUN_1e5ddb47a6f(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 unaff_retaddr;
  
  puVar1 = (undefined8 *)(ulonglong)(param_1 + 8);
  *puVar1 = param_4;
  puVar1[-1] = 0x3ff33d96;
  puVar1[-1] = param_2;
  puVar1[-2] = param_3;
  puVar1[-3] = 0x32fe77;
  *puVar1 = puVar1[-3];
  thunk_FUN_1e5dd995586(unaff_retaddr,puVar1[-1],puVar1[-2],param_4);
  return;
}

