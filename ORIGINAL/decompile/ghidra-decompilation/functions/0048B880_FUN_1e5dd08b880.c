/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08b880
 * RVA: 0x48B880
 * Ghidra symbol: FUN_1e5dd08b880
 * Signature: undefined FUN_1e5dd08b880(void)
 */

ulonglong FUN_1e5dd08b880(uint param_1)

{
  if (0xf < param_1) {
    return 0xffffffff;
  }
  return (ulonglong)(byte)(&DAT_1e5dd1cb758)[param_1];
}

