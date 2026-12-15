/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf3386
 * RVA: 0xFF3386
 * Ghidra symbol: FUN_1e5ddbf3386
 * Signature: undefined FUN_1e5ddbf3386(void)
 */

void FUN_1e5ddbf3386(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong unaff_R12;
  
  plVar3 = (longlong *)((ulonglong)&stack0x00000000 & 0xffffffff);
  LOCK();
  uVar1 = *plVar3;
  *plVar3 = unaff_R12 + 0x10;
  UNLOCK();
  lVar2 = *plVar3;
  *(undefined8 *)(lVar2 + -0x10) = uVar1;
  *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar2 + -0x10);
  *(undefined8 *)(lVar2 + -0x10) = param_3;
  *(undefined8 *)(lVar2 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,param_2,*(undefined8 *)(lVar2 + -0x10));
  return;
}

