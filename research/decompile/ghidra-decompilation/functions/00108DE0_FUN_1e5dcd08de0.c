/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd08de0
 * RVA: 0x108DE0
 * Ghidra symbol: FUN_1e5dcd08de0
 * Signature: undefined FUN_1e5dcd08de0(void)
 */

longlong FUN_1e5dcd08de0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined4 local_18 [2];
  undefined **local_10;
  
  lVar1 = *(longlong *)(param_1 + 0x40);
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x28));
  if (*(longlong *)(*(longlong *)(param_1 + 0x40) + 0x660) == param_1) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 0x660) = *(undefined8 *)(param_1 + 0x30);
  }
  if (*(longlong *)(param_1 + 0x38) != 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x38) + 0x30) = *(undefined8 *)(param_1 + 0x30);
  }
  if (*(longlong *)(param_1 + 0x30) != 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x30) + 0x38) = *(undefined8 *)(param_1 + 0x38);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x28));
  plVar2 = *(longlong **)(param_1 + 0x20);
  while (plVar2 != (longlong *)0x0) {
    lVar1 = *plVar2;
    *(longlong *)(param_1 + 0x20) = lVar1;
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
    *plVar2 = 0;
    local_18[0] = 0;
    local_10 = &PTR_PTR_1e5dd2faa68;
    (*(code *)plVar2[1])(0,plVar2,local_18,0);
    plVar2 = *(longlong **)(param_1 + 0x20);
  }
  plVar2 = *(longlong **)(param_1 + 0x10);
  while (plVar2 != (longlong *)0x0) {
    lVar1 = *plVar2;
    *(longlong *)(param_1 + 0x10) = lVar1;
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
    *plVar2 = 0;
    local_18[0] = 0;
    local_10 = &PTR_PTR_1e5dd2faa68;
    (*(code *)plVar2[1])(0,plVar2,local_18,0);
    plVar2 = *(longlong **)(param_1 + 0x10);
  }
  thunk_FUN_1e5dcd2e250(param_1,0x48);
  return param_1;
}

