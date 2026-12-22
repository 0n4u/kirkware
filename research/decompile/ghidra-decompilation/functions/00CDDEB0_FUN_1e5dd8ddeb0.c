/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8ddeb0
 * RVA: 0xCDDEB0
 * Ghidra symbol: FUN_1e5dd8ddeb0
 * Signature: undefined FUN_1e5dd8ddeb0(void)
 */

void FUN_1e5dd8ddeb0(ulonglong param_1)

{
  ulonglong *unaff_RSI;
  undefined8 unaff_retaddr;
  
  *unaff_RSI = param_1;
  *unaff_RSI = *unaff_RSI + 1;
  if ((longlong)*unaff_RSI < 0) {
    FUN_1e5dd8de3c5();
    return;
  }
  *unaff_RSI = *unaff_RSI << 8;
  if ((POPCOUNT(*unaff_RSI & 0xff) & 1U) == 0) {
    FUN_1e5dd8de112();
    return;
  }
  FUN_1e5dd8ddf54(unaff_retaddr);
  return;
}

