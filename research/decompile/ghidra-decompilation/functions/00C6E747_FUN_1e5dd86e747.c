/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd86e747
 * RVA: 0xC6E747
 * Ghidra symbol: FUN_1e5dd86e747
 * Signature: undefined FUN_1e5dd86e747(void)
 */

void FUN_1e5dd86e747(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong *unaff_RSI;
  undefined8 unaff_retaddr;
  
  if ((POPCOUNT(param_2 - 1U & 0xff) & 1U) != 0) {
    FUN_1e5dd86dff6();
    return;
  }
  uVar1 = param_2 - 1U >> 1;
  if ((POPCOUNT(uVar1 & 0xff) & 1U) != 0) {
    FUN_1e5dd86e289();
    return;
  }
  *unaff_RSI = uVar1 ^ 0x50dd3a84;
  FUN_1e5dd86e682(param_1,unaff_retaddr);
  return;
}

