/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda37455
 * RVA: 0xE37455
 * Ghidra symbol: FUN_1e5dda37455
 * Signature: undefined FUN_1e5dda37455(void)
 */

void FUN_1e5dda37455(undefined4 param_1,longlong param_2)

{
  byte bVar1;
  byte *unaff_RBX;
  byte unaff_R15B;
  
  bVar1 = *unaff_RBX;
  *unaff_RBX = *unaff_RBX + unaff_R15B;
  *(char *)(param_2 + 0x2e) =
       *(char *)(param_2 + 0x2e) + (char)((uint)param_1 >> 8) + CARRY1(bVar1,unaff_R15B);
  FUN_1e5dda37408();
  return;
}

