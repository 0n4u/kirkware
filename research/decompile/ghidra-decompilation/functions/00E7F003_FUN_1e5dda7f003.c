/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7f003
 * RVA: 0xE7F003
 * Ghidra symbol: FUN_1e5dda7f003
 * Signature: undefined FUN_1e5dda7f003(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dda7f004) overlaps instruction at (ram,0x01e5dda7f003)
    */

void FUN_1e5dda7f003(longlong param_1,undefined2 param_2)

{
  char *pcVar1;
  uint in_EAX;
  undefined1 unaff_BL;
  undefined6 unaff_0000001a;
  uint unaff_EBP;
  undefined4 *unaff_RSI;
  undefined1 in_CF;
  char in_SF;
  char in_OF;
  
  while( true ) {
    out(0x17,in_EAX);
    if ((bool)in_CF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (in_OF == in_SF) {
      return;
    }
    if (param_1 != 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    out(*unaff_RSI,param_2);
    if (*(int *)(CONCAT62(unaff_0000001a,CONCAT11(0xbb,unaff_BL)) + 0x54) != (int)unaff_RSI) break;
    in_CF = false;
    in_OF = '\0';
    unaff_EBP = unaff_EBP | in_EAX;
    in_SF = (int)unaff_EBP < 0;
    param_1 = 0;
    unaff_RSI = unaff_RSI + 1;
  }
  out(0x76,(char)in_EAX);
  pcVar1 = (char *)(CONCAT62(unaff_0000001a,CONCAT11(0xbb,unaff_BL)) + 0x39bb4e8a);
  *pcVar1 = *pcVar1 + -1;
  return;
}

