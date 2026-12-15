/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd080580
 * RVA: 0x480580
 * Ghidra symbol: llhttp_resume_after_upgrade
 * Signature: undefined llhttp_resume_after_upgrade(void)
 */

void llhttp_resume_after_upgrade(longlong param_1)

{
                    /* 0x480580  55  llhttp_resume_after_upgrade */
  if (*(int *)(param_1 + 0x18) == 0x16) {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}

