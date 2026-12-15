/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1bcc0
 * RVA: 0x11BCC0
 * Ghidra symbol: FUN_1e5dcd1bcc0
 * Signature: undefined FUN_1e5dcd1bcc0(void)
 */

undefined8 * FUN_1e5dcd1bcc0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR__guard_check_icall_1e5dd267ad8;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x18);
  }
  return param_1;
}

