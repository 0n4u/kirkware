/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1eb30
 * RVA: 0x11EB30
 * Ghidra symbol: FUN_1e5dcd1eb30
 * Signature: undefined FUN_1e5dcd1eb30(void)
 */

void FUN_1e5dcd1eb30(longlong param_1)

{
  int *piVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  longlong lVar4;
  LPVOID pvVar5;
  longlong lVar6;
  int iVar7;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x10) + 0x10);
    if (plVar2 != (longlong *)0x0) {
      LOCK();
      piVar1 = (int *)((longlong)plVar2 + 0xc);
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 == 1) {
        (**(code **)(*plVar2 + 8))();
      }
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  puVar3 = *(undefined1 **)(param_1 + 8);
  if (puVar3 != (undefined1 *)0x0) {
    pvVar5 = TlsGetValue(DAT_1e5dd76e6f4);
    if ((pvVar5 != (LPVOID)0x0) && (lVar4 = *(longlong *)((longlong)pvVar5 + 8), lVar4 != 0)) {
      iVar7 = 4;
      lVar6 = 4;
      do {
        if (*(longlong *)(lVar4 + lVar6 * 8) == 0) {
          *puVar3 = puVar3[0x30];
          *(undefined1 **)(lVar4 + (longlong)iVar7 * 8) = puVar3;
          *(undefined8 *)(param_1 + 8) = 0;
          return;
        }
        iVar7 = iVar7 + 1;
        lVar6 = lVar6 + 1;
      } while (lVar6 < 6);
    }
    FUN_1e5dd0cd420(puVar3);
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}

