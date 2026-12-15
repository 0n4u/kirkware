/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7420
 * RVA: 0x3E7420
 * Ghidra symbol: FUN_1e5dcfe7420
 * Signature: undefined FUN_1e5dcfe7420(void)
 */

longlong * FUN_1e5dcfe7420(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x160);
  while( true ) {
    if (plVar1 == (longlong *)0x0) {
      return (longlong *)0x0;
    }
    if (*plVar1 == param_2) break;
    plVar1 = (longlong *)plVar1[1];
  }
  return plVar1;
}

