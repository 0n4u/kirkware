/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb2a3f5
 * RVA: 0xF2A3F5
 * Ghidra symbol: FUN_1e5ddb2a3f5
 * Signature: undefined FUN_1e5ddb2a3f5(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb2a3f5(uint param_1,longlong param_2)

{
  code *pcVar1;
  longlong unaff_RDI;
  longlong unaff_R13;
  undefined2 in_FS;
  bool in_CF;
  float10 in_ST0;
  
  if (in_CF) {
    *(undefined2 *)(param_2 + unaff_RDI * 4) = in_FS;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(longlong *)(unaff_R13 + 0x505d1f0d) = (longlong)in_ST0;
  pcVar1 = (code *)swi(1);
  (*pcVar1)(param_1 ^ *(uint *)(unaff_RDI + -0x37b13266));
  return;
}

