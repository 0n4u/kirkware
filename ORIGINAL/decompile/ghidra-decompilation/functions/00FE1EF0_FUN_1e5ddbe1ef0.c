/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbe1ef0
 * RVA: 0xFE1EF0
 * Ghidra symbol: FUN_1e5ddbe1ef0
 * Signature: undefined FUN_1e5ddbe1ef0(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddbe1f33) overlaps instruction at (ram,0x01e5ddbe1f2f)
    */
/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5ddbe1f5c */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddbe1ef0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char *in_RAX;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (!in_ZF && in_OF == in_SF) {
    *in_RAX = *in_RAX + (char)in_RAX;
    in_RAX[-0x79] = in_RAX[-0x79] + (char)param_1;
  }
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1,param_2,param_3);
  return;
}

