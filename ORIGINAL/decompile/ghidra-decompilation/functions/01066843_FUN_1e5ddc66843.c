/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc66843
 * RVA: 0x1066843
 * Ghidra symbol: FUN_1e5ddc66843
 * Signature: undefined FUN_1e5ddc66843(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc66843(void)

{
  undefined4 in_EAX;
  undefined4 in_register_00000004;
  int unaff_EBP;
  byte in_CF;
  
  *(uint *)CONCAT44(in_register_00000004,in_EAX) =
       *(int *)CONCAT44(in_register_00000004,in_EAX) + unaff_EBP + (uint)in_CF;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

