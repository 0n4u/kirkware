/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff9c50
 * RVA: 0x3F9C50
 * Ghidra symbol: FUN_1e5dcff9c50
 * Signature: undefined FUN_1e5dcff9c50(void)
 */

ulonglong FUN_1e5dcff9c50(longlong param_1)

{
  ulonglong in_RAX;
  
  if (((param_1 != 0) && (in_RAX = *(ulonglong *)(param_1 + 0xe8), in_RAX != 0)) &&
     (*(char *)(in_RAX + 0x26b) != '\0')) {
    return CONCAT71((int7)(in_RAX >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}

