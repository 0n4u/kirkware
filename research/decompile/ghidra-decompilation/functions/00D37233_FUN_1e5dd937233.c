/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd937233
 * RVA: 0xD37233
 * Ghidra symbol: FUN_1e5dd937233
 * Signature: undefined FUN_1e5dd937233(void)
 */

void FUN_1e5dd937233(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 unaff_RSI;
  longlong in_R11;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(in_R11 + -8) = 0x7fdcc929;
  *(undefined8 *)(in_R11 + -8) = unaff_RSI;
  LOCK();
  *(longlong *)(in_R11 + -8) = in_R11 + 8;
  UNLOCK();
  puVar1 = *(undefined8 **)(in_R11 + -8);
  puVar1[-1] = *puVar1;
  puVar1[-1] = param_3;
  FUN_1e5dd9376e1();
  return;
}

