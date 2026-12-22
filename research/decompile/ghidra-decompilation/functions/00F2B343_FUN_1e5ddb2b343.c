/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb2b343
 * RVA: 0xF2B343
 * Ghidra symbol: FUN_1e5ddb2b343
 * Signature: undefined FUN_1e5ddb2b343(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb2b343(char param_1,longlong param_2)

{
  char *pcVar1;
  int *piVar2;
  char *in_RAX;
  longlong lVar3;
  byte unaff_BL;
  longlong unaff_RSI;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  pcVar1 = in_RAX + -0x77;
  *pcVar1 = *pcVar1 + param_1;
  if (*pcVar1 != '\0') {
    *(byte *)(unaff_RSI + -0x17) = *(byte *)(unaff_RSI + -0x17) | unaff_BL;
    *(byte *)(param_2 + 0x609ffe6) = *(byte *)(param_2 + 0x609ffe6) ^ (byte)((ulonglong)in_RAX >> 8)
    ;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  lVar3 = CONCAT71((int7)((ulonglong)in_RAX >> 8),0xdb);
  piVar2 = (int *)(lVar3 + -0x65262b82);
  *piVar2 = *piVar2 - (int)lVar3;
  uRambd0e039f1cba380b = 0x9b;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

