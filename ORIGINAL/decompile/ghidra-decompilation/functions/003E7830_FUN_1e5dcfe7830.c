/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7830
 * RVA: 0x3E7830
 * Ghidra symbol: FUN_1e5dcfe7830
 * Signature: undefined FUN_1e5dcfe7830(void)
 */

undefined8 FUN_1e5dcfe7830(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)(param_1 + 0x158);
  if ((*plVar4 == 0) && (uVar1 = FUN_1e5dcfe7bd0(), (int)uVar1 != 0)) {
    return uVar1;
  }
  lVar2 = *plVar4;
  if (lVar2 != 0) {
    lVar3 = lVar2;
    do {
      lVar2 = lVar3;
      if (*(int *)(param_2 + 0x18) <= *(int *)(lVar3 + 0x18)) break;
      lVar2 = *(longlong *)(lVar3 + 8);
      plVar4 = (longlong *)(lVar3 + 8);
      lVar3 = lVar2;
    } while (lVar2 != 0);
  }
  *(longlong *)(param_2 + 8) = lVar2;
  *plVar4 = param_2;
  return 0;
}

