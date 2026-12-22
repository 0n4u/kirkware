/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc2200
 * RVA: 0x3C2200
 * Ghidra symbol: FUN_1e5dcfc2200
 * Signature: undefined FUN_1e5dcfc2200(void)
 */

void FUN_1e5dcfc2200(uint *param_1,uint *param_2)

{
  undefined8 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined8 *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  byte *pbVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  
  pbVar14 = *(byte **)(param_2 + 2);
  uVar13 = *param_2;
  uVar16 = (ulonglong)uVar13;
  uVar9 = 0;
  uVar10 = 0;
  uVar6 = *param_1;
  if (uVar6 != 0) {
    puVar5 = (uint *)(*(longlong *)(param_1 + 2) + 0x10);
    do {
      *puVar5 = *puVar5 & 0xfffffffb;
      puVar5[4] = 0xffffffff;
      puVar5 = puVar5 + 10;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  uVar12 = uVar9;
  uVar11 = uVar9;
  uVar15 = uVar9;
  if (uVar13 != 0) {
    do {
      uVar13 = (uint)uVar11;
      if (uVar13 == 0) {
        uVar12 = (ulonglong)*pbVar14;
        uVar13 = 0x80;
        pbVar14 = pbVar14 + 1;
      }
      uVar11 = uVar9;
      if ((uVar13 & (uint)uVar12) != 0) {
        lVar8 = *(longlong *)(param_1 + 2) + uVar15;
        if ((*(uint *)(lVar8 + 0x10) & 4) == 0) {
          *(uint *)(lVar8 + 0x10) = *(uint *)(lVar8 + 0x10) | 4;
          if ((uint)uVar9 < *param_1) {
            uVar11 = (ulonglong)((uint)uVar9 + 1);
            *(longlong *)(*(longlong *)(param_1 + 4) + uVar9 * 8) = lVar8;
          }
        }
      }
      uVar10 = (uint)uVar11;
      uVar16 = uVar16 - 1;
      uVar9 = uVar11;
      uVar11 = (ulonglong)(uint)((int)uVar13 >> 1);
      uVar15 = uVar15 + 0x28;
    } while (uVar16 != 0);
  }
  uVar13 = 1;
  param_1[1] = uVar10;
  puVar1 = *(undefined8 **)(param_1 + 4);
  puVar4 = puVar1;
  if (1 < uVar10) {
    do {
      piVar2 = (int *)puVar4[1];
      uVar7 = uVar13;
      uVar6 = uVar13;
      while (uVar6 = uVar6 - 1, uVar6 < uVar13) {
        uVar9 = (ulonglong)uVar7;
        piVar3 = (int *)puVar1[uVar6];
        if (*piVar3 < *piVar2) break;
        uVar7 = uVar7 - 1;
        puVar1[uVar6] = piVar2;
        puVar1[uVar9] = piVar3;
      }
      uVar13 = uVar13 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar13 < uVar10);
  }
  return;
}

