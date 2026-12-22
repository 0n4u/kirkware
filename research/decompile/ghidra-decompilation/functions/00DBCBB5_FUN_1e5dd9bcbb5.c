/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9bcbb5
 * RVA: 0xDBCBB5
 * Ghidra symbol: FUN_1e5dd9bcbb5
 * Signature: undefined FUN_1e5dd9bcbb5(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffff0 : 0x01e5dd9bcce4 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd9bcbb5(byte *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  byte in_AL;
  char cVar1;
  
  if ((*param_1 & in_AL) == 0) {
    cVar1 = func_0x01e5df2f9629();
    *param_1 = *param_1 + cVar1;
    FUN_1e5ddaa62b6();
    return;
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd94d2b5(param_1,param_2,param_3,param_4);
  return;
}

