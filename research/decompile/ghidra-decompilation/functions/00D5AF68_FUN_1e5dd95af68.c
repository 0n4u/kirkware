/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95af68
 * RVA: 0xD5AF68
 * Ghidra symbol: FUN_1e5dd95af68
 * Signature: undefined FUN_1e5dd95af68(void)
 */

void FUN_1e5dd95af68(undefined8 param_1,uint param_2)

{
  undefined8 unaff_retaddr;
  
  if (~(param_2 ^ 0x15eb8070) != 0x1237ef0e && -2 < (int)(~(param_2 ^ 0x15eb8070) + 0xedc810f1)) {
    FUN_1e5dd95affd();
    return;
  }
  LOCK();
  UNLOCK();
  FUN_1e5dd95ae71(param_1,unaff_retaddr);
  return;
}

