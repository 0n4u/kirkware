/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda719a4
 * RVA: 0xE719A4
 * Ghidra symbol: FUN_1e5dda719a4
 * Signature: undefined FUN_1e5dda719a4(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda719a4(undefined8 param_1)

{
  char in_AL;
  char in_AH;
  char cVar1;
  undefined6 in_register_00000002;
  char in_CF;
  undefined1 in_YMM4 [32];
  undefined1 in_YMM14 [32];
  
  vpsubsb_avx2(in_YMM14,in_YMM4);
  cVar1 = in_AH + (char)((ulonglong)param_1 >> 8) + in_CF;
  *(char *)CONCAT62(in_register_00000002,CONCAT11(cVar1,in_AL)) =
       *(char *)CONCAT62(in_register_00000002,CONCAT11(cVar1,in_AL)) + in_AL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

