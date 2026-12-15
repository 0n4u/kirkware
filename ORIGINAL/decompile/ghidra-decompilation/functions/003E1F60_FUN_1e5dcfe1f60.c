/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe1f60
 * RVA: 0x3E1F60
 * Ghidra symbol: FUN_1e5dcfe1f60
 * Signature: undefined FUN_1e5dcfe1f60(void)
 */

longlong * FUN_1e5dcfe1f60(longlong *param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  
  lVar4 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_2);
  if (lVar4 == 0) {
    return (longlong *)0x0;
  }
  plVar5 = (longlong *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(0x10);
  if (plVar5 != (longlong *)0x0) {
    plVar5[1] = 0;
    *plVar5 = lVar4;
    if (param_1 != (longlong *)0x0) {
      plVar3 = (longlong *)param_1[1];
      plVar2 = param_1;
      while (plVar1 = plVar3, plVar1 != (longlong *)0x0) {
        plVar2 = plVar1;
        plVar3 = (longlong *)plVar1[1];
      }
      plVar2[1] = (longlong)plVar5;
      return param_1;
    }
    return plVar5;
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
  return (longlong *)0x0;
}

