/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7240
 * RVA: 0x3E7240
 * Ghidra symbol: FUN_1e5dcfe7240
 * Signature: undefined FUN_1e5dcfe7240(void)
 */

undefined8 FUN_1e5dcfe7240(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)(param_1 + 0x160);
  if ((*plVar4 == 0) &&
     (uVar1 = FUN_1e5dcfe76c0(param_1,*(undefined8 *)(param_1 + 0x1160)), (int)uVar1 != 0)) {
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

