/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda69c48
 * RVA: 0xE69C48
 * Ghidra symbol: FUN_1e5dda69c48
 * Signature: undefined FUN_1e5dda69c48(void)
 */

void FUN_1e5dda69c48(void)

{
  undefined8 *puVar1;
  undefined8 unaff_R14;
  undefined8 *unaff_retaddr;
  
  puVar1 = unaff_retaddr + 2;
  LOCK();
  UNLOCK();
  unaff_retaddr[1] = *puVar1;
  *unaff_retaddr = unaff_retaddr[1];
  *puVar1 = unaff_R14;
  unaff_retaddr[1] = unaff_R14;
  unaff_retaddr[1] = unaff_retaddr[1] ^ 0x797f699f;
  *unaff_retaddr = unaff_retaddr[1];
  *puVar1 = 0x1940e;
  thunk_FUN_1e5dd99b586();
  return;
}

