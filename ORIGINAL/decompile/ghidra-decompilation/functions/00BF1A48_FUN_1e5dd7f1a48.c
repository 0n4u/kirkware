/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f1a48
 * RVA: 0xBF1A48
 * Ghidra symbol: FUN_1e5dd7f1a48
 * Signature: undefined FUN_1e5dd7f1a48(void)
 */

void FUN_1e5dd7f1a48(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong in_R10;
  ulonglong unaff_retaddr;
  
  uVar1 = unaff_retaddr ^ in_R10;
  *(undefined8 *)(uVar1 - 8) = 0x67cd9499;
  *(undefined8 *)(uVar1 - 8) = param_3;
  LOCK();
  uVar2 = *(undefined8 *)(uVar1 - 8);
  *(ulonglong *)(uVar1 - 8) = uVar1 + 8;
  UNLOCK();
  FUN_1e5dd7f183f(param_1,param_2,uVar2);
  return;
}

