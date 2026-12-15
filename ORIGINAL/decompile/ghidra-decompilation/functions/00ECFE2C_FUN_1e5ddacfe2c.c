/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddacfe2c
 * RVA: 0xECFE2C
 * Ghidra symbol: FUN_1e5ddacfe2c
 * Signature: undefined FUN_1e5ddacfe2c(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddacfe2f) overlaps instruction at (ram,0x01e5ddacfe2e)
    */

void FUN_1e5ddacfe2c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  bool in_SF;
  undefined1 local_res8 [8];
  
  if (in_SF) {
    LOCK();
    UNLOCK();
    register0x00000020 = (BADSPACEBASE *)local_res8;
  }
  *(undefined8 *)((longlong)register0x00000020 + 0x10) = *(undefined8 *)register0x00000020;
  thunk_FUN_1e5dd94d2b5(param_1,param_2,param_3);
  return;
}

