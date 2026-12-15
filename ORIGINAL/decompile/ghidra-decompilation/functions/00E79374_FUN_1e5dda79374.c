/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda79374
 * RVA: 0xE79374
 * Ghidra symbol: FUN_1e5dda79374
 * Signature: undefined FUN_1e5dda79374(void)
 */

void FUN_1e5dda79374(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 in_R11;
  undefined4 unaff_retaddr;
  undefined4 unaff_retaddr_00;
  
  LOCK();
  UNLOCK();
  lVar2 = CONCAT44(unaff_retaddr_00,param_1);
  *(undefined8 *)(lVar2 + -8) = in_R11;
  *(undefined8 *)(lVar2 + -0x10) = param_3;
  *(undefined8 *)(lVar2 + -0x18) = in_R11;
  uVar1 = *(undefined8 *)(lVar2 + -0x10);
  *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar2 + -0x18);
  *(undefined8 *)(lVar2 + -0x18) = 0xb8fea;
  *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar2 + -0x18);
  thunk_FUN_1e5dd97d586(unaff_retaddr,param_2,uVar1);
  return;
}

