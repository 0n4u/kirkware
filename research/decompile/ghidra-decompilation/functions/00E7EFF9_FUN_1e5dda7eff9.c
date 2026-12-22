/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7eff9
 * RVA: 0xE7EFF9
 * Ghidra symbol: FUN_1e5dda7eff9
 * Signature: undefined FUN_1e5dda7eff9(void)
 */

/* WARNING: Instruction at (ram,0x01e5dda7f004) overlaps instruction at (ram,0x01e5dda7f003)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5dda7f004) */

void FUN_1e5dda7eff9(longlong param_1,undefined2 param_2)

{
  char *pcVar1;
  uint in_EAX;
  undefined1 unaff_BL;
  undefined1 unaff_BH;
  undefined6 unaff_0000001a;
  uint unaff_EBP;
  undefined4 *unaff_RSI;
  bool in_CF;
  undefined1 in_ZF;
  
  if (!in_CF) {
    return;
  }
  while( true ) {
    if (param_1 != 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    out(*unaff_RSI,param_2);
    if (!(bool)in_ZF) break;
    unaff_EBP = unaff_EBP | in_EAX;
    out(0x17,in_EAX);
                    /* WARNING: Bad instruction - Truncating control flow here */
    unaff_BH = 0xbb;
    if (-1 < (int)unaff_EBP) {
      return;
    }
    in_ZF = *(int *)(CONCAT62(unaff_0000001a,CONCAT11(0xbb,unaff_BL)) + 0x54) ==
            (int)(unaff_RSI + 1);
    param_1 = 0;
    unaff_RSI = unaff_RSI + 1;
  }
  out(0x76,(char)in_EAX);
  pcVar1 = (char *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) + 0x39bb4e8a);
  *pcVar1 = *pcVar1 + -1;
  return;
}

