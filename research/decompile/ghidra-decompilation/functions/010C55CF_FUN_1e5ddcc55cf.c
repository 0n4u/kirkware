/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcc55cf
 * RVA: 0x10C55CF
 * Ghidra symbol: FUN_1e5ddcc55cf
 * Signature: undefined FUN_1e5ddcc55cf(void)
 */

void FUN_1e5ddcc55cf(void)

{
  undefined8 *puVar1;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 *in_R9;
  undefined8 in_R10;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_retaddr;
  
  *in_R9 = 0x6fff213c;
  in_R9[-1] = unaff_retaddr;
  in_R9[-2] = in_RAX;
  *in_R9 = in_R9[-2];
  in_R9[3] = *in_R9;
  in_R9[-1] = in_R10;
  LOCK();
  in_R9[-1] = in_R9 + -1;
  UNLOCK();
  puVar1 = (undefined8 *)in_R9[-1];
  *puVar1 = unaff_RBX;
  puVar1[1] = *puVar1;
  puVar1[6] = puVar1[1];
  puVar1[1] = unaff_R12;
  LOCK();
  puVar1[1] = puVar1 + 3;
  UNLOCK();
  puVar1 = (undefined8 *)puVar1[1];
  puVar1[-1] = *puVar1;
  puVar1[-2] = puVar1[-1];
  *puVar1 = unaff_R13;
  puVar1[-1] = unaff_R14;
  puVar1[-2] = 0x1fff1287;
  puVar1[-2] = unaff_R13;
  *puVar1 = 0x346952;
  thunk_FUN_1e5dd9a5586();
  return;
}

