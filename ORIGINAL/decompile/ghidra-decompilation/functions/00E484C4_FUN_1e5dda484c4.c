/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda484c4
 * RVA: 0xE484C4
 * Ghidra symbol: FUN_1e5dda484c4
 * Signature: undefined FUN_1e5dda484c4(void)
 */

void FUN_1e5dda484c4(uint param_1)

{
  undefined8 *puVar1;
  undefined8 unaff_RBP;
  undefined8 unaff_R15;
  uint unaff_retaddr;
  undefined4 unaff_retaddr_00;
  
  puVar1 = (undefined8 *)CONCAT44(unaff_retaddr_00,unaff_retaddr);
  puVar1[-1] = *puVar1;
  puVar1[-2] = puVar1[-1];
  *puVar1 = unaff_RBP;
  puVar1[-1] = unaff_RBP;
  puVar1[-1] = 0x7be9a5a4;
  puVar1[-1] = unaff_R15;
  *puVar1 = 0x1940e;
  thunk_FUN_1e5dd99b586(param_1 ^ unaff_retaddr);
  return;
}

