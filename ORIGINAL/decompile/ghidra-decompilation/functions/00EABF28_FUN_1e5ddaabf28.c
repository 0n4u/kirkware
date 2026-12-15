/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaabf28
 * RVA: 0xEABF28
 * Ghidra symbol: FUN_1e5ddaabf28
 * Signature: undefined FUN_1e5ddaabf28(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaabf28(undefined8 param_1,uint param_2)

{
  byte bVar1;
  ulonglong unaff_RBX;
  int unaff_EBP;
  longlong unaff_RSI;
  byte in_CF;
  undefined1 in_YMM3 [32];
  
  if (*(uint *)((ulonglong)((unaff_EBP - *(int *)(unaff_RSI + -0x18ec01cc)) - (uint)in_CF) + 5) <=
      param_2) {
    bVar1 = *(byte *)(unaff_RBX & 0xffffffff);
    *(byte *)(unaff_RBX & 0xffffffff) =
         bVar1 << 6 | (byte)(CONCAT11((param_2 & 0x100) != 0,bVar1) >> 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  vmovmskpd_avx(in_YMM3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

