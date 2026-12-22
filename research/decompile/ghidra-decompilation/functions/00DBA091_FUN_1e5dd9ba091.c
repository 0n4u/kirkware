/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9ba091
 * RVA: 0xDBA091
 * Ghidra symbol: FUN_1e5dd9ba091
 * Signature: undefined FUN_1e5dd9ba091(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9ba091(uint param_1,undefined1 *param_2)

{
  char cVar1;
  char *in_RAX;
  int *piVar2;
  char unaff_BL;
  char unaff_BH;
  char *unaff_RBP;
  longlong unaff_RSI;
  bool in_PF;
  char in_SF;
  char in_OF;
  
  if (in_OF != in_SF) {
    FUN_1e5dda6ab89(param_1 | *(uint *)(unaff_RSI + -0x6d4d2a6a),0xb834a94a);
    return;
  }
  out(0xa5,(int)in_RAX);
  out(DAT_24c1b9b1,(short)param_2);
  if (!in_PF) {
    in(0x6d);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  cVar1 = (char)in_RAX;
  *in_RAX = *in_RAX + cVar1;
  *in_RAX = *in_RAX + cVar1;
  *param_2 = *param_2;
  *unaff_RBP = *unaff_RBP + unaff_BL;
  piVar2 = (int *)CONCAT62((int6)((ulonglong)in_RAX >> 0x10),
                           CONCAT11((char)((ulonglong)in_RAX >> 8) + unaff_BH,cVar1));
  *piVar2 = *piVar2 + (int)piVar2;
  *(char *)piVar2 = (char)*piVar2 + cVar1;
  *(char *)piVar2 = (char)*piVar2 + cVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

