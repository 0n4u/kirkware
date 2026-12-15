/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6844f
 * RVA: 0xE6844F
 * Ghidra symbol: FUN_1e5dda6844f
 * Signature: undefined FUN_1e5dda6844f(void)
 */

/* WARNING: Instruction at (ram,0x01e5dda68475) overlaps instruction at (ram,0x01e5dda68474)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda6844f(longlong param_1,byte *param_2)

{
  byte *pbVar1;
  uint *puVar2;
  char *pcVar3;
  char in_AH;
  byte bVar4;
  byte unaff_BL;
  longlong unaff_RSI;
  uint unaff_EDI;
  undefined4 unaff_0000003c;
  undefined8 in_R11;
  bool in_ZF;
  longlong unaff_retaddr;
  
  bVar4 = (byte)((ulonglong)param_2 >> 8);
  if (!in_ZF) {
    pbVar1 = (byte *)(CONCAT44(unaff_0000003c,unaff_EDI) + -0x71);
    *pbVar1 = *pbVar1 | unaff_BL;
    *(undefined8 *)(unaff_retaddr + -8) = in_R11;
    *(undefined8 *)(unaff_retaddr + -0x10) = in_R11;
    *(longlong *)(unaff_retaddr + -0x10) = unaff_RSI;
    *(undefined8 *)(unaff_retaddr + -8) = 0xbc4fa;
    thunk_FUN_1e5dd9a3586();
    return;
  }
  while( true ) {
    pbVar1 = (byte *)(param_1 + 0x2f83fff3);
    *pbVar1 = *pbVar1 | bVar4;
    if (*pbVar1 == 0) break;
    *(byte *)(unaff_RSI + -0x17) = *(byte *)(unaff_RSI + -0x17) | unaff_BL;
  }
  *param_2 = *param_2 | bVar4;
  puVar2 = (uint *)(CONCAT44(unaff_0000003c,unaff_EDI) + 0x2a);
  *puVar2 = *puVar2 | unaff_EDI;
  pcVar3 = (char *)(CONCAT44(unaff_0000003c,unaff_EDI) + 0x62df8595);
  *pcVar3 = *pcVar3 + in_AH;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

