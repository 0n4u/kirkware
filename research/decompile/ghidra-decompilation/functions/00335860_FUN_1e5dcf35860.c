/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf35860
 * RVA: 0x335860
 * Ghidra symbol: FUN_1e5dcf35860
 * Signature: undefined FUN_1e5dcf35860(void)
 */

void FUN_1e5dcf35860(longlong param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcf35873. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1e5dd40a9e8)();
    return;
  }
  cVar1 = *(char *)(param_1 + 0x166c);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x01e5dcf35895. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1e5dd40a9e8)();
    return;
  }
  if (DAT_1e5dd3ea665 != '\0') {
    *(undefined1 *)(param_1 + 0x166c) = 0;
  }
  (*DAT_1e5dd40a9e8)();
  *(char *)(param_1 + 0x166c) = cVar1;
  DAT_1e5dd3ea665 = 0;
  return;
}

