/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcc8311
 * RVA: 0x10C8311
 * Ghidra symbol: FUN_1e5ddcc8311
 * Signature: undefined FUN_1e5ddcc8311(void)
 */

/* WARNING: This function may have set the stack pointer */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddcc8311(undefined8 param_1,undefined2 param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined4 unaff_EBP;
  longlong unaff_RSI;
  undefined8 unaff_R12;
  
  uVar1 = in(param_2);
  LOCK();
  *(undefined4 *)(unaff_RSI + -0x54) = unaff_EBP;
  UNLOCK();
  pcVar2 = (char *)((ulonglong)uVar1 & 0xffffffffffffff49);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  _DAT_00339be8 = unaff_R12;
  thunk_FUN_1e5dd9a3586();
  return;
}

