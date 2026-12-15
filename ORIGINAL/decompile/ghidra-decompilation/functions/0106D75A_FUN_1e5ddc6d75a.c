/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6d75a
 * RVA: 0x106D75A
 * Ghidra symbol: FUN_1e5ddc6d75a
 * Signature: undefined FUN_1e5ddc6d75a(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddc6d75a(undefined8 param_1,longlong param_2)

{
  uint in_EAX;
  longlong unaff_retaddr;
  
  if (!SBORROW4(in_EAX,-0x147e0452)) {
    clflush(*(undefined1 *)(param_2 + -0x40));
    _DAT_413130a96493318d = in_EAX;
    *(char *)(unaff_retaddr + -0x1f94553a) =
         (*(char *)(unaff_retaddr + -0x1f94553a) - (char)param_2) - (in_EAX < 0xeb81fbae);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

