/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc86680
 * RVA: 0x86680
 * Ghidra symbol: FUN_1e5dcc86680
 * Signature: undefined FUN_1e5dcc86680(void)
 */

void FUN_1e5dcc86680(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  
  *param_1 = &PTR_FUN_1e5dd1f2de8;
  if ((param_1[0x10] != 0) && (*(undefined8 **)param_1[3] == param_1 + 0xe)) {
    uVar1 = param_1[0x12];
    lVar2 = param_1[0x11];
    *(longlong *)param_1[3] = lVar2;
    *(longlong *)param_1[7] = lVar2;
    *(int *)param_1[10] = (int)uVar1 - (int)lVar2;
  }
  if (*(char *)((longlong)param_1 + 0x7c) != '\0') {
    FUN_1e5dcc87fe0(param_1);
  }
  FUN_1e5dcc37780(param_1);
  return;
}

