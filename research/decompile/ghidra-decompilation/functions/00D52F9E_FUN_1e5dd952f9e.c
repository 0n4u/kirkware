/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd952f9e
 * RVA: 0xD52F9E
 * Ghidra symbol: FUN_1e5dd952f9e
 * Signature: undefined FUN_1e5dd952f9e(void)
 */

void FUN_1e5dd952f9e(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  undefined8 unaff_RBX;
  undefined8 unaff_R14;
  longlong unaff_retaddr;
  
  LOCK();
  UNLOCK();
  if (unaff_retaddr != 0x4bb799b5) {
    *(undefined8 *)(param_3 + -8) = unaff_RBX;
    FUN_1e5dd952ebf();
    return;
  }
  *(undefined8 *)(param_3 + -8) = param_4;
  *(undefined8 *)(param_3 + -0x10) = param_2;
  *(undefined8 *)(param_3 + -0x18) = unaff_R14;
  FUN_1e5dd953051();
  return;
}

