/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc09de2
 * RVA: 0x1009DE2
 * Ghidra symbol: FUN_1e5ddc09de2
 * Signature: undefined FUN_1e5ddc09de2(void)
 */

void FUN_1e5ddc09de2(void)

{
  char *in_RAX;
  undefined8 unaff_RSI;
  undefined8 unaff_R13;
  undefined8 *unaff_R15;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  unaff_R15[-1] = *unaff_R15;
  unaff_R15[-2] = unaff_R15[-1];
  *unaff_R15 = 0x675ee2db;
  *unaff_R15 = unaff_RSI;
  unaff_R15[-1] = 0x7fbf7acb;
  unaff_R15[-1] = unaff_R13;
  unaff_R15[-2] = 0x336daf;
  *unaff_R15 = unaff_R15[-2];
  thunk_FUN_1e5dd97d586();
  return;
}

