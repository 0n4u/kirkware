/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc64770
 * RVA: 0x64770
 * Ghidra symbol: FUN_1e5dcc64770
 * Signature: undefined FUN_1e5dcc64770(void)
 */

undefined8 * FUN_1e5dcc64770(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd262788;
  if (*(char *)(param_1 + 0xb) == '\0') {
    BZ2_bzCompressEnd(param_1 + 1);
  }
  else {
    BZ2_bzDecompressEnd();
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x60);
  }
  return param_1;
}

