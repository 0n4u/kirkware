/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd144590
 * RVA: 0x544590
 * Ghidra symbol: FUN_1e5dd144590
 * Signature: undefined FUN_1e5dd144590(void)
 */

void FUN_1e5dd144590(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x70);
  if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x738) != 0)) {
    *(longlong *)(lVar1 + 0x6c8) = *(longlong *)(lVar1 + 0x6c8) - *(longlong *)(lVar1 + 0x740);
    thunk_FUN_1e5dd0e06e0();
    *(undefined8 *)(lVar1 + 0x738) = 0;
  }
  return;
}

