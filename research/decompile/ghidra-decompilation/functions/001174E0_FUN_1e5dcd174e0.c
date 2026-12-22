/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd174e0
 * RVA: 0x1174E0
 * Ghidra symbol: FUN_1e5dcd174e0
 * Signature: undefined FUN_1e5dcd174e0(void)
 */

void FUN_1e5dcd174e0(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  bool bVar11;
  undefined4 local_res8 [2];
  longlong local_res10;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98 [24];
  undefined1 local_80 [104];
  
  local_res8[0] = FUN_1e5dcce1420(param_1 + 0x3b8);
  uVar6 = uStack_a0._4_4_;
  local_a8 = 0;
  uStack_a0 = (longlong *)((ulonglong)uStack_a0._4_4_ << 0x20);
  *(undefined4 *)(param_1 + 1000) = 0;
  *(undefined4 *)(param_1 + 0x3ec) = 0;
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  *(uint *)(param_1 + 0x3f4) = uVar6;
  local_res10 = param_1 + 0x400;
  FUN_1e5dccfe4a0(&local_res10);
  *(undefined1 *)(param_1 + 0x310) = 2;
  uVar10 = *(undefined8 *)(param_1 + 0x490);
  lVar4 = *(longlong *)(param_1 + 0x10);
  if (lVar4 != 0) {
    iVar3 = *(int *)(lVar4 + 8);
    while (iVar3 != 0) {
      LOCK();
      iVar8 = *(int *)(lVar4 + 8);
      bVar11 = iVar3 == iVar8;
      if (bVar11) {
        *(int *)(lVar4 + 8) = iVar3 + 1;
        iVar8 = iVar3;
      }
      UNLOCK();
      iVar3 = iVar8;
      if (bVar11) {
        local_a8 = *(undefined8 *)(param_1 + 8);
        uStack_a0 = *(longlong **)(param_1 + 0x10);
        uVar9 = FUN_1e5dcce26a0(param_1 + 0x1a0,&local_res10);
        uVar9 = FUN_1e5dcd15ef0(local_98,local_res8,param_1 + 0x1a0,param_1 + 0x218,uVar9,&local_a8,
                                param_1 + 0x120);
        cVar7 = FUN_1e5dcd167f0(uVar10,uVar9);
        lVar4 = local_res10;
        if (local_res10 != 0) {
          *(undefined ***)(local_res10 + 0x18) = &PTR_FUN_1e5dd267480;
          FUN_1e5dcd08740(local_res10 + 0x20);
          FUN_1e5dcd03c50(lVar4);
          thunk_FUN_1e5dcd2e250(lVar4,0x38);
        }
        plVar5 = uStack_a0;
        if (uStack_a0 != (longlong *)0x0) {
          LOCK();
          plVar1 = uStack_a0 + 1;
          lVar4 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar4 == 1) {
            (**(code **)*uStack_a0)(uStack_a0);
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
        if (((cVar7 == '\x01') || (cVar7 == '\x02')) && (*(longlong *)(param_1 + 0x78) != -1)) {
          uVar10 = FUN_1e5dcce0970(local_98);
          uVar10 = FUN_1e5dccdfa60(local_80,uVar10);
          FUN_1e5dcd0cd50(param_1,local_res8[0],0x101,uVar10);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd60f0();
}

