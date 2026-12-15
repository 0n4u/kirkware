/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda87926
 * RVA: 0xE87926
 * Ghidra symbol: FUN_1e5dda87926
 * Signature: undefined FUN_1e5dda87926(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dda879d5) overlaps instruction at (ram,0x01e5dda879d4)
    */
/* WARNING: Removing unreachable block (ram,0x01e5dda87981) */

void FUN_1e5dda87926(short *param_1,undefined8 param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  longlong in_RAX;
  uint unaff_EBP;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  float10 in_ST0;
  uint uStack_33;
  
  if ((unaff_RDI[0x5439fce0] & 0x6c) == 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  pbVar1 = (byte *)(in_RAX + -0x20);
  bVar3 = *pbVar1;
  bVar5 = (byte)in_RAX;
  *pbVar1 = *pbVar1 - bVar5;
  if (bVar5 <= bVar3 && *pbVar1 != 0) {
    pcVar2 = (char *)((longlong)param_1 * 5 + 0x54);
    *pcVar2 = *pcVar2 + (char)param_1;
    thunk_FUN_1e5dd997586();
    return;
  }
  if (bVar5 > bVar3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *param_1 = (short)in_ST0;
  unaff_RSI[-0x71714fad] = (char)((ulonglong)param_2 >> 8);
  if ((int)param_1 != 3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_RDI = *unaff_RSI;
  if (uStack_33 + unaff_EBP == 0 || SCARRY4(uStack_33,unaff_EBP) != (int)(uStack_33 + unaff_EBP) < 0
     ) {
    *(undefined4 *)(unaff_RDI + 1) = *(undefined4 *)(unaff_RSI + 1);
    cVar4 = (bVar5 - CARRY4(uStack_33,unaff_EBP)) + '\"';
    out((short)param_2,cVar4);
    out(0x51,cVar4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (-0xf66fc83 < (int)in_RAX) {
    FUN_1e5ddb6766e();
    return;
  }
  FUN_1e5ddacea07();
  return;
}

