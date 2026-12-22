/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce12d0
 * RVA: 0xE12D0
 * Ghidra symbol: FUN_1e5dcce12d0
 * Signature: undefined FUN_1e5dcce12d0(void)
 */

undefined8 FUN_1e5dcce12d0(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *local_res8;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  longlong local_58 [7];
  longlong *local_20;
  
  FUN_1e5dccdfb60(param_2,*(undefined8 *)(param_1 + 8));
  puVar6 = *(undefined8 **)(param_1 + 8);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  puVar5 = puVar6;
  while (puVar5 = puVar5 + 0xc, puVar5 != puVar1) {
    FUN_1e5dccdfb60(&local_78,puVar5);
    if (puVar6 != &local_78) {
      uVar2 = *puVar6;
      *puVar6 = local_78;
      uVar3 = puVar6[1];
      puVar6[1] = local_70;
      uVar4 = puVar6[2];
      puVar6[2] = local_68;
      local_78 = uVar2;
      local_70 = uVar3;
      local_68 = uVar4;
    }
    uVar2 = puVar6[3];
    puVar6[3] = local_60;
    local_60 = uVar2;
    FUN_1e5dcd0de80(puVar6 + 4,local_58);
    if (local_20 != (longlong *)0x0) {
      local_res8 = &local_78;
      FUN_1e5dccfe410(&local_res8);
      if (local_20 != (longlong *)0x0) {
        (**(code **)(*local_20 + 0x20))(local_20,local_20 != local_58);
        local_20 = (longlong *)0x0;
      }
    }
    FUN_1e5dcd040b0(&local_78);
    puVar6 = puVar6 + 0xc;
  }
  FUN_1e5dccdfd10(*(longlong *)(param_1 + 0x10) + -0x60);
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -0x60;
  return param_2;
}

