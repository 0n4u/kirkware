/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f5ee8
 * RVA: 0xBF5EE8
 * Ghidra symbol: FUN_1e5dd7f5ee8
 * Signature: undefined FUN_1e5dd7f5ee8(void)
 */

void FUN_1e5dd7f5ee8(void)

{
  ulonglong uVar1;
  ulonglong unaff_retaddr;
  
  LOCK();
  UNLOCK();
  if ((POPCOUNT((unaff_retaddr ^ 0xfdf4748) & 0xff) & 1U) == 0) {
    FUN_1e5dd7f5c27();
    return;
  }
  uVar1 = unaff_retaddr ^ 0xfdf4748 | 0x7f5fdc2e;
  if ((POPCOUNT(uVar1 & 0xff) & 1U) != 0) {
    FUN_1e5dd7f6018();
    return;
  }
  if (-1 < (longlong)(uVar1 << 2)) {
    FUN_1e5dd7f5ff3();
    return;
  }
  FUN_1e5dd7f5d61();
  return;
}

