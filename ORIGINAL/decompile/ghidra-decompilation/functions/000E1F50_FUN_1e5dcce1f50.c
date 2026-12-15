/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce1f50
 * RVA: 0xE1F50
 * Ghidra symbol: FUN_1e5dcce1f50
 * Signature: undefined FUN_1e5dcce1f50(void)
 */

void FUN_1e5dcce1f50(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  
  plVar3 = *(longlong **)(param_1 + 0xc0);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x20))(plVar3,plVar3 != (longlong *)(param_1 + 0x88));
    *(undefined8 *)(param_1 + 0xc0) = 0;
  }
  if (*(longlong *)(param_1 + 0x68) != 0) {
    (*(code *)**(undefined8 **)(param_1 + 0x60))();
  }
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
  return;
}

