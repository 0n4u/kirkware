/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13c700
 * RVA: 0x53C700
 * Ghidra symbol: FUN_1e5dd13c700
 * Signature: undefined FUN_1e5dd13c700(void)
 */

undefined8 FUN_1e5dd13c700(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  if (param_2 == 0) {
    lVar1 = *param_1;
    while (lVar1 != 0) {
      lVar1 = *(longlong *)(lVar1 + 0x10);
      thunk_FUN_1e5dd0e06e0();
    }
    *param_1 = 0;
    return 0;
  }
  plVar3 = (longlong *)_calloc_base(1);
  if (plVar3 == (longlong *)0x0) {
    return 0xffff8100;
  }
  *plVar3 = param_2;
  plVar3[1] = param_3;
  plVar3[2] = 0;
  lVar1 = *param_1;
  if (lVar1 == 0) {
    *param_1 = (longlong)plVar3;
    return 0;
  }
  for (lVar2 = *(longlong *)(lVar1 + 0x10); lVar2 != 0; lVar2 = *(longlong *)(lVar2 + 0x10)) {
    lVar1 = lVar2;
  }
  *(longlong **)(lVar1 + 0x10) = plVar3;
  return 0;
}

