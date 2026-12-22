/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddae4034
 * RVA: 0xEE4034
 * Ghidra symbol: FUN_1e5ddae4034
 * Signature: undefined FUN_1e5ddae4034(void)
 */

void FUN_1e5ddae4034(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 unaff_RBX;
  longlong unaff_R15;
  longlong *unaff_retaddr;
  
  unaff_retaddr[-1] = unaff_RBX;
  *unaff_retaddr = unaff_retaddr[-1];
  unaff_retaddr[5] = *unaff_retaddr;
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[1] = unaff_retaddr[2];
  *unaff_retaddr = unaff_R15;
  unaff_retaddr[-1] = (longlong)unaff_retaddr;
  LOCK();
  *unaff_retaddr = unaff_retaddr[-1] + 0x10;
  UNLOCK();
  puVar1 = (undefined8 *)*unaff_retaddr;
  puVar1[-1] = param_3;
  *puVar1 = puVar1[-1];
  puVar1[-1] = param_3;
  puVar1[-1] = puVar1[-1] ^ 0x5eb7fde7;
  *puVar1 = 0x32fe77;
  thunk_FUN_1e5dd995586(param_1,param_2,puVar1[-1] ^ 0x5eb7fde7);
  return;
}

