/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff86c0
 * RVA: 0x3F86C0
 * Ghidra symbol: FUN_1e5dcff86c0
 * Signature: undefined FUN_1e5dcff86c0(void)
 */

longlong *
FUN_1e5dcff86c0(char *param_1,ulonglong param_2,char *param_3,ulonglong param_4,undefined4 param_5,
               undefined4 param_6,undefined2 param_7,undefined2 param_8)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  if (plVar1 == (longlong *)0x0) {
    return (longlong *)0x0;
  }
  if ((param_2 != 0) && (param_4 != 0)) {
    if ((param_2 < 3) || (*param_1 != '[')) {
      if ((param_1[param_2 - 1] == '.') && (param_2 = param_2 - 1, param_2 == 0))
      goto LAB_1e5dcff8793;
    }
    else {
      param_1 = param_1 + 1;
      param_2 = param_2 - 2;
    }
    if ((2 < param_4) && (*param_3 == '[')) {
      param_3 = param_3 + 1;
      param_4 = param_4 - 2;
    }
    lVar2 = FUN_1e5dcfe9670(param_1,param_2);
    *plVar1 = lVar2;
    if (lVar2 != 0) {
      lVar2 = FUN_1e5dcfe9670(param_3,param_4);
      plVar1[2] = lVar2;
      if (lVar2 != 0) {
        *(undefined4 *)((longlong)plVar1 + 0xc) = param_5;
        *(undefined4 *)((longlong)plVar1 + 0x1c) = param_6;
        *(undefined2 *)(plVar1 + 1) = param_7;
        *(undefined2 *)(plVar1 + 3) = param_8;
        return plVar1;
      }
    }
  }
LAB_1e5dcff8793:
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*plVar1);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar1[2]);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar1);
  return (longlong *)0x0;
}

