/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccdfe90
 * RVA: 0xDFE90
 * Ghidra symbol: FUN_1e5dccdfe90
 * Signature: undefined FUN_1e5dccdfe90(void)
 */

longlong FUN_1e5dccdfe90(longlong param_1,ulonglong param_2)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  
  plVar3 = *(longlong **)(param_1 + 0x10);
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    piVar1 = (int *)((longlong)plVar3 + 0xc);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x20);
  }
  return param_1;
}

