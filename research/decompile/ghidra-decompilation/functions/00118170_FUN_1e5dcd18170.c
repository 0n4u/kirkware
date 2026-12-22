/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd18170
 * RVA: 0x118170
 * Ghidra symbol: FUN_1e5dcd18170
 * Signature: undefined FUN_1e5dcd18170(void)
 */

undefined8
FUN_1e5dcd18170(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 local_res20;
  undefined1 local_f0 [24];
  undefined8 *local_d8;
  longlong lStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [24];
  undefined8 *local_a0;
  longlong lStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  longlong *plStack_78;
  undefined1 local_70 [24];
  undefined8 *local_58;
  longlong local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38 [32];
  
  local_res20 = param_4;
  if (*(longlong *)(param_3 + 0x20) != 0) {
    pcVar4 = *(code **)(*(longlong *)(param_3 + 0x30) + 0x88);
    uVar8 = (**(code **)(*(longlong *)(param_3 + 0x18) + 0x18))(param_3);
    (*pcVar4)(local_70,uVar8,&local_res20);
    puVar7 = local_58;
    if (local_50 == 0) {
      local_d8 = (undefined8 *)0x0;
      lStack_d0 = 0;
      local_c8 = 0;
    }
    else {
      local_d8 = local_58;
      local_c8 = local_48;
      local_58 = (undefined8 *)0x0;
      local_48 = 0;
      (*(code *)puVar7[2])(local_f0,local_70);
    }
    local_c0 = local_40;
    if (lStack_d0 == 0) {
      local_a0 = (undefined8 *)0x0;
      lStack_98 = 0;
      local_90 = 0;
    }
    else {
      local_a0 = local_d8;
      local_90 = local_c8;
      (*(code *)local_d8[1])(local_b8,local_f0);
    }
    if (*(longlong *)(param_3 + 0x40) != 0) {
      LOCK();
      piVar1 = (int *)(*(longlong *)(param_3 + 0x40) + 8);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    local_80 = *(undefined8 *)(param_3 + 0x38);
    plStack_78 = *(longlong **)(param_3 + 0x40);
    local_88 = local_c0;
    if (lStack_d0 != 0) {
      (*(code *)*local_d8)(local_f0);
    }
    FUN_1e5dcd1a090(param_2,local_b8,&local_80);
    plVar6 = plStack_78;
    if (plStack_78 != (longlong *)0x0) {
      LOCK();
      plVar2 = plStack_78 + 1;
      lVar5 = *plVar2;
      *(int *)plVar2 = (int)*plVar2 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plStack_78)(plStack_78);
        LOCK();
        piVar1 = (int *)((longlong)plVar6 + 0xc);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
    }
    if (lStack_98 != 0) {
      (*(code *)*local_a0)(local_b8);
    }
    return param_2;
  }
  FUN_1e5dccd6690(local_38);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccfe190(local_38);
}

