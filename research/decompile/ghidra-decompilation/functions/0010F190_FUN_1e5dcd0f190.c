/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0f190
 * RVA: 0x10F190
 * Ghidra symbol: FUN_1e5dcd0f190
 * Signature: undefined FUN_1e5dcd0f190(void)
 */

void FUN_1e5dcd0f190(longlong param_1)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  longlong lVar3;
  LPVOID pvVar4;
  longlong lVar5;
  int iVar6;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0x10) + 0x18);
    if (puVar1 != (undefined8 *)0x0) {
      (*(code *)*puVar1)(puVar1,0);
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  puVar2 = *(undefined1 **)(param_1 + 8);
  if (puVar2 != (undefined1 *)0x0) {
    pvVar4 = TlsGetValue(DAT_1e5dd76e6f4);
    if ((pvVar4 != (LPVOID)0x0) && (lVar3 = *(longlong *)((longlong)pvVar4 + 8), lVar3 != 0)) {
      iVar6 = 0;
      lVar5 = 0;
      do {
        if (*(longlong *)(lVar3 + lVar5 * 8) == 0) {
          *puVar2 = puVar2[0x28];
          *(undefined1 **)(lVar3 + (longlong)iVar6 * 8) = puVar2;
          *(undefined8 *)(param_1 + 8) = 0;
          return;
        }
        iVar6 = iVar6 + 1;
        lVar5 = lVar5 + 1;
      } while (lVar5 < 2);
    }
    FUN_1e5dd0cd420(puVar2);
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}

