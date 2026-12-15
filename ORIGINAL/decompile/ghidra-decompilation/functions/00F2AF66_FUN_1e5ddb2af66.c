/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb2af66
 * RVA: 0xF2AF66
 * Ghidra symbol: FUN_1e5ddb2af66
 * Signature: undefined FUN_1e5ddb2af66(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb2af66(void)

{
  byte *pbVar1;
  undefined1 auVar2 [16];
  code *pcVar3;
  longlong in_RAX;
  undefined1 *puVar4;
  byte unaff_BL;
  longlong unaff_R15;
  
  auVar2 = SEXT816(in_RAX) * SEXT816(*(longlong *)(unaff_R15 + 0x7bfc0e72));
  puVar4 = auVar2._8_8_;
  pbVar1 = puVar4 + -0x575c56e3;
  *pbVar1 = *pbVar1 | auVar2[8];
  if ((POPCOUNT(*pbVar1) & 1U) != 0) {
    pbVar1 = puVar4 + -0x2baae7c5;
    *pbVar1 = *pbVar1 >> (unaff_BL & 7) | *pbVar1 << 8 - (unaff_BL & 7);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  LOCK();
  *puVar4 = 0x2a;
  UNLOCK();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

