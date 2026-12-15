/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6b9e6
 * RVA: 0x106B9E6
 * Ghidra symbol: FUN_1e5ddc6b9e6
 * Signature: undefined FUN_1e5ddc6b9e6(void)
 */

void FUN_1e5ddc6b9e6(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 in_R11;
  uint unaff_retaddr;
  
  uVar3 = (ulonglong)unaff_retaddr;
  *(undefined8 *)(uVar3 - 8) = in_R11;
  *(undefined8 *)(uVar3 - 0x10) = param_2;
  *(undefined8 *)(uVar3 - 0x18) = param_4;
  *(undefined8 *)(uVar3 - 0x20) = *(undefined8 *)(uVar3 - 0x18);
  uVar1 = *(undefined8 *)(uVar3 - 0x20);
  uVar2 = *(undefined8 *)(uVar3 - 0x10);
  *(undefined8 *)(uVar3 - 8) = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,uVar2,param_3,uVar1);
  return;
}

