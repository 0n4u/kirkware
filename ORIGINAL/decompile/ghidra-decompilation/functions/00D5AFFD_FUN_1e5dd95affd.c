/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95affd
 * RVA: 0xD5AFFD
 * Ghidra symbol: FUN_1e5dd95affd
 * Signature: undefined FUN_1e5dd95affd(void)
 */

void FUN_1e5dd95affd(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  undefined8 unaff_retaddr;
  
  if ((POPCOUNT(param_4 >> 1 & 0xff) & 1U) != 0) {
    FUN_1e5dd95ae85();
    return;
  }
  if ((-((param_4 >> 1) + 0x46256cfb) & 0x5f76f5b3) != 0) {
    FUN_1e5dd95b146();
    return;
  }
  LOCK();
  UNLOCK();
  FUN_1e5dd95b276(0,param_2,param_3,unaff_retaddr);
  return;
}

