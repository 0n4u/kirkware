/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfee800
 * RVA: 0x3EE800
 * Ghidra symbol: FUN_1e5dcfee800
 * Signature: undefined FUN_1e5dcfee800(void)
 */

void FUN_1e5dcfee800(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  if ((param_1 < 0x7ffffffffdf0a7e1) && (param_1 + 0x20f5800 < *(longlong *)(param_2 + 0x68))) {
    lVar1 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_1 + 0x20f581e),8) +
            param_1 + 0x20f581e;
    *(longlong *)(param_2 + 0x68) = ((lVar1 >> 5) - (lVar1 >> 0x3f)) * 0x3c;
  }
  return;
}

