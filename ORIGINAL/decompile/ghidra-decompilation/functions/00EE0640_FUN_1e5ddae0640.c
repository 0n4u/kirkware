/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddae0640
 * RVA: 0xEE0640
 * Ghidra symbol: FUN_1e5ddae0640
 * Signature: undefined FUN_1e5ddae0640(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1e5ddae0640(undefined8 param_1,longlong param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  ulonglong unaff_RBP;
  uint *unaff_RSI;
  undefined4 *unaff_RDI;
  bool in_CF;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
    pcVar1 = (char *)((unaff_RBP - 0x69) + param_2);
    *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8) + in_CF;
    _DAT_1e639a6739f = _DAT_1e639a6739f >> 1 | (uint)((_DAT_1e639a6739f & 1) != 0) << 0x1f;
    *unaff_RSI = *unaff_RSI & (uint)param_2;
    uVar2 = in((short)param_2);
    _DAT_c3310e0cd5cab760 = unaff_EBX;
    *unaff_RDI = uVar2;
    return unaff_RBP & 0xffffffff;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

