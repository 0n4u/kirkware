/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0804f0
 * RVA: 0x4804F0
 * Ghidra symbol: llhttp_pause
 * Signature: undefined llhttp_pause(void)
 */

void llhttp_pause(longlong param_1)

{
                    /* 0x4804f0  52  llhttp_pause */
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x18) = 0x15;
    *(char **)(param_1 + 0x20) = "Paused";
  }
  return;
}

