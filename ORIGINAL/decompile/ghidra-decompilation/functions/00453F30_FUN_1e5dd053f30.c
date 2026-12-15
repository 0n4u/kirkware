/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd053f30
 * RVA: 0x453F30
 * Ghidra symbol: FUN_1e5dd053f30
 * Signature: undefined FUN_1e5dd053f30(void)
 */

void FUN_1e5dd053f30(longlong param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  int iVar33;
  ulonglong uVar34;
  int iVar35;
  byte *pbVar36;
  byte bVar37;
  int iVar38;
  int iVar39;
  byte *pbVar40;
  ulonglong uVar41;
  
  uVar41 = (ulonglong)(*(byte *)(param_1 + 0x13) + 7 >> 3);
  uVar34 = uVar41;
  if (param_2 + uVar41 < param_2) {
    uVar34 = 0;
  }
  pbVar36 = param_2;
  pbVar40 = param_3;
  if (((uVar34 != 0) && (0x3f < uVar34)) &&
     ((param_3 + (uVar34 - 1) < param_2 || (param_2 + (uVar34 - 1) < param_3)))) {
    bVar37 = param_3[1];
    bVar1 = param_3[2];
    bVar2 = param_3[3];
    bVar5 = param_3[4];
    bVar6 = param_3[5];
    bVar7 = param_3[6];
    bVar8 = param_3[7];
    bVar9 = param_3[8];
    bVar10 = param_3[9];
    bVar11 = param_3[10];
    bVar12 = param_3[0xb];
    bVar13 = param_3[0xc];
    bVar14 = param_3[0xd];
    bVar15 = param_3[0xe];
    bVar16 = param_3[0xf];
    *param_2 = *param_3 + *param_2;
    param_2[1] = bVar37 + param_2[1];
    param_2[2] = bVar1 + param_2[2];
    param_2[3] = bVar2 + param_2[3];
    param_2[4] = bVar5 + param_2[4];
    param_2[5] = bVar6 + param_2[5];
    param_2[6] = bVar7 + param_2[6];
    param_2[7] = bVar8 + param_2[7];
    param_2[8] = bVar9 + param_2[8];
    param_2[9] = bVar10 + param_2[9];
    param_2[10] = bVar11 + param_2[10];
    param_2[0xb] = bVar12 + param_2[0xb];
    param_2[0xc] = bVar13 + param_2[0xc];
    param_2[0xd] = bVar14 + param_2[0xd];
    param_2[0xe] = bVar15 + param_2[0xe];
    param_2[0xf] = bVar16 + param_2[0xf];
    bVar37 = param_3[0x11];
    bVar1 = param_3[0x12];
    bVar2 = param_3[0x13];
    bVar5 = param_3[0x14];
    bVar6 = param_3[0x15];
    bVar7 = param_3[0x16];
    bVar8 = param_3[0x17];
    bVar9 = param_3[0x18];
    bVar10 = param_3[0x19];
    bVar11 = param_3[0x1a];
    bVar12 = param_3[0x1b];
    bVar13 = param_3[0x1c];
    bVar14 = param_3[0x1d];
    bVar15 = param_3[0x1e];
    bVar16 = param_3[0x1f];
    bVar17 = param_3[0x20];
    bVar18 = param_3[0x21];
    bVar19 = param_3[0x22];
    bVar20 = param_3[0x23];
    bVar21 = param_3[0x24];
    bVar22 = param_3[0x25];
    bVar23 = param_3[0x26];
    bVar24 = param_3[0x27];
    bVar25 = param_3[0x28];
    bVar26 = param_3[0x29];
    bVar27 = param_3[0x2a];
    bVar28 = param_3[0x2b];
    bVar29 = param_3[0x2c];
    bVar30 = param_3[0x2d];
    bVar31 = param_3[0x2e];
    bVar32 = param_3[0x2f];
    pbVar40 = param_3 + 0x40;
    param_2[0x10] = param_2[0x10] + param_3[0x10];
    param_2[0x11] = param_2[0x11] + bVar37;
    param_2[0x12] = param_2[0x12] + bVar1;
    param_2[0x13] = param_2[0x13] + bVar2;
    param_2[0x14] = param_2[0x14] + bVar5;
    param_2[0x15] = param_2[0x15] + bVar6;
    param_2[0x16] = param_2[0x16] + bVar7;
    param_2[0x17] = param_2[0x17] + bVar8;
    param_2[0x18] = param_2[0x18] + bVar9;
    param_2[0x19] = param_2[0x19] + bVar10;
    param_2[0x1a] = param_2[0x1a] + bVar11;
    param_2[0x1b] = param_2[0x1b] + bVar12;
    param_2[0x1c] = param_2[0x1c] + bVar13;
    param_2[0x1d] = param_2[0x1d] + bVar14;
    param_2[0x1e] = param_2[0x1e] + bVar15;
    param_2[0x1f] = param_2[0x1f] + bVar16;
    param_2[0x20] = param_2[0x20] + bVar17;
    param_2[0x21] = param_2[0x21] + bVar18;
    param_2[0x22] = param_2[0x22] + bVar19;
    param_2[0x23] = param_2[0x23] + bVar20;
    param_2[0x24] = param_2[0x24] + bVar21;
    param_2[0x25] = param_2[0x25] + bVar22;
    param_2[0x26] = param_2[0x26] + bVar23;
    param_2[0x27] = param_2[0x27] + bVar24;
    param_2[0x28] = param_2[0x28] + bVar25;
    param_2[0x29] = param_2[0x29] + bVar26;
    param_2[0x2a] = param_2[0x2a] + bVar27;
    param_2[0x2b] = param_2[0x2b] + bVar28;
    param_2[0x2c] = param_2[0x2c] + bVar29;
    param_2[0x2d] = param_2[0x2d] + bVar30;
    param_2[0x2e] = param_2[0x2e] + bVar31;
    param_2[0x2f] = param_2[0x2f] + bVar32;
    bVar37 = param_3[0x31];
    bVar1 = param_3[0x32];
    bVar2 = param_3[0x33];
    bVar5 = param_3[0x34];
    bVar6 = param_3[0x35];
    bVar7 = param_3[0x36];
    bVar8 = param_3[0x37];
    bVar9 = param_3[0x38];
    bVar10 = param_3[0x39];
    bVar11 = param_3[0x3a];
    bVar12 = param_3[0x3b];
    bVar13 = param_3[0x3c];
    bVar14 = param_3[0x3d];
    bVar15 = param_3[0x3e];
    bVar16 = param_3[0x3f];
    param_2[0x30] = param_2[0x30] + param_3[0x30];
    param_2[0x31] = param_2[0x31] + bVar37;
    param_2[0x32] = param_2[0x32] + bVar1;
    param_2[0x33] = param_2[0x33] + bVar2;
    param_2[0x34] = param_2[0x34] + bVar5;
    param_2[0x35] = param_2[0x35] + bVar6;
    param_2[0x36] = param_2[0x36] + bVar7;
    param_2[0x37] = param_2[0x37] + bVar8;
    param_2[0x38] = param_2[0x38] + bVar9;
    param_2[0x39] = param_2[0x39] + bVar10;
    param_2[0x3a] = param_2[0x3a] + bVar11;
    param_2[0x3b] = param_2[0x3b] + bVar12;
    param_2[0x3c] = param_2[0x3c] + bVar13;
    param_2[0x3d] = param_2[0x3d] + bVar14;
    param_2[0x3e] = param_2[0x3e] + bVar15;
    param_2[0x3f] = param_2[0x3f] + bVar16;
    pbVar36 = param_2 + 0x40;
  }
  for (; pbVar36 < param_2 + uVar41; pbVar36 = pbVar36 + 1) {
    *pbVar36 = *pbVar36 + *pbVar40;
    pbVar40 = pbVar40 + 1;
  }
  lVar3 = *(longlong *)(param_1 + 8);
  if (pbVar36 < param_2 + lVar3) {
    do {
      bVar37 = pbVar40[-uVar41];
      bVar1 = *pbVar40;
      pbVar40 = pbVar40 + 1;
      bVar2 = pbVar36[-uVar41];
      iVar35 = (uint)bVar1 - (uint)bVar37;
      iVar33 = (uint)bVar2 - (uint)bVar37;
      iVar38 = -iVar35;
      if (-iVar35 < 0) {
        iVar38 = iVar35;
      }
      iVar4 = -iVar33;
      if (-iVar33 < 0) {
        iVar4 = iVar33;
      }
      iVar39 = -(iVar33 + iVar35);
      if (iVar39 < 0) {
        iVar39 = iVar33 + iVar35;
      }
      if (iVar4 < iVar38) {
        iVar38 = iVar4;
        bVar2 = bVar1;
      }
      if (iVar38 <= iVar39) {
        bVar37 = bVar2;
      }
      *pbVar36 = *pbVar36 + bVar37;
      pbVar36 = pbVar36 + 1;
    } while (pbVar36 < param_2 + lVar3);
  }
  return;
}

