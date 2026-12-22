/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaaf887
 * RVA: 0xEAF887
 * Ghidra symbol: FUN_1e5ddaaf887
 * Signature: undefined FUN_1e5ddaaf887(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x01e5ddaaf9af */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddaaf887(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte *pbVar1;
  byte bVar2;
  longlong in_RAX;
  longlong unaff_RBP;
  undefined1 in_CF;
  bool in_SF;
  undefined8 in_stack_00000040;
  
  if (!in_SF) {
    FUN_1e5ddb449f6(in_stack_00000040);
    return;
  }
  pbVar1 = (byte *)(in_RAX + 0x1ff9b89f + unaff_RBP * 2);
  bVar2 = *pbVar1;
  *pbVar1 = (byte)(CONCAT11(in_CF,bVar2) >> 3) | bVar2 << 6;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd94d2b5(param_1,param_2,param_3,param_4);
  return;
}

