/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1b530
 * RVA: 0x11B530
 * Ghidra symbol: FUN_1e5dcd1b530
 * Signature: undefined FUN_1e5dcd1b530(void)
 */

undefined8 * FUN_1e5dcd1b530(undefined8 *param_1,longlong param_2,undefined1 param_3)

{
  longlong *plVar1;
  int iVar2;
  code *pcVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined **ppuVar7;
  int *piVar8;
  int iVar9;
  undefined1 local_res18 [8];
  int *local_res20;
  undefined1 local_88 [24];
  undefined1 local_70 [24];
  undefined8 *local_58;
  longlong local_50;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_res18[0] = param_3;
  if (*(longlong *)(param_2 + 0x20) != 0) {
    pcVar3 = *(code **)(*(longlong *)(param_2 + 0x30) + 0x30);
    uVar6 = (**(code **)(*(longlong *)(param_2 + 0x18) + 0x18))(param_2);
    (*pcVar3)(&local_res20,uVar6,local_res18);
    iVar2 = *local_res20;
    thunk_FUN_1e5dcd2e250(local_res20,4);
    iVar9 = 0;
    if (iVar2 != 1) {
      iVar9 = iVar2;
    }
    ppuVar7 = &PTR_LAB_1e5dd2674b0;
    if (iVar9 == 1) {
      ppuVar7 = &PTR_LAB_1e5dd267600;
    }
    param_1[5] = ppuVar7;
    param_1[3] = &PTR_LAB_1e5dd267090;
    piVar8 = (int *)FUN_1e5dd09bee4(0x58);
    local_res20 = piVar8;
    FUN_1e5dcd04700(local_70,param_2);
    local_38 = *(undefined8 *)(param_2 + 0x38);
    uStack_30 = *(undefined8 *)(param_2 + 0x40);
    *(undefined8 *)(param_2 + 0x38) = 0;
    *(undefined8 *)(param_2 + 0x40) = 0;
    piVar8[2] = 1;
    *(undefined ***)piVar8 = &PTR_FUN_1e5dd267ac0;
    FUN_1e5dcd04700(piVar8 + 4,local_70);
    piVar8[0x12] = 0;
    piVar8[0x13] = 0;
    piVar8[0x14] = 0;
    piVar8[0x15] = 0;
    *(undefined8 *)(piVar8 + 0x12) = local_38;
    *(undefined8 *)(piVar8 + 0x14) = uStack_30;
    local_38 = 0;
    uStack_30 = 0;
    if (local_50 != 0) {
      (*(code *)*local_58)(local_70);
    }
    *param_1 = piVar8;
    param_1[4] = piVar8 + 4;
    plVar4 = *(longlong **)(param_2 + 0x40);
    if (plVar4 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar4 + 1;
      lVar5 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plVar4)(plVar4);
        LOCK();
        piVar8 = (int *)((longlong)plVar4 + 0xc);
        iVar2 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
    }
    if (*(longlong *)(param_2 + 0x20) != 0) {
      (*(code *)**(undefined8 **)(param_2 + 0x18))(param_2);
    }
    return param_1;
  }
  FUN_1e5dccd6690(local_88);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccfe190(local_88);
}

