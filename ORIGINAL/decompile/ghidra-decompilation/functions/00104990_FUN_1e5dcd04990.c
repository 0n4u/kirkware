/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd04990
 * RVA: 0x104990
 * Ghidra symbol: FUN_1e5dcd04990
 * Signature: undefined FUN_1e5dcd04990(void)
 */

void FUN_1e5dcd04990(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  
  puVar5 = *(undefined8 **)(param_1 + 0x160);
  *(undefined8 *)puVar5[1] = 0;
  puVar5 = (undefined8 *)*puVar5;
  while (puVar5 != (undefined8 *)0x0) {
    plVar6 = (longlong *)puVar5[3];
    puVar7 = (undefined8 *)*puVar5;
    if (plVar6 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar6 + 1;
      lVar9 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar9 == 1) {
        (**(code **)*plVar6)(plVar6);
        LOCK();
        piVar2 = (int *)((longlong)plVar6 + 0xc);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
    }
    thunk_FUN_1e5dcd2e250(puVar5,0x20);
    puVar5 = puVar7;
  }
  thunk_FUN_1e5dcd2e250(*(undefined8 *)(param_1 + 0x160),0x20);
  FUN_1e5dcc10ce0(param_1 + 0x140);
  FUN_1e5dcc10ce0(param_1 + 0x120);
  lVar9 = *(longlong *)(param_1 + 0x110);
  if (lVar9 != 0) {
    plVar6 = *(longlong **)(lVar9 + 0x178);
    if (plVar6 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar6 + 1;
      lVar8 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar8 == 1) {
        (**(code **)*plVar6)(plVar6);
        LOCK();
        piVar2 = (int *)((longlong)plVar6 + 0xc);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
    }
    plVar6 = *(longlong **)(lVar9 + 0x168);
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x20))(plVar6,plVar6 != (longlong *)(lVar9 + 0x130));
      *(undefined8 *)(lVar9 + 0x168) = 0;
    }
    FUN_1e5dcce9da0(lVar9 + 0xe0);
    FUN_1e5dcce9da0(lVar9 + 0x98);
    FUN_1e5dcce9da0(lVar9 + 0x50);
    plVar6 = *(longlong **)(lVar9 + 0x48);
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x20))(plVar6,plVar6 != (longlong *)(lVar9 + 0x10));
      *(undefined8 *)(lVar9 + 0x48) = 0;
    }
    thunk_FUN_1e5dcd2e250(lVar9,400);
  }
  FUN_1e5dcc0e9c0(param_1 + 0xe8);
  FUN_1e5dcc0ed70(param_1 + 0xd8);
  FUN_1e5dcce7d60(param_1 + 0xc0);
  FUN_1e5dcd0af80(param_1 + 0xb0,param_1 + 0xb0);
  thunk_FUN_1e5dcd2e250(*(undefined8 *)(param_1 + 0xb0),0x88);
  FUN_1e5dcce7d60(param_1 + 0xa0);
  FUN_1e5dcce9d60(param_1 + 0x80);
  FUN_1e5dcc10ce0(param_1 + 0x60);
  plVar6 = *(longlong **)(param_1 + 0x50);
  if (plVar6 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar6 + 1;
    lVar9 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar9 == 1) {
      (**(code **)*plVar6)(plVar6);
      LOCK();
      piVar2 = (int *)((longlong)plVar6 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
  }
  cVar4 = *(char *)(param_1 + 0x40);
  if ((cVar4 != -1) && (cVar4 != '\0')) {
    if (cVar4 == '\x01') {
      lVar9 = *(longlong *)(param_1 + 0x20);
      if (lVar9 != 0) {
        lVar8 = *(longlong *)(param_1 + 0x28);
        for (; lVar9 != lVar8; lVar9 = lVar9 + 0x40) {
          FUN_1e5dcc10ce0(lVar9 + 0x20);
          FUN_1e5dcc10ce0(lVar9);
        }
        lVar9 = *(longlong *)(param_1 + 0x20);
        lVar8 = lVar9;
        if ((0xfff < (*(longlong *)(param_1 + 0x30) - lVar9 & 0xffffffffffffffc0U)) &&
           (lVar8 = *(longlong *)(lVar9 + -8), 0x1f < (lVar9 - lVar8) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(lVar8);
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(undefined8 *)(param_1 + 0x28) = 0;
        *(undefined8 *)(param_1 + 0x30) = 0;
      }
    }
    else if (cVar4 == '\x02') {
      (*(code *)**(undefined8 **)(param_1 + 0x18))(param_1 + 0x18,0);
    }
    else {
      FUN_1e5dcd12b10();
    }
  }
  plVar6 = *(longlong **)(param_1 + 8);
  if (plVar6 != (longlong *)0x0) {
    LOCK();
    piVar2 = (int *)((longlong)plVar6 + 0xc);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      (**(code **)(*plVar6 + 8))();
    }
  }
  return;
}

