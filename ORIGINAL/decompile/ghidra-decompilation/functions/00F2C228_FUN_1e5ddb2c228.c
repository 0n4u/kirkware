/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb2c228
 * RVA: 0xF2C228
 * Ghidra symbol: FUN_1e5ddb2c228
 * Signature: undefined FUN_1e5ddb2c228(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddb2c272) overlaps instruction at (ram,0x01e5ddb2c271)
    */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd8 : 0x01e5ddb2c2e5 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddb2c228(undefined8 param_1,undefined8 param_2)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd995586(param_1,param_2);
  return;
}

