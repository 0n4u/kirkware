/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd176b0
 * RVA: 0x1176B0
 * Ghidra symbol: FUN_1e5dcd176b0
 * Signature: undefined FUN_1e5dcd176b0(void)
 */

void FUN_1e5dcd176b0(longlong *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  int iVar7;
  longlong *plVar8;
  int *piVar9;
  longlong *plVar10;
  bool bVar11;
  undefined8 local_18;
  longlong lStack_10;
  
  lVar3 = *param_1;
  plVar8 = (longlong *)0x0;
  lVar4 = *(longlong *)(lVar3 + 0x10);
  if (lVar4 != 0) {
    iVar2 = *(int *)(lVar4 + 8);
    while (iVar2 != 0) {
      LOCK();
      iVar7 = *(int *)(lVar4 + 8);
      bVar11 = iVar2 == iVar7;
      if (bVar11) {
        *(int *)(lVar4 + 8) = iVar2 + 1;
        iVar7 = iVar2;
      }
      UNLOCK();
      iVar2 = iVar7;
      if (bVar11) {
        plVar10 = *(longlong **)(lVar3 + 8);
        plVar5 = *(longlong **)(lVar3 + 0x10);
        lVar3 = *param_1;
        if (plVar5 == (longlong *)0x0) {
          piVar9 = (int *)0xc;
          plVar10 = plVar8;
        }
        else {
          piVar9 = (int *)((longlong)plVar5 + 0xc);
          LOCK();
          *piVar9 = *piVar9 + 1;
          UNLOCK();
          plVar8 = plVar5;
        }
        plVar6 = *(longlong **)(lVar3 + 0x488);
        *(longlong **)(lVar3 + 0x480) = plVar10;
        *(longlong **)(lVar3 + 0x488) = plVar8;
        if (plVar6 != (longlong *)0x0) {
          LOCK();
          piVar1 = (int *)((longlong)plVar6 + 0xc);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 == 1) {
            (**(code **)(*plVar6 + 8))();
          }
        }
        if (plVar5 != (longlong *)0x0) {
          LOCK();
          plVar8 = plVar5 + 1;
          lVar3 = *plVar8;
          *(int *)plVar8 = (int)*plVar8 + -1;
          UNLOCK();
          if ((int)lVar3 == 1) {
            (**(code **)*plVar5)(plVar5);
            LOCK();
            iVar2 = *piVar9;
            *piVar9 = *piVar9 + -1;
            UNLOCK();
            if (iVar2 == 1) {
              (**(code **)(*plVar5 + 8))(plVar5);
            }
          }
        }
        lVar3 = *param_1;
        local_18 = 0;
        lStack_10 = 0;
        lVar4 = *(longlong *)(lVar3 + 0x488);
        if (lVar4 != 0) {
          local_18 = *(undefined8 *)(lVar3 + 0x480);
          LOCK();
          *(int *)(lVar4 + 0xc) = *(int *)(lVar4 + 0xc) + 1;
          UNLOCK();
          lStack_10 = lVar4;
        }
        FUN_1e5dcce1020(lVar3 + 0x400,&local_18);
        FUN_1e5dcd0fb80(*param_1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd60f0();
}

