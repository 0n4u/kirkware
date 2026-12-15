/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf75ca0
 * RVA: 0x375CA0
 * Ghidra symbol: FUN_1e5dcf75ca0
 * Signature: undefined FUN_1e5dcf75ca0(void)
 */

undefined4 FUN_1e5dcf75ca0(longlong param_1,undefined4 param_2,uint *param_3)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_res8 [2];
  
  uVar3 = 0;
  uVar2 = 0;
  if (((param_1 != 0) && (lVar1 = *(longlong *)(param_1 + 0x88), uVar2 = 0, lVar1 != 0)) &&
     (uVar2 = 0, local_res8[0] = param_2, *(int *)(param_1 + 0x10) != 0)) {
    do {
      uVar2 = (**(code **)(*(longlong *)(lVar1 + 0x10) + 0x20))(lVar1,local_res8);
    } while (*(uint *)(param_1 + 0x10) <= uVar2);
    uVar3 = local_res8[0];
    if (uVar2 == 0) {
      uVar3 = 0;
    }
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar2;
  }
  return uVar3;
}

