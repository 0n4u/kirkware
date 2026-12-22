/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda68739
 * RVA: 0xE68739
 * Ghidra symbol: FUN_1e5dda68739
 * Signature: undefined FUN_1e5dda68739(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe8 : 0x01e5dda688b4 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda68739(byte param_1,longlong param_2,undefined8 param_3)

{
  ulonglong in_RAX;
  longlong unaff_RBX;
  bool in_ZF;
  
  if (!in_ZF) {
    in(0x66);
    FUN_1e5ddc7466d(param_1 | (byte)((ulonglong)unaff_RBX >> 8));
    return;
  }
  *(byte *)(param_2 + 0x68) = *(byte *)(param_2 + 0x68) | (byte)unaff_RBX;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586
            (param_1,CONCAT71((int7)(in_RAX >> 8),*(undefined1 *)(unaff_RBX + (in_RAX & 0xff))) &
                     0xffffffff,param_3);
  return;
}

