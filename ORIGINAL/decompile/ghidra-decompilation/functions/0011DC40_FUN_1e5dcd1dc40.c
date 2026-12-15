/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1dc40
 * RVA: 0x11DC40
 * Ghidra symbol: FUN_1e5dcd1dc40
 * Signature: undefined FUN_1e5dcd1dc40(void)
 */

longlong FUN_1e5dcd1dc40(longlong param_1,longlong param_2)

{
  int *piVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined1 local_68 [24];
  longlong local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  *(undefined8 *)(param_1 + 0x38) = 0;
  puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x80);
  *puVar4 = &PTR_FUN_1e5dd267918;
  if (*(longlong *)(param_2 + 0x28) == 0) {
    local_50 = 0;
    lStack_48 = 0;
    local_40 = 0;
  }
  else {
    local_50 = *(longlong *)(param_2 + 0x20);
    local_40 = *(undefined8 *)(param_2 + 0x30);
    (**(code **)(local_50 + 8))(local_68,param_2 + 8);
  }
  lVar3 = local_50;
  local_38 = *(undefined8 *)(param_2 + 0x38);
  if (*(longlong *)(param_2 + 0x48) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_2 + 0x48) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  local_30 = *(undefined8 *)(param_2 + 0x40);
  uStack_28 = *(undefined8 *)(param_2 + 0x48);
  if (lStack_48 == 0) {
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
  }
  else {
    puVar4[5] = local_50;
    puVar4[7] = local_40;
    local_50 = 0;
    local_40 = 0;
    (**(code **)(lVar3 + 0x10))(puVar4 + 2,local_68);
  }
  puVar4[8] = local_38;
  puVar4[9] = local_30;
  puVar4[10] = uStack_28;
  puVar4[0xb] = *(undefined8 *)(param_2 + 0x50);
  puVar4[0xc] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = *(undefined8 *)(param_2 + 0x58);
  puVar4[0xd] = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  uVar2 = *(undefined8 *)(param_2 + 0x70);
  puVar4[0xe] = *(undefined8 *)(param_2 + 0x68);
  puVar4[0xf] = uVar2;
  *(undefined8 **)(param_1 + 0x38) = puVar4;
  return param_1;
}

