/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1d9d0
 * RVA: 0x11D9D0
 * Ghidra symbol: FUN_1e5dcd1d9d0
 * Signature: undefined FUN_1e5dcd1d9d0(void)
 */

void FUN_1e5dcd1d9d0(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  undefined1 *puVar4;
  longlong lVar5;
  LPVOID pvVar6;
  longlong lVar7;
  int iVar8;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x10) + 0x20);
    if (plVar3 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar3 + 1;
      lVar5 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plVar3)(plVar3);
        LOCK();
        piVar2 = (int *)((longlong)plVar3 + 0xc);
        iVar8 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar8 == 1) {
          (**(code **)(*plVar3 + 8))(plVar3);
        }
      }
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  puVar4 = *(undefined1 **)(param_1 + 8);
  if (puVar4 != (undefined1 *)0x0) {
    pvVar6 = TlsGetValue(DAT_1e5dd76e6f4);
    if ((pvVar6 != (LPVOID)0x0) && (lVar5 = *(longlong *)((longlong)pvVar6 + 8), lVar5 != 0)) {
      iVar8 = 0;
      lVar7 = 0;
      do {
        if (*(longlong *)(lVar5 + lVar7 * 8) == 0) {
          *puVar4 = puVar4[0x30];
          *(undefined1 **)(lVar5 + (longlong)iVar8 * 8) = puVar4;
          *(undefined8 *)(param_1 + 8) = 0;
          return;
        }
        iVar8 = iVar8 + 1;
        lVar7 = lVar7 + 1;
      } while (lVar7 < 2);
    }
    FUN_1e5dd0cd420(puVar4);
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}

