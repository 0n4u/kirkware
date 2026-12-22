/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd080570
 * RVA: 0x480570
 * Ghidra symbol: llhttp_resume
 * Signature: undefined llhttp_resume(void)
 */

void llhttp_resume(longlong param_1)

{
                    /* 0x480570  54  llhttp_resume */
  if (*(int *)(param_1 + 0x18) == 0x15) {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}

