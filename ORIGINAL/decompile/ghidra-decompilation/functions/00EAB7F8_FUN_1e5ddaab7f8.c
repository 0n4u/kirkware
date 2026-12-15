/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaab7f8
 * RVA: 0xEAB7F8
 * Ghidra symbol: FUN_1e5ddaab7f8
 * Signature: undefined FUN_1e5ddaab7f8(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddaab850) overlaps instruction at (ram,0x01e5ddaab84e)
    */
/* WARNING: Removing unreachable block (ram,0x01e5ddaab850) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffc8 : 0x01e5ddaab8b1 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddaab7f8(undefined8 param_1,undefined1 param_2,undefined8 param_3)

{
  uint *puVar1;
  longlong in_RAX;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  byte in_CF;
  
  puVar1 = (uint *)(in_RAX + 0x2cbe2059 + (longlong)unaff_RDI * 4);
  *puVar1 = *puVar1 << 1 | (uint)in_CF;
  *unaff_RSI = param_2;
  *unaff_RDI = *unaff_RSI;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1,param_2,param_3);
  return;
}

