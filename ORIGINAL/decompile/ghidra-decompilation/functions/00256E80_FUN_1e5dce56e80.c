/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce56e80
 * RVA: 0x256E80
 * Ghidra symbol: FUN_1e5dce56e80
 * Signature: undefined FUN_1e5dce56e80(void)
 */

void FUN_1e5dce56e80(void)

{
  longlong *plVar1;
  int *piVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 local_38;
  longlong *plStack_30;
  undefined8 local_28;
  longlong *local_20;
  undefined4 local_18;
  
  FUN_1e5dce57070(&DAT_1e5dd76a040);
  if (DAT_1e5dd76a1b0 != DAT_1e5dd76a1b8) {
    FUN_1e5dce66a00();
    DAT_1e5dd76a1b8 = DAT_1e5dd76a1b0;
  }
  puVar4 = DAT_1e5dd76a198;
  for (puVar8 = DAT_1e5dd76a190; puVar8 != puVar4; puVar8 = puVar8 + 5) {
    local_38 = 0;
    plStack_30 = (longlong *)0x0;
    puVar7 = puVar8;
    if (0xf < (ulonglong)puVar8[3]) {
      puVar7 = (undefined8 *)*puVar8;
    }
    FUN_1e5dce68f70(&local_38,puVar7,puVar8[2] + (longlong)puVar7);
    if (plStack_30 != (longlong *)0x0) {
      LOCK();
      *(int *)(plStack_30 + 1) = (int)plStack_30[1] + 1;
      UNLOCK();
    }
    puVar7 = DAT_1e5dd76a1b8;
    local_28 = local_38;
    local_20 = plStack_30;
    local_18 = *(undefined4 *)(puVar8 + 4);
    if (DAT_1e5dd76a1b8 == DAT_1e5dd76a1c0) {
      FUN_1e5dce67c80(&DAT_1e5dd76a1b0,DAT_1e5dd76a1b8,&local_28);
    }
    else {
      *DAT_1e5dd76a1b8 = 0;
      puVar7[1] = 0;
      if (plStack_30 != (longlong *)0x0) {
        LOCK();
        *(int *)(plStack_30 + 1) = (int)plStack_30[1] + 1;
        UNLOCK();
      }
      *puVar7 = local_38;
      puVar7[1] = plStack_30;
      *(undefined4 *)(puVar7 + 2) = local_18;
      DAT_1e5dd76a1b8 = DAT_1e5dd76a1b8 + 3;
    }
    plVar5 = local_20;
    if (local_20 != (longlong *)0x0) {
      LOCK();
      plVar1 = local_20 + 1;
      lVar3 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar3 == 1) {
        (**(code **)*local_20)(local_20);
        LOCK();
        piVar2 = (int *)((longlong)plVar5 + 0xc);
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 == 1) {
          (**(code **)(*plVar5 + 8))(plVar5);
        }
      }
    }
    plVar5 = plStack_30;
    if (plStack_30 != (longlong *)0x0) {
      LOCK();
      plVar1 = plStack_30 + 1;
      lVar3 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar3 == 1) {
        (**(code **)*plStack_30)(plStack_30);
        LOCK();
        piVar2 = (int *)((longlong)plVar5 + 0xc);
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 == 1) {
          (**(code **)(*plVar5 + 8))(plVar5);
        }
      }
    }
  }
  iVar6 = (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555;
  if (0 < DAT_1e5dd769eec) {
    DAT_1e5dd769eec = 0;
  }
  if (DAT_1e5dd769ef0 < iVar6) {
    DAT_1e5dd769ef0 = iVar6;
  }
  iVar6 = 0;
  if (0 < DAT_1e5dd769eec) {
    iVar6 = DAT_1e5dd769eec;
  }
  DAT_1e5dd769eec = iVar6;
  if (iVar6 < DAT_1e5dd769ef0) {
    iVar6 = DAT_1e5dd769ef0;
  }
  DAT_1e5dd769ef0 = iVar6;
  DAT_1e5dd76a1c8 = 1;
  return;
}

