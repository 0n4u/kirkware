/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd22aa0
 * RVA: 0x122AA0
 * Ghidra symbol: FUN_1e5dcd22aa0
 * Signature: undefined FUN_1e5dcd22aa0(void)
 */

void FUN_1e5dcd22aa0(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined1 *puVar4;
  LPVOID pvVar5;
  longlong lVar6;
  int iVar7;
  
  lVar2 = *(longlong *)(param_1 + 0x10);
  if (lVar2 != 0) {
    FUN_1e5dcd0dd80(lVar2 + 0x240);
    if (*(longlong *)(lVar2 + 0x228) != 0) {
      (*(code *)**(undefined8 **)(lVar2 + 0x220))(lVar2 + 0x208);
    }
    FUN_1e5dcd13390(lVar2 + 0x1a8);
    FUN_1e5dcc20360(lVar2 + 0x160);
    plVar3 = *(longlong **)(lVar2 + 0x40);
    if (plVar3 != (longlong *)0x0) {
      LOCK();
      piVar1 = (int *)((longlong)plVar3 + 0xc);
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 == 1) {
        (**(code **)(*plVar3 + 8))();
      }
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  puVar4 = *(undefined1 **)(param_1 + 8);
  if (puVar4 != (undefined1 *)0x0) {
    pvVar5 = TlsGetValue(DAT_1e5dd76e6f4);
    if ((pvVar5 != (LPVOID)0x0) && (lVar2 = *(longlong *)((longlong)pvVar5 + 8), lVar2 != 0)) {
      iVar7 = 0;
      lVar6 = 0;
      do {
        if (*(longlong *)(lVar2 + lVar6 * 8) == 0) {
          *puVar4 = puVar4[0x288];
          *(undefined1 **)(lVar2 + (longlong)iVar7 * 8) = puVar4;
          goto LAB_1e5dcd22b6a;
        }
        iVar7 = iVar7 + 1;
        lVar6 = lVar6 + 1;
      } while (lVar6 < 2);
    }
    FUN_1e5dd0cd420(puVar4);
LAB_1e5dcd22b6a:
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}

