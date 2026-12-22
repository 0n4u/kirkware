/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd811b91
 * RVA: 0xC11B91
 * Ghidra symbol: FUN_1e5dd811b91
 * Signature: undefined FUN_1e5dd811b91(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd811b91(undefined8 param_1,undefined8 param_2)

{
  undefined8 unaff_RSI;
  short in_R11W;
  undefined6 uStack_6;
  
  LOCK();
  uStack_6 = SUB86(&uStack_6,0);
  UNLOCK();
  *(ulonglong *)
   (&stack0x00000002 + CONCAT62((int6)((ulonglong)unaff_RSI >> 0x10),(short)unaff_RSI - in_R11W)) =
       CONCAT26((short)((ulonglong)&uStack_6 >> 0x30),uStack_6);
  FUN_1e5dd811d0a(param_1,param_2);
  return;
}

