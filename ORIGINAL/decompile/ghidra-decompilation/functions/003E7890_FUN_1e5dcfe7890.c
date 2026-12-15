/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7890
 * RVA: 0x3E7890
 * Ghidra symbol: FUN_1e5dcfe7890
 * Signature: undefined FUN_1e5dcfe7890(void)
 */

longlong FUN_1e5dcfe7890(longlong param_1,int param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x158);
  lVar4 = 0;
  while (lVar3 = lVar4, lVar2 != 0) {
    piVar1 = (int *)(lVar2 + 0x18);
    lVar2 = *(longlong *)(lVar2 + 8);
    lVar4 = lVar3 + 1;
    if (*piVar1 != param_2) {
      lVar4 = lVar3;
    }
  }
  return lVar3;
}

