/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb68356
 * RVA: 0xF68356
 * Ghidra symbol: FUN_1e5ddb68356
 * Signature: undefined FUN_1e5ddb68356(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1e5ddb68356(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  undefined2 in_CS;
  char in_CF;
  char in_ZF;
  
  *unaff_RDI = *unaff_RSI;
  iVar2 = unaff_RSI[1];
  uVar4 = *(uint *)(param_2 + -0x7d);
  *(uint *)(param_2 + -0x7d) = uVar4 << 0x1c | (uint)(CONCAT14(in_CF == '\0',uVar4) >> 5);
  if (param_1 == 1 || in_ZF == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = in((short)param_2);
  *(undefined1 *)(unaff_RDI + 1) = uVar3;
  pbVar1 = (byte *)((longlong)unaff_RSI + 0x6e04f97a);
  *pbVar1 = *pbVar1 << 4 | *pbVar1 >> 4;
  _DAT_1e5778f1aba = in_CS;
  return iVar2 - *(int *)((longlong)unaff_RSI + -0x49036da9);
}

