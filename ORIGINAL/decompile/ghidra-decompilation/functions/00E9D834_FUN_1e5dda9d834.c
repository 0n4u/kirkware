/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda9d834
 * RVA: 0xE9D834
 * Ghidra symbol: FUN_1e5dda9d834
 * Signature: undefined FUN_1e5dda9d834(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda9d834(undefined8 param_1,uint *param_2)

{
  uint *puVar1;
  undefined4 in_EAX;
  uint unaff_EBP;
  undefined4 unaff_0000002c;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  
  *unaff_RDI = *unaff_RSI;
  out(0x6a,in_EAX);
  puVar1 = (uint *)(CONCAT44(unaff_0000002c,unaff_EBP) + 0x34);
  *puVar1 = *puVar1 & 0x5dd2a4ab;
  *param_2 = *param_2 | unaff_EBP;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

