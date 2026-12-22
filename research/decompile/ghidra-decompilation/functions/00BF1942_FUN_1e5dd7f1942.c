/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f1942
 * RVA: 0xBF1942
 * Ghidra symbol: FUN_1e5dd7f1942
 * Signature: undefined FUN_1e5dd7f1942(void)
 */

void FUN_1e5dd7f1942(void)

{
  undefined8 unaff_RBX;
  ushort unaff_SI;
  undefined8 in_R10;
  char in_R11B;
  
  *(undefined8 *)
   (&stack0x00000002 + CONCAT62((int6)((ulonglong)in_R10 >> 0x10),(ushort)in_R10 ^ unaff_SI)) =
       unaff_RBX;
  if (in_R11B != -0x51) {
    FUN_1e5dd7f1a75();
    return;
  }
  FUN_1e5dd7f142d();
  return;
}

