/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfdd80
 * RVA: 0x1FDD80
 * Ghidra symbol: FUN_1e5dcdfdd80
 * Signature: undefined FUN_1e5dcdfdd80(void)
 */

undefined8 FUN_1e5dcdfdd80(undefined8 param_1,char *param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  short sVar5;
  longlong lVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  undefined1 *puVar10;
  char cVar11;
  
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (param_2[lVar6] != '\0');
  lVar6 = _malloc_base((longlong)((((int)lVar6 + 4) / 5) * 4));
  if (DAT_1e5dd3ea8c8 != 0) {
    FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
  }
  cVar11 = *param_2;
  if (cVar11 != '\0') {
    pcVar9 = param_2 + 2;
    puVar10 = (undefined1 *)(lVar6 + 2);
    do {
      iVar8 = (((((((((int)pcVar9[2] - (('[' < pcVar9[2]) + 0x23)) * 0x55 -
                    (('[' < pcVar9[1]) + 0x23)) + (int)pcVar9[1]) * 0x55 - (('[' < *pcVar9) + 0x23))
                 + (int)*pcVar9) * 0x55 - (('[' < pcVar9[-1]) + 0x23)) + (int)pcVar9[-1]) * 0x55 -
              (('[' < cVar11) + 0x23)) + (int)cVar11;
      puVar10[-2] = (char)iVar8;
      puVar10[-1] = (char)((uint)iVar8 >> 8);
      *puVar10 = (char)((uint)iVar8 >> 0x10);
      puVar10[1] = (char)((uint)iVar8 >> 0x18);
      cVar11 = pcVar9[3];
      pcVar9 = pcVar9 + 5;
      puVar10 = puVar10 + 4;
    } while (cVar11 != '\0');
  }
  uVar4 = FUN_1e5dcdfdaf0(param_1,lVar6);
  lVar3 = DAT_1e5dd3ea8c8;
  if ((lVar6 != 0) && (DAT_1e5dd3ea8c8 != 0)) {
    piVar1 = (int *)(DAT_1e5dd3ea8c8 + 0x3fa0);
    piVar7 = (int *)(DAT_1e5dd3ea8c8 + 0x6074 + (longlong)*(short *)(DAT_1e5dd3ea8c8 + 0x6070) * 8);
    if (*piVar7 != *piVar1) {
      iVar8 = *(short *)(DAT_1e5dd3ea8c8 + 0x6070) + 1;
      lVar2 = (longlong)iVar8;
      sVar5 = (short)iVar8 +
              ((short)((ulonglong)(lVar2 * 0x2aaaaaab) >> 0x20) +
              (short)((lVar2 / 6 + (lVar2 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
      *(short *)(DAT_1e5dd3ea8c8 + 0x6070) = sVar5;
      piVar7 = (int *)(lVar3 + 0x6074 + (longlong)sVar5 * 8);
      *piVar7 = *piVar1;
      piVar7[1] = 0;
    }
    *(short *)((longlong)piVar7 + 6) = *(short *)((longlong)piVar7 + 6) + 1;
    piVar1 = (int *)(lVar3 + 0x606c);
    *piVar1 = *piVar1 + 1;
  }
  thunk_FUN_1e5dd0e06e0(lVar6);
  return uVar4;
}

