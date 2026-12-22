/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95b619
 * RVA: 0xD5B619
 * Ghidra symbol: FUN_1e5dd95b619
 * Signature: undefined FUN_1e5dd95b619(void)
 */

void FUN_1e5dd95b619(void)

{
  longlong in_R11;
  
  if (in_R11 - 0x5fff9e8eU == 0) {
    FUN_1e5dd95c066();
    return;
  }
  if ((POPCOUNT(in_R11 - 0x5fff9e8eU >> 7 & 0xff) & 1U) != 0) {
    FUN_1e5dd95ba2f();
    return;
  }
  FUN_1e5dd95ba02();
  return;
}

