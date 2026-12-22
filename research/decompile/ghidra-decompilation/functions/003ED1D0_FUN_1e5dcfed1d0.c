/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfed1d0
 * RVA: 0x3ED1D0
 * Ghidra symbol: FUN_1e5dcfed1d0
 * Signature: undefined FUN_1e5dcfed1d0(void)
 */

longlong * FUN_1e5dcfed1d0(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0xd0);
  if (plVar1 != (longlong *)0x0) {
    *plVar1 = (longlong)PTR_DAT_1e5dd2f6fc8;
    plVar1[7] = param_2;
    FUN_1e5dcfe8950(plVar1 + 0xd,0x10000,1);
    lVar2 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,*(undefined8 *)(*plVar1 + 0x18));
    plVar1[8] = lVar2;
    if (lVar2 != 0) {
      return plVar1;
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar1);
  }
  return (longlong *)0x0;
}

