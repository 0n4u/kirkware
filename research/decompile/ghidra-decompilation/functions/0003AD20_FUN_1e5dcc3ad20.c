/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3ad20
 * RVA: 0x3AD20
 * Ghidra symbol: FUN_1e5dcc3ad20
 * Signature: undefined FUN_1e5dcc3ad20(void)
 */

void FUN_1e5dcc3ad20(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)((longlong)*(int *)(*(longlong *)*param_1 + 4) + 0x48 + *param_1);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  return;
}

