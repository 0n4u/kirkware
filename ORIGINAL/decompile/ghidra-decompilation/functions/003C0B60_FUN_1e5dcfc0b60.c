/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc0b60
 * RVA: 0x3C0B60
 * Ghidra symbol: FUN_1e5dcfc0b60
 * Signature: undefined FUN_1e5dcfc0b60(void)
 */

void FUN_1e5dcfc0b60(undefined8 param_1,char param_2,uint param_3,short *param_4,uint *param_5,
                    uint *param_6)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  uint uVar6;
  ulonglong uVar7;
  uint *puVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  
  bVar1 = true;
  uVar9 = *param_5;
  uVar11 = *param_6;
  if (1 < param_3) {
    uVar10 = (ulonglong)((param_3 - 2 >> 1) + 1);
    do {
      bVar5 = false;
      if ((bVar1) || (param_2 != '\0')) {
        uVar12 = (uint)param_4[1];
        uVar14 = (int)*param_4 - uVar12;
        bVar1 = false;
        puVar8 = param_6;
        uVar6 = uVar11;
      }
      else {
        uVar12 = (uint)*param_4;
        bVar5 = true;
        uVar14 = (int)param_4[1] - uVar12;
        puVar8 = param_5;
        uVar6 = uVar9;
      }
      puVar8 = puVar8 + 1;
      if (uVar6 != 0) {
        while( true ) {
          uVar7 = (ulonglong)uVar6;
          if ((int)uVar12 < (int)*puVar8) break;
          if (uVar12 == *puVar8) {
            if ((int)uVar14 < 0) {
              if ((int)uVar14 < (int)puVar8[1]) {
                puVar8[1] = uVar14;
              }
            }
            else if ((int)puVar8[1] < (int)uVar14) {
              puVar8[1] = uVar14;
            }
            goto LAB_1e5dcfc0c65;
          }
          puVar8 = puVar8 + 8;
          uVar6 = uVar6 - 1;
          if (uVar6 == 0) goto LAB_1e5dcfc0c53;
        }
        if (uVar6 != 0) {
          puVar13 = puVar8 + uVar7 * 8;
          do {
            uVar6 = (int)uVar7 - 1;
            uVar7 = (ulonglong)uVar6;
            uVar2 = *(undefined8 *)(puVar8 + (ulonglong)uVar6 * 8 + 2);
            uVar3 = *(undefined8 *)(puVar8 + (ulonglong)uVar6 * 8 + 4);
            uVar4 = *(undefined8 *)(puVar8 + (ulonglong)uVar6 * 8 + 4 + 2);
            *(undefined8 *)puVar13 = *(undefined8 *)(puVar8 + (ulonglong)uVar6 * 8);
            *(undefined8 *)(puVar13 + 2) = uVar2;
            *(undefined8 *)(puVar13 + 4) = uVar3;
            *(undefined8 *)(puVar13 + 6) = uVar4;
            puVar13 = puVar13 + -8;
          } while (uVar6 != 0);
        }
      }
LAB_1e5dcfc0c53:
      *puVar8 = uVar12;
      puVar8[1] = uVar14;
      if (bVar5) {
        uVar9 = uVar9 + 1;
      }
      else {
        uVar11 = uVar11 + 1;
      }
LAB_1e5dcfc0c65:
      param_4 = param_4 + 2;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  *param_5 = uVar9;
  *param_6 = uVar11;
  return;
}

