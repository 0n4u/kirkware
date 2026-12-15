/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddab7b7d
 * RVA: 0xEB7B7D
 * Ghidra symbol: FUN_1e5ddab7b7d
 * Signature: undefined FUN_1e5ddab7b7d(void)
 */

void FUN_1e5ddab7b7d(void)

{
  undefined8 unaff_RBX;
  ulonglong uVar1;
  undefined8 in_R11;
  undefined8 unaff_R14;
  
  uVar1 = (ulonglong)((int)&stack0x00000000 + 8);
  *(undefined8 *)(uVar1 - 8) = in_R11;
  *(undefined8 *)(uVar1 - 0x10) = unaff_R14;
  *(undefined8 *)(uVar1 - 0x10) = unaff_RBX;
  *(undefined8 *)(uVar1 - 8) = 0x32e909;
  thunk_FUN_1e5dd94d2b5();
  return;
}

