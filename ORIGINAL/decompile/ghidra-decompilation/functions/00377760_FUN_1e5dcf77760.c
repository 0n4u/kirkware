/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf77760
 * RVA: 0x377760
 * Ghidra symbol: FUN_1e5dcf77760
 * Signature: undefined FUN_1e5dcf77760(void)
 */

longlong FUN_1e5dcf77760(int param_1,int param_2)

{
  return (longlong)param_1 * (longlong)param_2 + ((longlong)param_1 * (longlong)param_2 >> 0x3f) +
         0x8000 >> 0x10;
}

