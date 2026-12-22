/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda316c0
 * RVA: 0xE316C0
 * Ghidra symbol: FUN_1e5dda316c0
 * Signature: undefined FUN_1e5dda316c0(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda316c0(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  undefined4 in_EAX;
  longlong unaff_RBX;
  char *unaff_RSI;
  
  out(0xdc,in_EAX);
  bVar1 = (char)in_EAX *
          *(char *)((ulonglong)((uint)unaff_RBX | *(uint *)(unaff_RBX + -0x71)) + 0x4ced29c5 +
                   (longlong)unaff_RSI * 8);
  DAT_fcfb3c1bb3142777 = bVar1 + 0x8f;
  out(*(undefined4 *)unaff_RSI,
      CONCAT11((char)((ulonglong)param_2 >> 8),((char)param_2 - *unaff_RSI) - (0x70 < bVar1)));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

