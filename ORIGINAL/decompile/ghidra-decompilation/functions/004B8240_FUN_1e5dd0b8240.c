/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b8240
 * RVA: 0x4B8240
 * Ghidra symbol: FUN_1e5dd0b8240
 * Signature: undefined FUN_1e5dd0b8240(void)
 */

longlong FUN_1e5dd0b8240(longlong param_1,ulonglong param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  _guard_check_icall(param_1 + 0xc0);
  uVar4 = *(ulonglong *)(param_1 + 0xb8);
  if (0xf < uVar4) {
    lVar6 = *(longlong *)(param_1 + 0xa0);
    uVar8 = uVar4 + 1;
    lVar7 = lVar6;
    if (0xfff < uVar8) {
      lVar7 = *(longlong *)(lVar6 + -8);
      uVar8 = uVar4 + 0x28;
      lVar6 = lVar6 - lVar7;
      if (0x1f < lVar6 - 8U) goto LAB_1e5dd0b8392;
    }
    thunk_FUN_1e5dcd2e250(lVar7,uVar8);
  }
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0xf;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  _guard_check_icall(param_1 + 0x50);
  plVar5 = *(longlong **)(param_1 + 0x48);
  if (plVar5 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar5 + 1;
    lVar6 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar6 == 1) {
      (**(code **)*plVar5)(plVar5);
      LOCK();
      piVar2 = (int *)((longlong)plVar5 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
  }
  uVar8 = *(ulonglong *)(param_1 + 0x28);
  if (0xf < uVar8) {
    lVar6 = *(longlong *)(param_1 + 0x10);
    lVar7 = lVar6;
    if (0xfff < uVar8 + 1) {
      lVar7 = *(longlong *)(lVar6 + -8);
      uVar8 = uVar8 + 0x28;
      lVar6 = lVar6 - lVar7;
      if (0x1f < lVar6 - 8U) {
LAB_1e5dd0b8392:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar6,uVar8);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar7);
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0xf;
  *(undefined1 *)(param_1 + 0x10) = 0;
  plVar5 = *(longlong **)(param_1 + 8);
  if (plVar5 != (longlong *)0x0) {
    LOCK();
    piVar2 = (int *)((longlong)plVar5 + 0xc);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      (**(code **)(*plVar5 + 8))();
    }
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x118);
  }
  return param_1;
}

