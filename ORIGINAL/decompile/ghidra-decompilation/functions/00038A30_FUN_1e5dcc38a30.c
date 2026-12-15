/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc38a30
 * RVA: 0x38A30
 * Ghidra symbol: FUN_1e5dcc38a30
 * Signature: undefined FUN_1e5dcc38a30(void)
 */

void FUN_1e5dcc38a30(longlong *param_1)

{
  longlong *plVar1;
  int iVar2;
  
  iVar2 = __uncaught_exceptions();
  if (iVar2 == 0) {
    FUN_1e5dcc3b6b0(*param_1);
  }
  plVar1 = *(longlong **)((longlong)*(int *)(*(longlong *)*param_1 + 4) + 0x48 + *param_1);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  return;
}

