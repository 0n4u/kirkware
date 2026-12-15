/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd077e0
 * RVA: 0x1077E0
 * Ghidra symbol: FUN_1e5dcd077e0
 * Signature: undefined FUN_1e5dcd077e0(void)
 */

void FUN_1e5dcd077e0(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  bool bVar3;
  
  for (plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x10) + 0x30); plVar1 != (longlong *)0x0;
      plVar1 = (longlong *)plVar1[4]) {
    (**(code **)(*plVar1 + 8))(plVar1);
  }
  LOCK();
  iVar2 = DAT_1e5dd76e6d0 + -1;
  UNLOCK();
  bVar3 = DAT_1e5dd76e6d0 == 1;
  DAT_1e5dd76e6d0 = iVar2;
  if (bVar3) {
    WSACleanup();
  }
  FUN_1e5dccd6810((longlong *)(param_1 + 0x10));
  return;
}

