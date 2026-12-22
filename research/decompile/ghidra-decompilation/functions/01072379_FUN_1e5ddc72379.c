/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc72379
 * RVA: 0x1072379
 * Ghidra symbol: FUN_1e5ddc72379
 * Signature: undefined FUN_1e5ddc72379(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc72379(undefined8 param_1,undefined2 param_2)

{
  byte bVar1;
  byte in_AL;
  byte unaff_BL;
  longlong unaff_RSI;
  byte in_CF;
  
  bVar1 = in_AL - 8;
  if (bVar1 == in_CF) {
    *(int *)(unaff_RSI + -0x347b6636) =
         (*(int *)(unaff_RSI + -0x347b6636) - (int)&stack0x00000000) - (uint)(0xd4 < unaff_BL);
    out(param_2,unaff_BL + 0x2b);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (SBORROW1(in_AL,'\b') == SBORROW1(bVar1,in_CF)) {
    DAT_1e58cff3dda = (DAT_1e58cff3dda - unaff_BL) - (in_AL < 8 || bVar1 < in_CF);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  thunk_FUN_1e5dd9a3586();
  return;
}

