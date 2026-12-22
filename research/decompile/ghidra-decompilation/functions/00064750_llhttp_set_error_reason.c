/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc64750
 * RVA: 0x64750
 * Ghidra symbol: llhttp_set_error_reason
 * Signature: undefined llhttp_set_error_reason(void)
 */

void llhttp_set_error_reason(longlong param_1,undefined8 param_2)

{
                    /* 0x64750  56  llhttp_set_error_reason */
  *(undefined8 *)(param_1 + 0x20) = param_2;
  return;
}

