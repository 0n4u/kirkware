/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd94fa2e
 * RVA: 0xD4FA2E
 * Ghidra symbol: FUN_1e5dd94fa2e
 * Signature: undefined FUN_1e5dd94fa2e(void)
 */

void FUN_1e5dd94fa2e(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  longlong *unaff_RSI;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *param_1 = param_2;
  FUN_1e5dd94f9bc(unaff_retaddr,*param_1,param_3,param_4 + *unaff_RSI);
  return;
}

