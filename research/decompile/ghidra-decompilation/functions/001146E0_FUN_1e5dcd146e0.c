/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd146e0
 * RVA: 0x1146E0
 * Ghidra symbol: FUN_1e5dcd146e0
 * Signature: undefined FUN_1e5dcd146e0(void)
 */

void FUN_1e5dcd146e0(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  bool bVar10;
  undefined4 local_res10 [2];
  longlong local_res18;
  undefined8 local_a8;
  longlong *local_a0;
  undefined1 local_98 [24];
  undefined1 local_80 [104];
  
  if (*(char *)(param_1 + 400) != '\0') {
    *(undefined1 *)(param_1 + 0x310) = 1;
  }
  if (*(char *)(param_1 + 0x310) == '\0') {
    local_res10[0] = FUN_1e5dcce1420();
    FUN_1e5dcd17000(param_1);
    uVar9 = *(undefined8 *)(param_1 + 0x490);
    lVar4 = *(longlong *)(param_1 + 0x10);
    if (lVar4 == 0) {
LAB_1e5dcd148e5:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccd60f0();
    }
    iVar3 = *(int *)(lVar4 + 8);
    do {
      if (iVar3 == 0) goto LAB_1e5dcd148e5;
      LOCK();
      iVar7 = *(int *)(lVar4 + 8);
      bVar10 = iVar3 == iVar7;
      if (bVar10) {
        *(int *)(lVar4 + 8) = iVar3 + 1;
        iVar7 = iVar3;
      }
      UNLOCK();
      iVar3 = iVar7;
    } while (!bVar10);
    local_a8 = *(undefined8 *)(param_1 + 8);
    local_a0 = *(longlong **)(param_1 + 0x10);
    uVar8 = FUN_1e5dcce26a0(param_1 + 0x1a0,&local_res18);
    uVar8 = FUN_1e5dcd15ef0(local_98,local_res10,param_1 + 0x1a0,param_1 + 0x218,uVar8,&local_a8,
                            param_1 + 0x120);
    cVar6 = FUN_1e5dcd167f0(uVar9,uVar8);
    if (local_res18 != 0) {
      *(undefined ***)(local_res18 + 0x18) = &PTR_FUN_1e5dd267480;
      FUN_1e5dcd08740(local_res18 + 0x20);
      FUN_1e5dcd03c50(local_res18);
      thunk_FUN_1e5dcd2e250(local_res18,0x38);
    }
    plVar5 = local_a0;
    if (local_a0 != (longlong *)0x0) {
      LOCK();
      plVar1 = local_a0 + 1;
      lVar4 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar4 == 1) {
        (**(code **)*local_a0)(local_a0);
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
    if (cVar6 == '\0') {
      if ((*(char *)(param_1 + 0x3bc) == '\0') &&
         ((*(longlong *)(param_1 + 0x3c8) - *(longlong *)(param_1 + 0x3c0) >> 3) *
          -0x3333333333333333 - *(longlong *)(param_1 + 0x3e0) != 0)) {
        FUN_1e5dcd0fb80(param_1);
      }
    }
    else if ((cVar6 == '\x01') || (cVar6 == '\x02')) {
      uVar9 = FUN_1e5dcce0970(local_98);
      uVar9 = FUN_1e5dccdfa60(local_80,uVar9);
      FUN_1e5dcd0cd50(param_1,local_res10[0],0x101,uVar9);
    }
  }
  else if (*(longlong *)(param_1 + 0x3e0) == 0) {
    FUN_1e5dcd174e0(param_1);
  }
  return;
}

