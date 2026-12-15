/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd101b90
 * RVA: 0x501B90
 * Ghidra symbol: FUN_1e5dd101b90
 * Signature: undefined FUN_1e5dd101b90(void)
 */

ulonglong FUN_1e5dd101b90(longlong param_1)

{
  ulonglong in_RAX;
  
  if (param_1 == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  return (ulonglong)*(byte *)(param_1 + 4);
}

