/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bc720
 * RVA: 0x4BC720
 * Ghidra symbol: FUN_1e5dd0bc720
 * Signature: undefined FUN_1e5dd0bc720(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd0bc720(longlong param_1,longlong *param_2,longlong *param_3)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  undefined8 *******pppppppuVar12;
  bool bVar13;
  undefined1 auStack_e8 [32];
  undefined8 ******local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  longlong local_a8;
  longlong *plStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 *local_88;
  longlong *local_80;
  longlong local_78;
  longlong *local_70;
  undefined8 ******local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_e8;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 0xf;
  local_68 = (undefined8 *******)0x0;
  local_c8 = &local_68;
  local_80 = param_2;
  local_70 = param_3;
  FUN_1e5dd0bbe30(0,&local_98);
  local_a8 = 0;
  plStack_a0 = (longlong *)0x0;
  lVar3 = param_2[1];
  if (lVar3 != 0) {
    iVar10 = *(int *)(lVar3 + 8);
    do {
      if (iVar10 == 0) goto LAB_1e5dd0bc7c1;
      LOCK();
      iVar9 = *(int *)(lVar3 + 8);
      bVar13 = iVar10 == iVar9;
      if (bVar13) {
        *(int *)(lVar3 + 8) = iVar10 + 1;
        iVar9 = iVar10;
      }
      UNLOCK();
      iVar10 = iVar9;
    } while (!bVar13);
    local_a8 = *param_2;
    plStack_a0 = (longlong *)param_2[1];
  }
LAB_1e5dd0bc7c1:
  if (local_a8 != 0) {
    if (CONCAT44(uStack_8c,uStack_90) != 0) {
      LOCK();
      piVar1 = (int *)(CONCAT44(uStack_8c,uStack_90) + 8);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    local_b8 = CONCAT44(uStack_94,local_98);
    uStack_b0 = (longlong *)CONCAT44(uStack_8c,uStack_90);
    local_88 = &local_b8;
    iVar10 = FUN_1e5dd0a02c8(param_1 + 0x50);
    uVar8 = uStack_b0;
    uVar7 = local_b8;
    if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(5);
    }
    if (*(int *)(param_1 + 0x9c) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x9c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(6);
    }
    local_b8 = 0;
    uStack_b0 = (longlong *)0x0;
    *(undefined8 *)(param_1 + 0x40) = uVar7;
    plVar4 = *(longlong **)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x48) = uVar8;
    if (plVar4 != (longlong *)0x0) {
      LOCK();
      plVar2 = plVar4 + 1;
      lVar3 = *plVar2;
      *(int *)plVar2 = (int)*plVar2 + -1;
      UNLOCK();
      if ((int)lVar3 == 1) {
        (**(code **)*plVar4)(plVar4);
        LOCK();
        piVar1 = (int *)((longlong)plVar4 + 0xc);
        iVar10 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar10 == 1) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
    }
    FUN_1e5dd0a02d0(param_1 + 0x50);
    plVar4 = uStack_b0;
    if (uStack_b0 != (longlong *)0x0) {
      LOCK();
      plVar2 = uStack_b0 + 1;
      lVar3 = *plVar2;
      *(int *)plVar2 = (int)*plVar2 + -1;
      UNLOCK();
      if ((int)lVar3 == 1) {
        (**(code **)*uStack_b0)(uStack_b0);
        LOCK();
        piVar1 = (int *)((longlong)plVar4 + 0xc);
        iVar10 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar10 == 1) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
    }
    lVar3 = param_1 + 0xc0;
    local_78 = lVar3;
    iVar10 = FUN_1e5dd0a02c8(lVar3);
    if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(5);
    }
    if (*(int *)(param_1 + 0x10c) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x10c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(6);
    }
    if ((undefined8 *******)(param_1 + 0xa0) != &local_68) {
      pppppppuVar12 = &local_68;
      if (0xf < local_50) {
        pppppppuVar12 = (undefined8 *******)local_68;
      }
      FUN_1e5dcc2a700((undefined8 *******)(param_1 + 0xa0),pppppppuVar12,local_58);
    }
    FUN_1e5dd0a02d0(lVar3);
    LOCK();
    *(undefined1 *)(param_1 + 0x110) = 1;
    UNLOCK();
  }
  plVar4 = plStack_a0;
  if (plStack_a0 != (longlong *)0x0) {
    LOCK();
    plVar2 = plStack_a0 + 1;
    lVar3 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar3 == 1) {
      (**(code **)*plStack_a0)(plStack_a0);
      LOCK();
      piVar1 = (int *)((longlong)plVar4 + 0xc);
      iVar10 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar10 == 1) {
        (**(code **)(*plStack_a0 + 8))();
      }
    }
  }
  if (CONCAT44(uStack_8c,uStack_90) != 0) {
    LOCK();
    piVar1 = (int *)(CONCAT44(uStack_8c,uStack_90) + 8);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 == 1) {
      puVar6 = (undefined8 *)CONCAT44(uStack_8c,uStack_90);
      (**(code **)*puVar6)(puVar6);
      LOCK();
      piVar1 = (int *)((longlong)puVar6 + 0xc);
      iVar10 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar10 == 1) {
        (**(code **)(*(longlong *)CONCAT44(uStack_8c,uStack_90) + 8))();
      }
    }
  }
  if (0xf < local_50) {
    if (0xfff < local_50 + 1) {
      if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1]))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(local_68[-1],local_50 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  plVar4 = (longlong *)param_2[1];
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    piVar1 = (int *)((longlong)plVar4 + 0xc);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 == 1) {
      (**(code **)(*plVar4 + 8))();
    }
  }
  uVar5 = param_3[3];
  if (0xf < uVar5) {
    lVar3 = *param_3;
    lVar11 = lVar3;
    if (0xfff < uVar5 + 1) {
      lVar11 = *(longlong *)(lVar3 + -8);
      if (0x1f < (lVar3 - lVar11) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar3 - lVar11,uVar5 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar11);
  }
  param_3[2] = 0;
  param_3[3] = 0xf;
  *(undefined1 *)param_3 = 0;
  return;
}

