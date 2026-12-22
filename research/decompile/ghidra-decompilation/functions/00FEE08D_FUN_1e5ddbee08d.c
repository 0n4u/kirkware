/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbee08d
 * RVA: 0xFEE08D
 * Ghidra symbol: FUN_1e5ddbee08d
 * Signature: undefined FUN_1e5ddbee08d(void)
 */

void FUN_1e5ddbee08d(void)

{
  ulonglong in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = in_RAX & 0xffffffffffffff24;
  *unaff_retaddr = unaff_retaddr[-1];
  unaff_retaddr[3] = *unaff_retaddr;
  unaff_retaddr[-2] = unaff_RBX;
  unaff_retaddr[-1] = unaff_retaddr[-2];
  *unaff_retaddr = unaff_retaddr[-1];
  unaff_retaddr[5] = *unaff_retaddr;
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[1] = unaff_retaddr[2];
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[2] = unaff_retaddr[-1];
  unaff_retaddr[1] = 0xfbfce0f;
  unaff_retaddr[1] = unaff_RSI;
  *unaff_retaddr = unaff_retaddr[-1];
  unaff_retaddr[2] = 0x336daf;
  thunk_FUN_1e5dd97d586();
  return;
}

