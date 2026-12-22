/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbe1ac0
 * RVA: 0xFE1AC0
 * Ghidra symbol: FUN_1e5ddbe1ac0
 * Signature: undefined FUN_1e5ddbe1ac0(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddbe1ade) overlaps instruction at (ram,0x01e5ddbe1adc)
    */

void FUN_1e5ddbe1ac0(char param_1,char *param_2)

{
  char *pcVar1;
  char in_AL;
  char cVar2;
  undefined6 in_register_00000002;
  longlong unaff_RDI;
  char in_CF;
  
  DAT_335a6b5d3e39720 = in_AL;
  cVar2 = (in_AL + -0x73) - in_CF;
  if ((POPCOUNT((char)param_2 - *param_2) & 1U) == 0) {
    DAT_febdb6eaf9065359 = cVar2;
    DAT_3c1ef753769606b8 = cVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar1 = (char *)(unaff_RDI + 0x14 + CONCAT62(in_register_00000002,CONCAT11(0x8f,cVar2)) * 4);
  *pcVar1 = *pcVar1 + param_1;
  thunk_FUN_1e5dd97d586();
  return;
}

