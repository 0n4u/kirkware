/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6e8f4
 * RVA: 0xE6E8F4
 * Ghidra symbol: FUN_1e5dda6e8f4
 * Signature: undefined FUN_1e5dda6e8f4(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5dda6e8db) */

void FUN_1e5dda6e8f4(longlong param_1,undefined2 param_2)

{
  ulonglong uVar1;
  uint uVar2;
  undefined8 in_RAX;
  undefined4 *unaff_RSI;
  undefined1 *unaff_RDI;
  bool bVar4;
  float10 in_ST0;
  ulonglong unaff_retaddr;
  undefined4 *puStackX_8;
  undefined8 uStackX_10;
  ulonglong uVar3;
  
  in(param_2);
  uVar3 = CONCAT71((int7)((ulonglong)in_RAX >> 8),DAT_719c9586b72cc0a6);
  bVar4 = (unaff_retaddr & 0x400) != 0;
  out(*unaff_RSI,param_2);
  do {
    uVar1 = uVar3 & 0xd64ff9d9;
    uVar2 = (uint)uVar3 & 0xd64ff9d9;
    uVar3 = (ulonglong)uVar2;
    if (uVar1 != 0) {
      out(unaff_RSI[(ulonglong)bVar4 * -2 + 1],param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while (-1 < (int)uVar2);
  *unaff_RDI = (char)uVar2;
  *(short *)(param_1 + uVar3) = (short)in_ST0;
  *(undefined4 *)(unaff_RDI + (ulonglong)bVar4 * -2 + 1) = *puStackX_8;
  func_0x01e62cbf192b(param_1,uStackX_10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

