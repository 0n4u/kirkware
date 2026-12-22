/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda44b78
 * RVA: 0xE44B78
 * Ghidra symbol: FUN_1e5dda44b78
 * Signature: undefined FUN_1e5dda44b78(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda44b78(undefined8 param_1,char *param_2)

{
  char unaff_BL;
  undefined1 unaff_BH;
  undefined6 unaff_0000001a;
  unkbyte10 in_ST0;
  
  *(unkbyte10 *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL - *param_2)) + 0x59fe8926) =
       in_ST0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

