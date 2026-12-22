/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd22e10
 * RVA: 0x122E10
 * Ghidra symbol: FUN_1e5dcd22e10
 * Signature: undefined FUN_1e5dcd22e10(void)
 */

longlong FUN_1e5dcd22e10(longlong param_1,longlong param_2)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 local_res8 [8];
  undefined1 local_e8 [24];
  undefined8 *local_d0;
  longlong lStack_c8;
  undefined8 local_c0;
  longlong local_b8;
  undefined8 local_b0;
  longlong *plStack_a8;
  undefined1 local_a0 [24];
  undefined8 *local_88;
  longlong lStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined1 local_68 [24];
  undefined8 *local_50;
  longlong local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30 [24];
  
  FUN_1e5dcd14270();
  if (*(longlong *)(param_2 + 0x78) == 0) {
    local_d0 = (undefined8 *)0x0;
    lStack_c8 = 0;
    local_c0 = 0;
  }
  else {
    local_d0 = *(undefined8 **)(param_2 + 0x70);
    local_c0 = *(undefined8 *)(param_2 + 0x80);
    (*(code *)local_d0[1])(local_e8,param_2 + 0x58);
  }
  local_b8 = *(longlong *)(param_2 + 0x88);
  if (*(longlong *)(param_2 + 0x98) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_2 + 0x98) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  local_b0 = *(undefined8 *)(param_2 + 0x90);
  plStack_a8 = *(longlong **)(param_2 + 0x98);
  if (lStack_c8 != 0) {
    pcVar4 = *(code **)(local_b8 + 0x58);
    uVar8 = (*(code *)local_d0[3])(local_e8);
    (*pcVar4)(local_68,uVar8,local_res8);
    puVar7 = local_50;
    if (local_48 == 0) {
      local_88 = (undefined8 *)0x0;
      lStack_80 = 0;
      local_78 = 0;
    }
    else {
      local_88 = local_50;
      local_78 = local_40;
      local_50 = (undefined8 *)0x0;
      local_40 = 0;
      (*(code *)puVar7[2])(local_a0,local_68);
    }
    local_70 = local_38;
    if (lStack_80 == 0) {
      *(undefined8 *)(param_1 + 0x50) = 0;
      *(undefined8 *)(param_1 + 0x58) = 0;
      *(undefined8 *)(param_1 + 0x60) = 0;
    }
    else {
      *(undefined8 **)(param_1 + 0x50) = local_88;
      *(undefined8 *)(param_1 + 0x60) = local_78;
      (*(code *)local_88[1])(param_1 + 0x38,local_a0);
    }
    *(undefined8 *)(param_1 + 0x68) = local_70;
    *(undefined8 *)(param_1 + 0x70) = 0;
    *(undefined8 *)(param_1 + 0x78) = 0;
    if (plStack_a8 != (longlong *)0x0) {
      LOCK();
      *(int *)(plStack_a8 + 1) = (int)plStack_a8[1] + 1;
      UNLOCK();
    }
    *(undefined8 *)(param_1 + 0x70) = local_b0;
    *(longlong **)(param_1 + 0x78) = plStack_a8;
    if (lStack_80 != 0) {
      (*(code *)*local_88)(local_a0);
    }
    plVar6 = plStack_a8;
    if (plStack_a8 != (longlong *)0x0) {
      LOCK();
      plVar2 = plStack_a8 + 1;
      lVar5 = *plVar2;
      *(int *)plVar2 = (int)*plVar2 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plStack_a8)(plStack_a8);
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
    if (lStack_c8 != 0) {
      (*(code *)*local_d0)(local_e8);
    }
    return param_1;
  }
  FUN_1e5dccd6690(local_30);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccfe190(local_30);
}

