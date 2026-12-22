/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0b670
 * RVA: 0x10B670
 * Ghidra symbol: FUN_1e5dcd0b670
 * Signature: undefined FUN_1e5dcd0b670(void)
 */

void FUN_1e5dcd0b670(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined1 local_res8 [8];
  longlong local_108;
  undefined8 local_100;
  longlong *local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [24];
  undefined8 *local_d0;
  longlong local_c8;
  longlong *local_a8;
  undefined1 local_a0 [24];
  undefined8 *local_88;
  longlong local_80;
  longlong *local_60;
  undefined1 local_58 [80];
  
  lVar4 = *param_1;
  uVar5 = *param_3;
  uVar6 = *param_2;
  FUN_1e5dcd13130(local_58,*(longlong *)(lVar4 + 0x58) + 0x188);
  FUN_1e5dcd18b90(local_58,local_e8,&DAT_1e5dd267b60);
  lVar7 = FUN_1e5dcd18170();
  local_108 = lVar4;
  local_100 = uVar6;
  local_f8 = param_1;
  local_f0 = uVar5;
  FUN_1e5dcd1c0d0(lVar7 + 0x38,lVar7,&local_108,local_res8);
  if (local_60 != (longlong *)0x0) {
    LOCK();
    plVar1 = local_60 + 1;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*local_60)(local_60);
      LOCK();
      piVar2 = (int *)((longlong)local_60 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*local_60 + 8))(local_60);
      }
    }
  }
  if (local_80 != 0) {
    (*(code *)*local_88)(local_a0);
  }
  if (local_a8 != (longlong *)0x0) {
    LOCK();
    plVar1 = local_a8 + 1;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*local_a8)(local_a8);
      LOCK();
      piVar2 = (int *)((longlong)local_a8 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*local_a8 + 8))(local_a8);
      }
    }
  }
  if (local_c8 != 0) {
    (*(code *)*local_d0)(local_e8);
  }
  FUN_1e5dcd0dd80(local_58);
  FUN_1e5dcd10600(param_1 + 1);
  return;
}

