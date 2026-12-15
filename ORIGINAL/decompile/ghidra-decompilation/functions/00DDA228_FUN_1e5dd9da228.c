/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9da228
 * RVA: 0xDDA228
 * Ghidra symbol: FUN_1e5dd9da228
 * Signature: undefined FUN_1e5dd9da228(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd9da228(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  uint in_EAX;
  bool in_CF;
  bool in_ZF;
  undefined8 local_res10;
  
  if (!in_CF && !in_ZF) {
    func_0x01e5fb170509();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1 = (int *)(param_1 + -0x2f + (ulonglong)(in_EAX | 0xfffffc44));
  *piVar1 = *piVar1 + -1;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd9ab586(local_res10,param_2,param_3);
  return;
}

