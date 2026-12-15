/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd136900
 * RVA: 0x536900
 * Ghidra symbol: FUN_1e5dd136900
 * Signature: undefined FUN_1e5dd136900(void)
 */

undefined8 FUN_1e5dd136900(byte *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  ulonglong uVar13;
  longlong lVar14;
  int iVar15;
  uint *puVar16;
  
  uVar5 = FUN_1e5dd136ae0();
  if ((int)uVar5 == 0) {
    uVar13 = (ulonglong)*param_1;
    if (uVar13 != 0) {
      lVar14 = 0;
      pbVar6 = param_1 + 0xc;
      pbVar12 = param_1 + uVar13 * 0x10 + 0xc;
      do {
        uVar1 = *(undefined4 *)(pbVar6 + -8);
        lVar14 = lVar14 + 1;
        *(undefined4 *)(pbVar6 + -8) = *(undefined4 *)(pbVar12 + -8);
        *(undefined4 *)(pbVar12 + -8) = uVar1;
        uVar13 = uVar13 - 1;
        uVar1 = *(undefined4 *)(pbVar6 + -4);
        *(undefined4 *)(pbVar6 + -4) = *(undefined4 *)(pbVar12 + -4);
        *(undefined4 *)(pbVar12 + -4) = uVar1;
        uVar1 = *(undefined4 *)pbVar6;
        *(undefined4 *)pbVar6 = *(undefined4 *)pbVar12;
        *(undefined4 *)pbVar12 = uVar1;
        uVar1 = *(undefined4 *)(pbVar6 + 4);
        *(undefined4 *)(pbVar6 + 4) = *(undefined4 *)(pbVar12 + 4);
        *(undefined4 *)(pbVar12 + 4) = uVar1;
        pbVar6 = pbVar6 + 0x10;
        pbVar12 = pbVar12 + -0x10;
      } while (lVar14 < (longlong)uVar13);
    }
    iVar15 = 1;
    if (1 < *param_1) {
      puVar16 = (uint *)(param_1 + 0x20);
      do {
        uVar2 = puVar16[-2];
        uVar8 = puVar16[-3];
        uVar3 = *puVar16;
        uVar9 = puVar16[-1] >> 8 & 0xff00ff ^ (puVar16[-1] & 0xffff00ff) << 8;
        uVar7 = uVar8 >> 0x10 ^ uVar8 << 0x10;
        uVar4 = (uVar9 ^ uVar3) >> 0x10;
        uVar10 = (uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18) ^
                 uVar7;
        iVar15 = iVar15 + 1;
        uVar11 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
        uVar7 = (uVar2 ^ uVar9) >> 8 & 0xff00ff ^ ((uVar2 ^ uVar9) & 0xffff00ff) << 8 ^ uVar11 ^
                uVar7;
        puVar16[-2] = uVar8 ^ (uVar3 ^ uVar9) << 0x10 ^ uVar4 ^ uVar7;
        uVar8 = (uVar3 ^ uVar9) & 0xffff ^ uVar4 << 0x10 ^ uVar7;
        puVar16[-3] = uVar8 >> 8 & 0xff00ff ^ (uVar8 & 0xffff00ff) << 8 ^
                      uVar2 >> 0x10 ^ uVar2 << 0x10;
        *puVar16 = (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18)
                   ^ uVar10 ^ uVar9;
        puVar16[-1] = (uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 |
                      uVar10 << 0x18) ^ uVar7 >> 0x10 ^ uVar7 << 0x10 ^ uVar11;
        puVar16 = puVar16 + 4;
      } while (iVar15 < (int)(uint)*param_1);
    }
    uVar5 = 0;
  }
  return uVar5;
}

