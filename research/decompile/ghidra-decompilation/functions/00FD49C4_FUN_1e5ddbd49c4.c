/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd49c4
 * RVA: 0xFD49C4
 * Ghidra symbol: FUN_1e5ddbd49c4
 * Signature: undefined FUN_1e5ddbd49c4(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddbd49c4(undefined8 param_1)

{
  undefined8 in_RAX;
  bool in_ZF;
  char in_SF;
  char in_OF;
  undefined8 auStackX_10 [3];
  
  if (in_ZF || in_OF != in_SF) {
    register0x00000020 = (BADSPACEBASE *)auStackX_10;
    LOCK();
    UNLOCK();
    in_RAX = auStackX_10[0];
  }
  *(undefined8 *)register0x00000020 = 0x7f7f22c2;
  *(undefined8 *)register0x00000020 = param_1;
  *(undefined8 *)((longlong)register0x00000020 + -8) = in_RAX;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = param_1;
  *(longlong *)((longlong)register0x00000020 + -0x10) =
       *(longlong *)((longlong)register0x00000020 + -0x10) + -0x37da59f0;
  *(undefined8 *)register0x00000020 = 0x32fe77;
  thunk_FUN_1e5dd995586(*(longlong *)((longlong)register0x00000020 + -0x10) + 0x37da59f0);
  return;
}

