/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb48c57
 * RVA: 0xF48C57
 * Ghidra symbol: FUN_1e5ddb48c57
 * Signature: undefined FUN_1e5ddb48c57(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb48c57(longlong param_1,undefined8 param_2)

{
  byte *pbVar1;
  char cVar2;
  code *pcVar3;
  int in_EAX;
  undefined1 unaff_BL;
  byte unaff_BH;
  undefined6 unaff_0000001a;
  undefined8 *puVar4;
  undefined8 *unaff_RBP;
  char *unaff_RSI;
  int unaff_EDI;
  undefined4 unaff_0000003c;
  undefined8 uStack_18;
  undefined8 uStack_8;
  
  puVar4 = (undefined8 *)&stack0xfffffffffffffff0;
  cVar2 = '\x1d';
  do {
    unaff_RBP = unaff_RBP + -1;
    puVar4 = puVar4 + -1;
    *puVar4 = *unaff_RBP;
    cVar2 = cVar2 + -1;
  } while ('\0' < cVar2);
  *(int *)CONCAT44(unaff_0000003c,unaff_EDI) =
       *(int *)CONCAT44(unaff_0000003c,unaff_EDI) + unaff_EDI;
  if (param_1 == 1 || *(int *)CONCAT44(unaff_0000003c,unaff_EDI) == 0) {
    *(int *)CONCAT44(unaff_0000003c,unaff_EDI) = *(int *)CONCAT44(unaff_0000003c,unaff_EDI) + in_EAX
    ;
    if (*(int *)CONCAT44(unaff_0000003c,unaff_EDI) < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    return;
  }
  pbVar1 = (byte *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) + -0x5ef8e573);
  *pbVar1 = *pbVar1 & unaff_BH;
  *unaff_RSI = *unaff_RSI + (char)in_EAX;
  pcVar3 = (code *)swi(1);
  uStack_8 = param_2;
  (*pcVar3)();
  return;
}

