/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda5f653
 * RVA: 0xE5F653
 * Ghidra symbol: FUN_1e5dda5f653
 * Signature: undefined FUN_1e5dda5f653(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5dda5f628) */
/* WARNING: Removing unreachable block (ram,0x01e5dda5f630) */
/* WARNING: Removing unreachable block (ram,0x01e5dda5f616) */

void FUN_1e5dda5f653(uint param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  uint unaff_ESI;
  
  if (-1 < (char)(param_4 + -0x3b + CARRY4(param_1,unaff_ESI))) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}

