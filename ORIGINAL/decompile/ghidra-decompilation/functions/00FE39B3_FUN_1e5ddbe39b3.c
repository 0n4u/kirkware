/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbe39b3
 * RVA: 0xFE39B3
 * Ghidra symbol: FUN_1e5ddbe39b3
 * Signature: undefined FUN_1e5ddbe39b3(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbe39b3(longlong param_1,unkbyte10 *param_2)

{
  char *pcVar1;
  double *pdVar2;
  ulonglong unaff_RBX;
  longlong unaff_RBP;
  uint unaff_ESI;
  uint unaff_EDI;
  char in_ZF;
  float10 fVar3;
  
  pdVar2 = (double *)(param_1 + -1);
  if (pdVar2 == (double *)0x0 || in_ZF != '\0') {
    unaff_RBX = CONCAT71((int7)(unaff_RBX >> 8),0x94);
  }
  out(*(undefined1 *)(ulonglong)(unaff_ESI & unaff_EDI),(short)param_2);
  pcVar1 = (char *)((unaff_RBX | 0x46) + 0xea28a658);
  *pcVar1 = *pcVar1 << ((byte)pdVar2 & 0x1f);
  fVar3 = (float10)from_bcd(*param_2);
  *pdVar2 = (double)fVar3;
  *(byte *)(unaff_RBP + 0x7d4d062a) = *(byte *)(unaff_RBP + 0x7d4d062a) ^ 0xef;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

