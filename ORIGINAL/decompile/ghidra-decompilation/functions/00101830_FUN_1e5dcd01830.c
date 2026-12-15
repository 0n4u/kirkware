/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd01830
 * RVA: 0x101830
 * Ghidra symbol: FUN_1e5dcd01830
 * Signature: undefined FUN_1e5dcd01830(void)
 */

void FUN_1e5dcd01830(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined1 local_res8 [8];
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 local_108;
  undefined4 uStack_104;
  longlong *plStack_100;
  longlong *local_f8;
  longlong *plStack_f0;
  undefined1 local_e8 [24];
  undefined8 *local_d0;
  longlong local_c8;
  longlong *local_a8;
  undefined1 local_a0 [24];
  undefined8 *local_88;
  longlong local_80;
  longlong *local_60;
  undefined1 local_58 [80];
  
  plVar5 = (longlong *)(param_1 + 0x80);
  lVar3 = *plVar5;
  FUN_1e5dcd13130(local_58,*(longlong *)(lVar3 + 0x58) + 0x188);
  uVar6 = FUN_1e5dcd18b90(local_58,local_e8,&DAT_1e5dd267b60);
  lVar4 = FUN_1e5dcd18170(uVar6,local_a0,local_e8);
  local_128 = (undefined4)lVar3;
  uStack_124 = (undefined4)((ulonglong)lVar3 >> 0x20);
  local_108 = local_128;
  uStack_104 = uStack_124;
  plStack_100 = plVar5;
  local_f8 = plVar5;
  plStack_f0 = plVar5;
  FUN_1e5dcd1ae50(lVar4 + 0x38,lVar4,&local_108,local_res8);
  if (local_60 != (longlong *)0x0) {
    LOCK();
    plVar5 = local_60 + 1;
    lVar3 = *plVar5;
    *(int *)plVar5 = (int)*plVar5 + -1;
    UNLOCK();
    if ((int)lVar3 == 1) {
      (**(code **)*local_60)(local_60);
      LOCK();
      piVar1 = (int *)((longlong)local_60 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*local_60 + 8))(local_60);
      }
    }
  }
  if (local_80 != 0) {
    (*(code *)*local_88)(local_a0);
  }
  if (local_a8 != (longlong *)0x0) {
    LOCK();
    plVar5 = local_a8 + 1;
    lVar3 = *plVar5;
    *(int *)plVar5 = (int)*plVar5 + -1;
    UNLOCK();
    if ((int)lVar3 == 1) {
      (**(code **)*local_a8)(local_a8);
      LOCK();
      piVar1 = (int *)((longlong)local_a8 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*local_a8 + 8))(local_a8);
      }
    }
  }
  if (local_c8 != 0) {
    (*(code *)*local_d0)(local_e8);
  }
  FUN_1e5dcd0dd80(local_58);
  return;
}

