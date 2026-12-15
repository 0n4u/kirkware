/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd86e3ed
 * RVA: 0xC6E3ED
 * Ghidra symbol: FUN_1e5dd86e3ed
 * Signature: undefined FUN_1e5dd86e3ed(void)
 */

void FUN_1e5dd86e3ed(void)

{
  undefined8 *unaff_RBP;
  undefined8 *puVar1;
  
  puVar1 = unaff_RBP + 1;
  *puVar1 = unaff_RBP[2];
  *unaff_RBP = *puVar1;
  unaff_RBP[2] = unaff_RBP[3];
  *puVar1 = unaff_RBP[2];
  FUN_1e5dd86e8a0(*unaff_RBP);
  return;
}

