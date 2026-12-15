/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcf1b70
 * RVA: 0x10F1B70
 * Ghidra symbol: FUN_1e5ddcf1b70
 * Signature: undefined FUN_1e5ddcf1b70(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddcf1b70(void)

{
  char unaff_BL;
  char in_CF;
  
  _DAT_8093e6c283983b48 = 0xffffe896;
  if (SCARRY1(unaff_BL,unaff_BL) != SCARRY1(unaff_BL * '\x02',in_CF)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

