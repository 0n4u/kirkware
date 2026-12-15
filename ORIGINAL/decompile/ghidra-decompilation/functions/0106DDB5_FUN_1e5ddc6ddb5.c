/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6ddb5
 * RVA: 0x106DDB5
 * Ghidra symbol: FUN_1e5ddc6ddb5
 * Signature: undefined FUN_1e5ddc6ddb5(void)
 */

void FUN_1e5ddc6ddb5(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 unaff_RBP;
  
  puVar2 = (undefined8 *)(ulonglong)((int)&stack0x00000000 + 8);
  *puVar2 = param_2;
  puVar2[-1] = unaff_RBP;
  puVar2[-2] = param_2;
  uVar1 = puVar2[-2];
  puVar2[-2] = 0x336daf;
  *puVar2 = puVar2[-2];
  thunk_FUN_1e5dd97d586(param_1,uVar1);
  return;
}

