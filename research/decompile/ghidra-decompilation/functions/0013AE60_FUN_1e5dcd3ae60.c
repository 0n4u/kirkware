/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3ae60
 * RVA: 0x13AE60
 * Ghidra symbol: FUN_1e5dcd3ae60
 * Signature: undefined FUN_1e5dcd3ae60(void)
 */

void FUN_1e5dcd3ae60(longlong param_1,longlong param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  longlong lVar3;
  int iVar4;
  undefined1 *puVar5;
  
  if (0 < param_3) {
    iVar4 = 0;
    lVar3 = (longlong)param_3;
    puVar5 = (undefined1 *)(param_2 + 1);
    do {
      puVar1 = *(undefined1 **)(param_1 + 0xc0);
      if (puVar1 < *(undefined1 **)(param_1 + 200)) {
        uVar2 = *puVar1;
        *(undefined1 **)(param_1 + 0xc0) = puVar1 + 1;
      }
      else if (*(int *)(param_1 + 0x30) == 0) {
        uVar2 = 0;
      }
      else {
        FUN_1e5dcd2ef60(param_1);
        uVar2 = **(undefined1 **)(param_1 + 0xc0);
        *(undefined1 **)(param_1 + 0xc0) = *(undefined1 **)(param_1 + 0xc0) + 1;
      }
      puVar5[1] = uVar2;
      puVar1 = *(undefined1 **)(param_1 + 0xc0);
      if (puVar1 < *(undefined1 **)(param_1 + 200)) {
        uVar2 = *puVar1;
        *(undefined1 **)(param_1 + 0xc0) = puVar1 + 1;
      }
      else if (*(int *)(param_1 + 0x30) == 0) {
        uVar2 = 0;
      }
      else {
        FUN_1e5dcd2ef60(param_1);
        uVar2 = **(undefined1 **)(param_1 + 0xc0);
        *(undefined1 **)(param_1 + 0xc0) = *(undefined1 **)(param_1 + 0xc0) + 1;
      }
      *puVar5 = uVar2;
      puVar1 = *(undefined1 **)(param_1 + 0xc0);
      if (puVar1 < *(undefined1 **)(param_1 + 200)) {
        uVar2 = *puVar1;
        *(undefined1 **)(param_1 + 0xc0) = puVar1 + 1;
      }
      else if (*(int *)(param_1 + 0x30) == 0) {
        uVar2 = 0;
      }
      else {
        FUN_1e5dcd2ef60(param_1);
        uVar2 = **(undefined1 **)(param_1 + 0xc0);
        *(undefined1 **)(param_1 + 0xc0) = *(undefined1 **)(param_1 + 0xc0) + 1;
      }
      puVar5[-1] = uVar2;
      uVar2 = 0xff;
      if (param_4 == iVar4) {
        uVar2 = 0;
      }
      iVar4 = iVar4 + 1;
      puVar5[2] = uVar2;
      puVar5 = puVar5 + 4;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return;
}

