/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f5bc4
 * RVA: 0xBF5BC4
 * Ghidra symbol: FUN_1e5dd7f5bc4
 * Signature: undefined FUN_1e5dd7f5bc4(void)
 */

void FUN_1e5dd7f5bc4(undefined8 param_1,undefined8 param_2)

{
  longlong in_stack_00000008;
  
  LOCK();
  UNLOCK();
  if (in_stack_00000008 != 0x37effc90) {
    FUN_1e5dd7f5c72();
    return;
  }
  FUN_1e5dd7f5ee8(param_1,param_2);
  return;
}

