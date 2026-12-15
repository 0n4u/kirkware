/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5ec00
 * RVA: 0x35EC00
 * Ghidra symbol: FUN_1e5dcf5ec00
 * Signature: undefined FUN_1e5dcf5ec00(void)
 */

void FUN_1e5dcf5ec00(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)(param_1 + 0xc0);
  if (plVar1 != param_2) {
    lVar2 = *plVar1;
    FUN_1e5dcd0b010(plVar1,plVar1,*(undefined8 *)(lVar2 + 8));
    *(longlong *)(lVar2 + 8) = lVar2;
    *(longlong *)lVar2 = lVar2;
    *(longlong *)(lVar2 + 0x10) = lVar2;
    *(undefined8 *)(param_1 + 200) = 0;
    FUN_1e5dcd0b0a0(plVar1,param_2);
  }
  return;
}

