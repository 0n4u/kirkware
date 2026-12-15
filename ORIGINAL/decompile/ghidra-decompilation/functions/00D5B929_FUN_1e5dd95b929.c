/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95b929
 * RVA: 0xD5B929
 * Ghidra symbol: FUN_1e5dd95b929
 * Signature: undefined FUN_1e5dd95b929(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd95b933) */

void FUN_1e5dd95b929(void)

{
  ulonglong uVar1;
  ulonglong in_R11;
  
  uVar1 = (in_R11 >> 6) - 0x5fff9e8e;
  if (uVar1 == 0) {
    FUN_1e5dd95c066();
    return;
  }
  if ((POPCOUNT(uVar1 >> 7 & 0xff) & 1U) == 0) {
    FUN_1e5dd95ba02();
    return;
  }
  FUN_1e5dd95ba2f();
  return;
}

