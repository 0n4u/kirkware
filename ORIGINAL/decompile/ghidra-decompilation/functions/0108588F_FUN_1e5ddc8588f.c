/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc8588f
 * RVA: 0x108588F
 * Ghidra symbol: FUN_1e5ddc8588f
 * Signature: undefined FUN_1e5ddc8588f(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc8588f(longlong param_1,undefined2 param_2,char param_3)

{
  char *pcVar1;
  uint in_EAX;
  char *unaff_RSI;
  longlong unaff_RDI;
  longlong unaff_R13;
  byte in_CF;
  
  if ((0xcb07d440 < in_EAX || CARRY4(in_EAX + 0x34f82bbf,(uint)in_CF)) &&
     (in_EAX + 0x34f82bbf + (uint)in_CF == 0)) {
    in(param_2);
    pcVar1 = (char *)(unaff_R13 + -0x156d7253 + param_1);
    *pcVar1 = *pcVar1 - param_3;
    *unaff_RSI = *unaff_RSI << ((byte)param_1 & 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(unaff_RDI + 0xa53570) = *(char *)(unaff_RDI + 0xa53570) + '\x01';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

