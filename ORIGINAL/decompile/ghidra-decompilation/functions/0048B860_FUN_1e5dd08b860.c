/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08b860
 * RVA: 0x48B860
 * Ghidra symbol: FUN_1e5dd08b860
 * Signature: undefined FUN_1e5dd08b860(void)
 */

ulonglong FUN_1e5dd08b860(uint param_1)

{
  ulonglong in_RAX;
  
  if (0xf < param_1) {
    return in_RAX & 0xffffffffffffff00;
  }
  return (ulonglong)(byte)(&DAT_1e5dd1cb748)[param_1];
}

