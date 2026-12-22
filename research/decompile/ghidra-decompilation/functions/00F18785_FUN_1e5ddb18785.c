/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb18785
 * RVA: 0xF18785
 * Ghidra symbol: FUN_1e5ddb18785
 * Signature: undefined FUN_1e5ddb18785(void)
 */

void FUN_1e5ddb18785(undefined8 param_1)

{
  ulonglong uVar1;
  undefined8 unaff_RBP;
  uint unaff_retaddr;
  
  uVar1 = (ulonglong)unaff_retaddr;
  *(undefined8 *)(uVar1 - 8) = unaff_RBP;
  *(undefined8 *)(uVar1 - 0x10) = param_1;
  *(undefined8 *)(uVar1 - 0x18) = unaff_RBP;
  *(undefined8 *)(uVar1 - 8) = 0x32fe77;
  thunk_FUN_1e5dd995586(*(undefined8 *)(uVar1 - 0x10));
  return;
}

