/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd218f0
 * RVA: 0x1218F0
 * Ghidra symbol: FUN_1e5dcd218f0
 * Signature: undefined FUN_1e5dcd218f0(void)
 */

void FUN_1e5dcd218f0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong local_18;
  undefined8 local_10;
  
  if (*(int *)(param_1 + 0x58) == 0) {
    lVar1 = *(longlong *)(param_1 + 0x48);
    uVar2 = *(undefined8 *)(param_1 + 0x40);
    local_18 = lVar1;
    local_10 = uVar2;
    FUN_1e5dcd114e0(param_1,param_2,&local_18);
    puVar3 = *(undefined8 **)(lVar1 + 0x1f0);
    (**(code **)*puVar3)(puVar3,uVar2);
  }
  return;
}

