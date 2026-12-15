/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1ed40
 * RVA: 0x11ED40
 * Ghidra symbol: FUN_1e5dcd1ed40
 * Signature: undefined FUN_1e5dcd1ed40(void)
 */

void FUN_1e5dcd1ed40(longlong param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  LPVOID pvVar3;
  longlong lVar4;
  int iVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (lVar1 != 0) {
    if (*(longlong *)(lVar1 + 0x250) != 0) {
      (*(code *)**(undefined8 **)(lVar1 + 0x248))();
    }
    if (*(longlong *)(lVar1 + 0x218) != 0) {
      (*(code *)**(undefined8 **)(lVar1 + 0x210))(lVar1 + 0x1f8);
    }
    FUN_1e5dcd04e60(lVar1 + 0x1a8);
    FUN_1e5dccd84e0(lVar1 + 0x48);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  puVar2 = *(undefined1 **)(param_1 + 8);
  if (puVar2 != (undefined1 *)0x0) {
    pvVar3 = TlsGetValue(DAT_1e5dd76e6f4);
    if ((pvVar3 != (LPVOID)0x0) && (lVar1 = *(longlong *)((longlong)pvVar3 + 8), lVar1 != 0)) {
      iVar5 = 0;
      lVar4 = 0;
      do {
        if (*(longlong *)(lVar1 + lVar4 * 8) == 0) {
          *puVar2 = puVar2[0x268];
          *(undefined1 **)(lVar1 + (longlong)iVar5 * 8) = puVar2;
          goto LAB_1e5dcd1edef;
        }
        iVar5 = iVar5 + 1;
        lVar4 = lVar4 + 1;
      } while (lVar4 < 2);
    }
    FUN_1e5dd0cd420(puVar2);
LAB_1e5dcd1edef:
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}

