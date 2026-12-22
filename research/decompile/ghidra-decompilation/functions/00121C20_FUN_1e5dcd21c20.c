/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd21c20
 * RVA: 0x121C20
 * Ghidra symbol: FUN_1e5dcd21c20
 * Signature: undefined FUN_1e5dcd21c20(void)
 */

void FUN_1e5dcd21c20(longlong param_1)

{
  undefined1 *puVar1;
  longlong lVar2;
  LPVOID pvVar3;
  longlong lVar4;
  int iVar5;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_1e5dcd04e60(*(longlong *)(param_1 + 0x10) + 0x10);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  puVar1 = *(undefined1 **)(param_1 + 8);
  if (puVar1 != (undefined1 *)0x0) {
    pvVar3 = TlsGetValue(DAT_1e5dd76e6f4);
    if ((pvVar3 != (LPVOID)0x0) && (lVar2 = *(longlong *)((longlong)pvVar3 + 8), lVar2 != 0)) {
      iVar5 = 4;
      lVar4 = 4;
      do {
        if (*(longlong *)(lVar2 + lVar4 * 8) == 0) {
          *puVar1 = puVar1[0x78];
          *(undefined1 **)(lVar2 + (longlong)iVar5 * 8) = puVar1;
          *(undefined8 *)(param_1 + 8) = 0;
          return;
        }
        iVar5 = iVar5 + 1;
        lVar4 = lVar4 + 1;
      } while (lVar4 < 6);
    }
    FUN_1e5dd0cd420(puVar1);
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}

