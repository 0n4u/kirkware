/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc8a8a5
 * RVA: 0x108A8A5
 * Ghidra symbol: FUN_1e5ddc8a8a5
 * Signature: undefined FUN_1e5ddc8a8a5(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc8a8a5(int param_1,uint param_2)

{
  int *piVar1;
  ulonglong uVar2;
  ulonglong in_RAX;
  longlong unaff_RSI;
  
  uVar2 = (ulonglong)(param_2 < *(uint *)(unaff_RSI + -0xfcfbaf3));
  piVar1 = (int *)(((in_RAX + 0x16faa0b) - uVar2) + -2);
  *piVar1 = *piVar1 + param_1 + (uint)(in_RAX < 0xfffffffffe9055f5 || in_RAX + 0x16faa0b < uVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

