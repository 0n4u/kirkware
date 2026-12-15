/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb5c1ad
 * RVA: 0xF5C1AD
 * Ghidra symbol: FUN_1e5ddb5c1ad
 * Signature: undefined FUN_1e5ddb5c1ad(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000018 : 0x01e5ddb5c254 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddb5c1ad(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5)

{
  undefined8 uStack0000000000000038;
  
  LOCK();
  UNLOCK();
  uStack0000000000000038 = param_5;
  thunk_FUN_1e5dd995586(param_1,param_2,param_3,param_4);
  return;
}

