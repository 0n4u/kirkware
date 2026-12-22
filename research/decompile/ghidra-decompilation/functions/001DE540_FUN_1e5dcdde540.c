/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdde540
 * RVA: 0x1DE540
 * Ghidra symbol: FUN_1e5dcdde540
 * Signature: undefined FUN_1e5dcdde540(void)
 */

void FUN_1e5dcdde540(undefined8 param_1,undefined8 param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  int iVar10;
  
  lVar2 = DAT_1e5dd3ea8c8;
  iVar8 = *(int *)(DAT_1e5dd3ea8c8 + 0x5ff8) + -1;
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x5ff8) == 0) {
    iVar8 = 0;
  }
  FUN_1e5dcdc7650(DAT_1e5dd3ea8c8 + 0x5ff8,"[%05d] ",*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
  FUN_1e5dcdc7680(lVar2 + 0x5ff8,param_1,param_2);
  piVar1 = (int *)(lVar2 + 0x6008);
  iVar10 = *(int *)(lVar2 + 0x5ff8) + -1;
  if (*(int *)(lVar2 + 0x5ff8) == 0) {
    iVar10 = 0;
  }
  puVar9 = &DAT_1e5dd3ea17c;
  if (*(undefined **)(lVar2 + 0x6000) != (undefined *)0x0) {
    puVar9 = *(undefined **)(lVar2 + 0x6000);
  }
  if (iVar8 != iVar10) {
    if ((*(int *)(lVar2 + 0x6018) == 0) || (puVar9[(longlong)*(int *)(lVar2 + 0x6018) + -1] == '\n')
       ) {
      FUN_1e5dcddf140(piVar1,lVar2 + 0x6018);
    }
    puVar6 = puVar9 + iVar10;
    lVar4 = FUN_1e5dd16bb50(puVar9 + iVar8,10,(longlong)puVar6 - (longlong)(puVar9 + iVar8));
    while (lVar4 != 0) {
      puVar5 = (undefined *)(lVar4 + 1);
      if (puVar5 < puVar6) {
        iVar3 = *(int *)(lVar2 + 0x600c);
        if (*piVar1 == iVar3) {
          iVar7 = *piVar1 + 1;
          if (iVar3 == 0) {
            iVar3 = 8;
          }
          else {
            iVar3 = iVar3 / 2 + iVar3;
          }
          if (iVar7 < iVar3) {
            iVar7 = iVar3;
          }
          FUN_1e5dcddfd30(piVar1,iVar7);
        }
        *(int *)(*(longlong *)(lVar2 + 0x6010) + (longlong)*piVar1 * 4) = (int)puVar5 - (int)puVar9;
        *piVar1 = *piVar1 + 1;
      }
      lVar4 = FUN_1e5dd16bb50(puVar5,10,(longlong)puVar6 - (longlong)puVar5);
    }
    if (iVar10 <= *(int *)(lVar2 + 0x6018)) {
      iVar10 = *(int *)(lVar2 + 0x6018);
    }
    *(int *)(lVar2 + 0x6018) = iVar10;
  }
  if ((*(uint *)(lVar2 + 0x5ff4) & 0x400) != 0) {
    puVar9 = &DAT_1e5dd3ea17c;
    if (*(undefined **)(lVar2 + 0x6000) != (undefined *)0x0) {
      puVar9 = *(undefined **)(lVar2 + 0x6000);
    }
    FUN_1e5dcdc4410(&DAT_1e5dd24786c,puVar9 + iVar8);
  }
  return;
}

