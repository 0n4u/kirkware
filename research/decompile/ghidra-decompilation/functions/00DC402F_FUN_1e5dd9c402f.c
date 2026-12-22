/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9c402f
 * RVA: 0xDC402F
 * Ghidra symbol: FUN_1e5dd9c402f
 * Signature: undefined FUN_1e5dd9c402f(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9c402f(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  int *in_RAX;
  undefined1 unaff_BL;
  char unaff_BH;
  undefined6 unaff_0000001a;
  byte *unaff_RBP;
  undefined1 *unaff_RSI;
  byte *unaff_RDI;
  
  bVar1 = *unaff_RBP;
  bVar2 = (byte)in_RAX;
  *unaff_RBP = *unaff_RBP + bVar2;
  if (-1 < (char)*unaff_RBP) {
    uVar3 = ((int)in_RAX - *in_RAX) - (uint)CARRY1(bVar1,bVar2);
    pcVar4 = (char *)(ulonglong)uVar3;
    *pcVar4 = *pcVar4 + (char)uVar3;
    *pcVar4 = *pcVar4 + (char)((ulonglong)param_2 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  unaff_RSI[0x52100800] = unaff_RSI[0x52100800] + unaff_BH;
  *unaff_RDI = bVar2;
  *(byte *)in_RAX = (char)*in_RAX + bVar2;
  if ((POPCOUNT((char)*in_RAX) & 1U) != 0) {
    pcVar4 = (char *)CONCAT71((int7)((ulonglong)in_RAX >> 8),DAT_ffaae9770c50);
    *pcVar4 = *pcVar4 + DAT_ffaae9770c50;
    *unaff_RSI = *unaff_RSI;
    pcVar4 = (char *)(CONCAT62(unaff_0000001a,CONCAT11(0x87,unaff_BL)) + -0x2a);
    *pcVar4 = *pcVar4 + -0x79;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  unaff_RDI[1] = unaff_RDI[1] + bVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

