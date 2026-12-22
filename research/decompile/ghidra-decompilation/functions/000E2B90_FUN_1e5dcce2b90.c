/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce2b90
 * RVA: 0xE2B90
 * Ghidra symbol: FUN_1e5dcce2b90
 * Signature: undefined FUN_1e5dcce2b90(void)
 */

undefined8 FUN_1e5dcce2b90(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong local_res8;
  undefined8 local_res10 [3];
  
  local_res8 = *(longlong *)(param_1 + 0x40);
  if (local_res8 != 0) {
    lVar2 = *(longlong *)(param_1 + 0x30);
    local_res10[0] = *(undefined8 *)(lVar2 + 0x88);
    puVar1 = (undefined8 *)(lVar2 + 0x100);
    puVar3 = *(undefined8 **)(lVar2 + 0xd0);
    if (puVar3 == *(undefined8 **)(lVar2 + 0xd8)) {
      FUN_1e5dcd09b70(lVar2 + 200,puVar3,local_res10,&local_res8,puVar1);
    }
    else {
      uVar4 = *puVar1;
      *puVar1 = 0;
      *puVar3 = local_res10[0];
      puVar3[1] = local_res8;
      puVar3[2] = uVar4;
      *(longlong *)(lVar2 + 0xd0) = *(longlong *)(lVar2 + 0xd0) + 0x18;
    }
  }
  return 0;
}

