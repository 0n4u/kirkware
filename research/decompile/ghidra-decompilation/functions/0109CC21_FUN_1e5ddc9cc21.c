/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc9cc21
 * RVA: 0x109CC21
 * Ghidra symbol: FUN_1e5ddc9cc21
 * Signature: undefined FUN_1e5ddc9cc21(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc9cc21(byte param_1,longlong param_2)

{
  unkbyte10 Var1;
  int in_EAX;
  bool in_CF;
  bool in_ZF;
  bool in_SF;
  unkbyte10 in_ST0;
  
  if (!in_CF) {
    if (in_SF) {
      Var1 = to_bcd(in_ST0);
      *(unkbyte10 *)((ulonglong)(in_EAX + 0x391ddd53 + (uint)in_CF) - 0x2b) = Var1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    out((short)param_2,in_EAX);
    out((short)param_2,in_EAX);
    *(char *)(param_2 + 0x1be0c6cf) = *(char *)(param_2 + 0x1be0c6cf) >> (param_1 & 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!in_CF && !in_ZF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

