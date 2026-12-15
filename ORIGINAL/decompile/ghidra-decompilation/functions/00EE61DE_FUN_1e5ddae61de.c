/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddae61de
 * RVA: 0xEE61DE
 * Ghidra symbol: FUN_1e5ddae61de
 * Signature: undefined FUN_1e5ddae61de(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddae61de(byte param_1,char *param_2)

{
  uint *puVar1;
  char cVar2;
  undefined1 in_AL;
  uint *unaff_RBX;
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  char in_OF;
  longlong unaff_retaddr;
  char cVar3;
  char cVar4;
  
  *param_2 = '\0';
  cVar2 = *param_2;
  cVar3 = *param_2;
  cVar4 = *param_2;
  *(longlong *)(unaff_retaddr + -8) = unaff_retaddr;
  *(uint **)(unaff_retaddr + -0x10) = unaff_RBX;
  if (cVar3 != '\0' && (bool)in_OF == cVar2 < '\0') {
    puVar1 = (uint *)((longlong)unaff_RBX + 0x1ce9ba4b);
    *puVar1 = *puVar1 >> (param_1 & 0x1f) | *puVar1 << 0x20 - (param_1 & 0x1f);
    *(char **)(unaff_retaddr + -0x18) = param_2;
    DAT_eeaa32e57c77c80f = in_AL;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((POPCOUNT(cVar4) & 1U) != 0) {
    *unaff_RBX = *unaff_RBX & (uint)param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_RDI = *unaff_RSI;
  *(char **)(unaff_retaddr + -0x18) = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

