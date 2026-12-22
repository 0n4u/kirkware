/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccdfd70
 * RVA: 0xDFD70
 * Ghidra symbol: FUN_1e5dccdfd70
 * Signature: undefined FUN_1e5dccdfd70(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dccdfdfa) */

void FUN_1e5dccdfd70(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong local_88 [7];
  longlong *local_50;
  longlong local_48 [7];
  longlong *local_10;
  
  plVar1 = *(longlong **)(param_1 + 0x58);
  if (plVar1 == (longlong *)0x0) {
    return;
  }
  plVar2 = (longlong *)(param_1 + 0x20);
  local_50 = (longlong *)0x0;
  if (plVar1 == plVar2) {
    local_50 = (longlong *)(**(code **)(*plVar1 + 8))(plVar1,local_88);
    plVar1 = *(longlong **)(param_1 + 0x58);
    if (plVar1 == (longlong *)0x0) goto LAB_1e5dccdfde3;
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != plVar2);
    plVar1 = local_50;
  }
  local_50 = plVar1;
  *(undefined8 *)(param_1 + 0x58) = 0;
LAB_1e5dccdfde3:
  local_10 = (longlong *)0x0;
  if (plVar2 != local_48) {
    local_10 = (longlong *)0x0;
    FUN_1e5dccd4630(plVar2,local_48);
  }
  if (local_10 != (longlong *)0x0) {
    (**(code **)(*local_10 + 0x20))(local_10,local_10 != local_48);
  }
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x10))(local_50,param_2);
    if (local_50 != (longlong *)0x0) {
      (**(code **)(*local_50 + 0x20))(local_50,local_50 != local_88);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09d5fc();
}

