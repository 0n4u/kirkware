/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7bd60
 * RVA: 0x37BD60
 * Ghidra symbol: FUN_1e5dcf7bd60
 * Signature: undefined FUN_1e5dcf7bd60(void)
 */

int FUN_1e5dcf7bd60(int param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  
  lVar1 = (longlong)param_1 * (longlong)param_4 - (longlong)param_2 * (longlong)param_3;
  return (uint)(0 < lVar1) + (int)(lVar1 >> 0x3f);
}

