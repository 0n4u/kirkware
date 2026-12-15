/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc7cb34
 * RVA: 0x107CB34
 * Ghidra symbol: FUN_1e5ddc7cb34
 * Signature: undefined FUN_1e5ddc7cb34(void)
 */

void FUN_1e5ddc7cb34(void)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  char *in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 *in_R9;
  undefined8 unaff_R13;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  LOCK();
  UNLOCK();
  in_R9[-1] = 0x697353f8;
  in_R9[-2] = 0x6bf762ca;
  in_R9[-2] = unaff_RBX;
  in_R9[-1] = in_R9[-2];
  in_R9[4] = in_R9[-1];
  in_R9[-1] = *in_R9;
  in_R9[-1] = unaff_R13;
  in_R9[-2] = in_R9 + -1;
  LOCK();
  uVar1 = in_R9[-1];
  in_R9[-1] = in_R9[-2] + 0x10;
  UNLOCK();
  puVar2 = (undefined8 *)in_R9[-1];
  puVar2[-1] = *puVar2;
  puVar2[-2] = unaff_RDI;
  LOCK();
  puVar2[-2] = puVar2;
  UNLOCK();
  puVar2 = (undefined8 *)puVar2[-2];
  *puVar2 = 0x76eb1220;
  *puVar2 = uVar1;
  puVar2[-1] = uVar1;
  puVar2[-1] = puVar2[-1] + -0x7efaeed9;
  *puVar2 = 0x346952;
  thunk_FUN_1e5dd9a5586();
  return;
}

