/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc93cff
 * RVA: 0x1093CFF
 * Ghidra symbol: FUN_1e5ddc93cff
 * Signature: undefined FUN_1e5ddc93cff(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc93cff(undefined8 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  char extraout_AH;
  byte bVar3;
  undefined1 *unaff_RSI;
  undefined4 *unaff_RDI;
  
  bVar3 = (byte)((ulonglong)param_1 >> 8);
  out(*unaff_RSI,param_2);
  pcVar2 = (code *)swi(0x86);
  (*pcVar2)();
  func_0x01e598f7934a();
  uVar1 = in(param_2);
  *unaff_RDI = uVar1;
  if ((POPCOUNT(extraout_AH + *(char *)(unaff_RDI + 0x1a)) & 1U) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  unaff_RSI[-0x50] = unaff_RSI[-0x50] ^ bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

