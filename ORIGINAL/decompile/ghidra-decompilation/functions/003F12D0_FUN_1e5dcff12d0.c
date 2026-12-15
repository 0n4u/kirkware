/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff12d0
 * RVA: 0x3F12D0
 * Ghidra symbol: FUN_1e5dcff12d0
 * Signature: undefined FUN_1e5dcff12d0(void)
 */

undefined8 FUN_1e5dcff12d0(longlong param_1,int param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x268 + (longlong)param_2 * 8);
  while( true ) {
    if (plVar1 == (longlong *)0x0) {
      return 0;
    }
    if ((undefined **)*plVar1 == &PTR_s_TCP_ACCEPT_1e5dd2f71e0) break;
    plVar1 = (longlong *)plVar1[1];
  }
  return CONCAT71((int7)((ulonglong)plVar1 >> 8),1);
}

