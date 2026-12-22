/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb47ed2
 * RVA: 0xF47ED2
 * Ghidra symbol: FUN_1e5ddb47ed2
 * Signature: undefined FUN_1e5ddb47ed2(void)
 */

void FUN_1e5ddb47ed2(void)

{
  undefined8 *puVar1;
  undefined8 unaff_RSI;
  undefined8 *in_R11;
  undefined8 unaff_R13;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  in_R11[1] = in_R11[2];
  *in_R11 = in_R11[1];
  *in_R11 = unaff_retaddr;
  LOCK();
  *in_R11 = in_R11 + 2;
  UNLOCK();
  puVar1 = (undefined8 *)*in_R11;
  *puVar1 = unaff_RSI;
  puVar1[-1] = unaff_RSI;
  puVar1[-1] = unaff_R13;
  puVar1[-2] = 0x32fe77;
  *puVar1 = puVar1[-2];
  thunk_FUN_1e5dd995586();
  return;
}

