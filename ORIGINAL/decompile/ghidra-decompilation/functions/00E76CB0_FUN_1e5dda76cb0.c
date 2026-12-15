/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda76cb0
 * RVA: 0xE76CB0
 * Ghidra symbol: FUN_1e5dda76cb0
 * Signature: undefined FUN_1e5dda76cb0(void)
 */

void FUN_1e5dda76cb0(undefined8 param_1,int param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 unaff_RSI;
  undefined8 unaff_retaddr;
  
  uVar2 = (ulonglong)(param_2 + 8);
  LOCK();
  UNLOCK();
  *(undefined8 *)(uVar2 - 8) = 0x754ffece;
  *(undefined8 *)(uVar2 - 8) = param_3;
  *(undefined8 *)(uVar2 - 0x10) = param_3;
  *(undefined8 *)(uVar2 - 0x18) = unaff_RSI;
  *(longlong *)(uVar2 - 0x10) = *(longlong *)(uVar2 - 0x10) + -0x73764160;
  lVar1 = *(longlong *)(uVar2 - 0x10);
  *(undefined8 *)(uVar2 - 8) = 0x332552;
  thunk_FUN_1e5dd9a3586(param_1,unaff_retaddr,lVar1 + 0x73764160);
  return;
}

