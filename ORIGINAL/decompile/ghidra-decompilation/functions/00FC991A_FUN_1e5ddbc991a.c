/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc991a
 * RVA: 0xFC991A
 * Ghidra symbol: FUN_1e5ddbc991a
 * Signature: undefined FUN_1e5ddbc991a(void)
 */

void FUN_1e5ddbc991a(undefined8 param_1,undefined8 param_2)

{
  undefined8 in_R11;
  undefined8 *unaff_R13;
  undefined8 *puVar1;
  
  puVar1 = unaff_R13 + 2;
  LOCK();
  UNLOCK();
  unaff_R13[1] = *puVar1;
  *unaff_R13 = unaff_R13[1];
  *puVar1 = in_R11;
  unaff_R13[1] = param_2;
  unaff_R13[-1] = in_R11;
  *unaff_R13 = unaff_R13[-1];
  *puVar1 = 0x32fe77;
  thunk_FUN_1e5dd995586(param_1,unaff_R13[1]);
  return;
}

