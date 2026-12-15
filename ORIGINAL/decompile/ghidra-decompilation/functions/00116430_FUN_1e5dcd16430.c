/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd16430
 * RVA: 0x116430
 * Ghidra symbol: FUN_1e5dcd16430
 * Signature: undefined FUN_1e5dcd16430(void)
 */

void FUN_1e5dcd16430(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 local_res8 [4];
  
  lVar1 = *(longlong *)(param_1 + 0x40);
  if (*(int *)(param_1 + 0x58) == 0) {
    lVar2 = *(longlong *)(param_1 + 0x68);
    *(longlong *)(lVar1 + 0x28) = *(longlong *)(lVar1 + 0x28) - lVar2;
    plVar3 = (longlong *)(*(longlong *)(param_1 + 0x40) + 0x30);
    *plVar3 = *plVar3 + lVar2;
    plVar3 = (longlong *)(*(longlong *)(param_1 + 0x40) + 0x20);
    *plVar3 = *plVar3 + lVar2;
    lVar1 = *(longlong *)(param_1 + 0x40);
    if (*(longlong *)(lVar1 + 0x28) != 0) {
      FUN_1e5dcce1c60();
      return;
    }
    local_res8[0] = *(undefined8 *)(lVar1 + 0x30);
    plVar3 = *(longlong **)(lVar1 + 0xc0);
    if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d5fc();
    }
  }
  else {
    plVar3 = *(longlong **)(lVar1 + 0xc0);
    local_res8[0] = *(undefined8 *)(lVar1 + 0x30);
    if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d5fc();
    }
  }
  (**(code **)(*plVar3 + 0x10))(plVar3,param_1 + 0x58,local_res8);
  return;
}

