/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd160570
 * RVA: 0x560570
 * Ghidra symbol: FUN_1e5dd160570
 * Signature: undefined FUN_1e5dd160570(void)
 */

undefined8 FUN_1e5dd160570(longlong param_1,longlong param_2)

{
  byte bVar1;
  int iVar2;
  ulonglong uVar3;
  byte *pbVar4;
  size_t _Size;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  int *piVar9;
  
  piVar8 = (int *)(param_1 + 0xe0);
  piVar9 = (int *)(param_1 + 0xa0);
  while( true ) {
    if (piVar9 == (int *)0x0) {
      if ((piVar8 == (int *)0x0) && (param_2 != 0)) {
        _Size = *(size_t *)(param_1 + 0x10);
        do {
          if ((_Size == *(size_t *)(param_2 + 0x10)) &&
             (iVar5 = memcmp(*(void **)(param_1 + 0x18),*(void **)(param_2 + 0x18),_Size),
             iVar5 == 0)) {
            return 0;
          }
          param_2 = *(longlong *)(param_2 + 0x2e0);
        } while (param_2 != 0);
      }
      return 0xffffffff;
    }
    if (piVar8 == (int *)0x0) {
      return 0xffffffff;
    }
    if (*piVar9 != *piVar8) break;
    if (*(size_t *)(piVar9 + 2) != *(size_t *)(piVar8 + 2)) {
      return 0xffffffff;
    }
    iVar5 = memcmp(*(void **)(piVar9 + 4),*(void **)(piVar8 + 4),*(size_t *)(piVar8 + 2));
    if (iVar5 != 0) {
      return 0xffffffff;
    }
    iVar5 = piVar9[6];
    iVar2 = piVar8[6];
    if (((iVar5 != iVar2) || (*(size_t *)(piVar9 + 8) != *(size_t *)(piVar8 + 8))) ||
       (iVar6 = memcmp(*(void **)(piVar9 + 10),*(void **)(piVar8 + 10),*(size_t *)(piVar8 + 8)),
       iVar6 != 0)) {
      if ((iVar5 != 0xc) && (iVar5 != 0x13)) {
        return 0xffffffff;
      }
      if ((iVar2 != 0xc) && (iVar2 != 0x13)) {
        return 0xffffffff;
      }
      uVar3 = *(ulonglong *)(piVar8 + 8);
      if (*(ulonglong *)(piVar9 + 8) != uVar3) {
        return 0xffffffff;
      }
      pbVar4 = *(byte **)(piVar9 + 10);
      if (uVar3 != 0) {
        pbVar7 = pbVar4;
        do {
          bVar1 = *pbVar7;
          if ((bVar1 ^ pbVar7[*(longlong *)(piVar8 + 10) - (longlong)pbVar4]) != 0) {
            if ((bVar1 ^ pbVar7[*(longlong *)(piVar8 + 10) - (longlong)pbVar4]) != 0x20) {
              return 0xffffffff;
            }
            if ((0x19 < (byte)(bVar1 + 0x9f)) && (0x19 < (byte)(bVar1 + 0xbf))) {
              return 0xffffffff;
            }
          }
          pbVar7 = pbVar7 + 1;
        } while ((ulonglong)((longlong)pbVar7 - (longlong)pbVar4) < uVar3);
      }
    }
    if ((char)piVar9[0xe] != (char)piVar8[0xe]) {
      return 0xffffffff;
    }
    piVar9 = *(int **)(piVar9 + 0xc);
    piVar8 = *(int **)(piVar8 + 0xc);
  }
  return 0xffffffff;
}

