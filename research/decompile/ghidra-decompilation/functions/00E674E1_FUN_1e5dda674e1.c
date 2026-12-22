/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda674e1
 * RVA: 0xE674E1
 * Ghidra symbol: FUN_1e5dda674e1
 * Signature: undefined FUN_1e5dda674e1(void)
 */

/* WARNING: Instruction at (ram,0x01e5dda67507) overlaps instruction at (ram,0x01e5dda67506)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5dda67509) */

void FUN_1e5dda674e1(longlong param_1)

{
  byte in_AL;
  ulonglong unaff_R15;
  bool in_ZF;
  ulonglong unaff_retaddr;
  
  if (in_ZF) {
    sysenter();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(byte *)(param_1 + 0x5e) = *(byte *)(param_1 + 0x5e) | in_AL;
  *(ulonglong *)(unaff_retaddr - 8) = unaff_R15 ^ unaff_retaddr;
  *(ulonglong *)(unaff_retaddr - 0x18) = unaff_R15 ^ unaff_retaddr;
  *(undefined8 *)(unaff_retaddr - 0x10) = *(undefined8 *)(unaff_retaddr - 0x18);
  *(undefined8 *)(unaff_retaddr - 8) = 0xc3e3a;
  thunk_FUN_1e5dd97b586();
  return;
}

