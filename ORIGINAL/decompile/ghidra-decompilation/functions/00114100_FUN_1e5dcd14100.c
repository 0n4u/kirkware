/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd14100
 * RVA: 0x114100
 * Ghidra symbol: FUN_1e5dcd14100
 * Signature: undefined FUN_1e5dcd14100(void)
 */

undefined8 FUN_1e5dcd14100(undefined8 param_1,char param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined1 local_res10 [8];
  undefined1 local_d8 [24];
  undefined8 *local_c0;
  longlong lStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined1 local_a0 [24];
  undefined8 *local_88;
  longlong local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined1 local_68 [24];
  undefined8 *local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined **local_38;
  undefined1 local_30 [24];
  
  if (param_2 == '\0') {
    lVar1 = *(longlong *)(param_4 + 0x20);
    if (*(longlong *)(param_3 + 0x20) == lVar1) {
      cVar3 = '\x01';
    }
    else if (*(longlong *)(param_3 + 0x20) == 0) {
      if (lVar1 == 0) goto LAB_1e5dcd14142;
      cVar3 = '\0';
    }
    else {
      cVar3 = '\0';
      if (lVar1 != 0) {
LAB_1e5dcd14142:
        if (*(longlong *)(param_3 + 0x28) == *(longlong *)(param_4 + 0x28)) {
          cVar3 = (**(code **)(*(longlong *)(param_3 + 0x28) + 8))(param_3,param_4);
        }
        else {
          cVar3 = '\0';
        }
      }
    }
    if (cVar3 != '\0') {
      local_50 = (undefined8 *)0x0;
      lStack_48 = 0;
      local_40 = 0;
      local_38 = &PTR_FUN_1e5dd266df0;
      FUN_1e5dcd04700(param_1,local_68);
      if (lStack_48 == 0) {
        return param_1;
      }
      puVar6 = local_68;
      puVar5 = local_50;
      goto LAB_1e5dcd14233;
    }
  }
  if (*(longlong *)(param_3 + 0x20) == 0) {
    FUN_1e5dccd6690(local_30);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccfe190(local_30);
  }
  pcVar2 = *(code **)(*(longlong *)(param_3 + 0x30) + 0x58);
  uVar4 = (**(code **)(*(longlong *)(param_3 + 0x18) + 0x18))(param_3);
  (*pcVar2)(local_a0,uVar4,local_res10);
  puVar5 = local_88;
  if (local_80 == 0) {
    local_c0 = (undefined8 *)0x0;
    lStack_b8 = 0;
    local_b0 = 0;
  }
  else {
    local_c0 = local_88;
    local_b0 = local_78;
    local_88 = (undefined8 *)0x0;
    local_78 = 0;
    (*(code *)puVar5[2])(local_d8,local_a0);
  }
  local_a8 = local_70;
  FUN_1e5dcd04700(param_1,local_d8);
  if (lStack_b8 == 0) {
    return param_1;
  }
  puVar6 = local_d8;
  puVar5 = local_c0;
LAB_1e5dcd14233:
  (*(code *)*puVar5)(puVar6);
  return param_1;
}

