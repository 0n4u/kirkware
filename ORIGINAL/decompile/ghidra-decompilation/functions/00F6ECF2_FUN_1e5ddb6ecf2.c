/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb6ecf2
 * RVA: 0xF6ECF2
 * Ghidra symbol: FUN_1e5ddb6ecf2
 * Signature: undefined FUN_1e5ddb6ecf2(void)
 */

/* WARNING: Control flow encountered bad instruction data */

ulonglong FUN_1e5ddb6ecf2(undefined8 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined4 in_EAX;
  char unaff_BL;
  longlong unaff_RBP;
  longlong unaff_RSI;
  undefined1 *unaff_RDI;
  char in_CF;
  char in_SF;
  char in_OF;
  
  out((short)param_2,in_EAX);
  if (in_OF != in_SF) {
    pcVar1 = (char *)(CONCAT62((int6)((ulonglong)param_1 >> 0x10),CONCAT11(0x42,(char)param_1)) +
                     unaff_RBP * 8);
    *pcVar1 = (*pcVar1 - unaff_BL) - in_CF;
    uVar2 = in((short)param_2);
    *unaff_RDI = uVar2;
    unaff_RDI[1] = unaff_RDI[1] ^ 0x73;
    return CONCAT44(param_2,in_EAX) / (ulonglong)*(uint *)(unaff_RSI + 10) & 0xffffffff;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

