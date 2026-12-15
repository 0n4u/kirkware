/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6df88
 * RVA: 0x106DF88
 * Ghidra symbol: FUN_1e5ddc6df88
 * Signature: undefined FUN_1e5ddc6df88(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe8 : 0x01e5ddc6e048 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc6df88(void)

{
  longlong in_RAX;
  char *pcVar1;
  byte in_CF;
  undefined8 unaff_retaddr;
  
  pcVar1 = (char *)(in_RAX + 0x485177ff + (ulonglong)in_CF);
  *pcVar1 = *pcVar1 + (char)pcVar1;
  *pcVar1 = *pcVar1 + (char)pcVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(unaff_retaddr);
  return;
}

