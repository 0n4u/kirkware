/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda359b9
 * RVA: 0xE359B9
 * Ghidra symbol: FUN_1e5dda359b9
 * Signature: undefined FUN_1e5dda359b9(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda359b9(undefined8 param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined1 unaff_BL;
  char unaff_BH;
  undefined6 unaff_0000001a;
  
  in(param_2);
  pcVar1 = (char *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) + -5);
  *pcVar1 = *pcVar1 + unaff_BH;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

