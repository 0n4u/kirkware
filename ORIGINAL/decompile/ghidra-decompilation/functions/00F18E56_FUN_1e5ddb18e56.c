/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb18e56
 * RVA: 0xF18E56
 * Ghidra symbol: FUN_1e5ddb18e56
 * Signature: undefined FUN_1e5ddb18e56(void)
 */

void FUN_1e5ddb18e56(void)

{
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 *unaff_R12;
  undefined8 *puVar1;
  
  puVar1 = unaff_R12 + -1;
  LOCK();
  UNLOCK();
  *puVar1 = in_RAX;
  *unaff_R12 = *puVar1;
  unaff_R12[3] = *unaff_R12;
  unaff_R12[-2] = unaff_RBX;
  *puVar1 = unaff_R12[-2];
  *unaff_R12 = *puVar1;
  unaff_R12[5] = *unaff_R12;
  *unaff_R12 = unaff_R12[1];
  *unaff_R12 = unaff_RSI;
  LOCK();
  *unaff_R12 = unaff_R12 + 2;
  UNLOCK();
  puVar1 = (undefined8 *)*unaff_R12;
  puVar1[-1] = *puVar1;
  puVar1[-2] = puVar1[-1];
  *puVar1 = 0x7acb225b;
  puVar1[-1] = unaff_RBP;
  *puVar1 = puVar1[-1];
  puVar1[-1] = unaff_RBP;
  puVar1[-1] = puVar1[-1] + -0x7ffef25a;
  *puVar1 = 0x32fe77;
  thunk_FUN_1e5dd995586();
  return;
}

