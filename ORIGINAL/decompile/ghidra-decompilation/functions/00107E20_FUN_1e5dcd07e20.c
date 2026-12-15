/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd07e20
 * RVA: 0x107E20
 * Ghidra symbol: FUN_1e5dcd07e20
 * Signature: undefined FUN_1e5dcd07e20(void)
 */

void FUN_1e5dcd07e20(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 local_68 [32];
  longlong local_48 [7];
  longlong *local_10;
  
  if (*(int *)(param_1 + 0x78) != 1) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x58);
  if (*(longlong *)(lVar1 + 0x78) != -1) {
    FUN_1e5dcd131c0(lVar1 + 0x70,local_68);
    FUN_1e5dcd107e0(lVar1 + 0x70);
  }
  plVar2 = *(longlong **)(param_1 + 0x50);
  if (plVar2 == (longlong *)0x0) goto LAB_1e5dcd07edd;
  local_10 = (longlong *)0x0;
  if (plVar2 == (longlong *)(param_1 + 0x18)) {
    local_10 = (longlong *)(**(code **)(*plVar2 + 8))(plVar2,local_48);
    plVar2 = *(longlong **)(param_1 + 0x50);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != (longlong *)(param_1 + 0x18));
      plVar2 = local_10;
      goto LAB_1e5dcd07eb2;
    }
  }
  else {
LAB_1e5dcd07eb2:
    local_10 = plVar2;
    *(undefined8 *)(param_1 + 0x50) = 0;
  }
  if (local_10 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d5fc();
  }
  (**(code **)(*local_10 + 0x10))();
  if (local_10 != (longlong *)0x0) {
    (**(code **)(*local_10 + 0x20))(local_10,local_10 != local_48);
  }
LAB_1e5dcd07edd:
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}

