/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9c6385
 * RVA: 0xDC6385
 * Ghidra symbol: FUN_1e5dd9c6385
 * Signature: undefined FUN_1e5dd9c6385(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9c6385(undefined8 param_1,undefined2 param_2)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  byte bVar4;
  byte bVar5;
  undefined7 uVar6;
  undefined4 *unaff_RSI;
  longlong unaff_RDI;
  char unaff_retaddr;
  undefined8 in_stack_00000050;
  
  uVar6 = (undefined7)((ulonglong)param_1 >> 8);
  bVar5 = (byte)param_1;
  out(*unaff_RSI,param_2);
  out(unaff_RSI[1],param_2);
  pcVar3 = (code *)swi(0xc2);
  bVar4 = (*pcVar3)();
  bVar2 = *(byte *)(unaff_RDI + 0x25);
  pbVar1 = (byte *)(CONCAT71(uVar6,bVar5) + -0x52fd6b53);
  *pbVar1 = *pbVar1 | bVar5;
  *(byte *)(unaff_RDI + 8) = bVar4 & bVar2;
  if ((byte)(unaff_retaddr + bVar5) == '\0') {
    FUN_1e5dda7cd7c(in_stack_00000050);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

