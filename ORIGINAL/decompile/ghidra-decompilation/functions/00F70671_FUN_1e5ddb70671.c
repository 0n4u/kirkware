/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb70671
 * RVA: 0xF70671
 * Ghidra symbol: FUN_1e5ddb70671
 * Signature: undefined FUN_1e5ddb70671(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb70671(longlong param_1,undefined2 param_2)

{
  undefined1 uVar1;
  uint *in_RAX;
  ulonglong uVar2;
  undefined1 *unaff_RSI;
  uint unaff_EDI;
  undefined1 in_CF;
  char in_ZF;
  undefined2 in_FPUControlWord;
  
  *(undefined2 *)(param_1 + -0x2c) = in_FPUControlWord;
  *in_RAX = (uint)(CONCAT14(in_CF,*in_RAX) >> 0x19) | *in_RAX << 8;
  if (CONCAT71((int7)((ulonglong)param_1 >> 8),0xb9) == 1 || in_ZF != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(unaff_RSI + 0x78) = *(uint *)(unaff_RSI + 0x78) ^ unaff_EDI;
  uVar2 = (ulonglong)((uint)&stack0x00000000 | (uint)unaff_RSI);
  uVar1 = *unaff_RSI;
  *(ulonglong *)(uVar2 - 8) = uVar2;
  out(param_2,CONCAT31((int3)((uint)((int)in_RAX + -0x7d29ff3e) >> 8),uVar1) & 0xffffff5c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

