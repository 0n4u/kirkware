/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0811c0
 * RVA: 0x4811C0
 * Ghidra symbol: llhttp_should_keep_alive
 * Signature: undefined llhttp_should_keep_alive(void)
 */

bool llhttp_should_keep_alive(longlong param_1)

{
  int iVar1;
  
                    /* 0x4811c0  68  llhttp_should_keep_alive */
  if ((*(char *)(param_1 + 0x4a) == '\0') || (*(char *)(param_1 + 0x4b) == '\0')) {
    if ((*(byte *)(param_1 + 0x52) & 1) == 0) {
      return false;
    }
  }
  else if ((*(byte *)(param_1 + 0x52) & 2) != 0) {
    return false;
  }
  iVar1 = llhttp_message_needs_eof();
  return iVar1 == 0;
}

