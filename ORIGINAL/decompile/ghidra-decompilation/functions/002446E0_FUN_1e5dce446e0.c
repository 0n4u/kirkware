/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce446e0
 * RVA: 0x2446E0
 * Ghidra symbol: FUN_1e5dce446e0
 * Signature: undefined FUN_1e5dce446e0(void)
 */

void FUN_1e5dce446e0(void)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = DAT_1e5dd76b7c0;
  plVar1 = *(longlong **)(DAT_1e5dd76b7c0 + 0x2c0);
  for (plVar3 = *(longlong **)(DAT_1e5dd76b7c0 + 0x2b8); plVar3 != plVar1; plVar3 = plVar3 + 1) {
    *(undefined1 *)(*plVar3 + 0x11) = 0;
  }
  if (*(longlong *)(lVar2 + 0x2b8) != *(longlong *)(lVar2 + 0x2c0)) {
    *(longlong *)(lVar2 + 0x2c0) = *(longlong *)(lVar2 + 0x2b8);
  }
  return;
}

