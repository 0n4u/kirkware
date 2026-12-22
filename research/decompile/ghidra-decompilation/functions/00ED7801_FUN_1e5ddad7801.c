/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddad7801
 * RVA: 0xED7801
 * Ghidra symbol: FUN_1e5ddad7801
 * Signature: undefined FUN_1e5ddad7801(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddad7801(void)

{
  undefined1 uVar1;
  undefined4 in_EAX;
  longlong unaff_RDI;
  
  uVar1 = in(0x9c);
  *(int *)(unaff_RDI + -0x3f) =
       *(int *)(unaff_RDI + -0x3f) + CONCAT31((int3)((uint)in_EAX >> 8),uVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

