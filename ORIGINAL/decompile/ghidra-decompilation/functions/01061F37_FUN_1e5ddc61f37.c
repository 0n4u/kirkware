/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc61f37
 * RVA: 0x1061F37
 * Ghidra symbol: FUN_1e5ddc61f37
 * Signature: undefined FUN_1e5ddc61f37(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddc61fa1) overlaps instruction at (ram,0x01e5ddc61f9f)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffff8 : 0x01e5ddc61fb6 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc61f37(undefined8 param_1,longlong param_2)

{
  byte *in_RAX;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (!in_ZF && in_OF == in_SF) {
    *in_RAX = *in_RAX & (byte)((ulonglong)in_RAX >> 8);
    from_bcd(*(unkbyte10 *)(in_RAX + param_2 * 2 + -0x71));
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    thunk_FUN_1e5dd97d586(param_1,param_2);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

