/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7ad20
 * RVA: 0x37AD20
 * Ghidra symbol: FUN_1e5dcf7ad20
 * Signature: undefined FUN_1e5dcf7ad20(void)
 */

uint FUN_1e5dcf7ad20(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar8 = *param_1;
  uVar6 = param_1[1];
  uVar11 = uVar8;
  if ((int)uVar8 < 0) {
    uVar11 = -uVar8;
  }
  uVar12 = (int)uVar8 >> 0x1f & 0xfffffffe;
  uVar8 = uVar6;
  if ((int)uVar6 < 0) {
    uVar8 = -uVar6;
  }
  uVar6 = (int)uVar6 >> 0x1f & 0xfffffffe;
  if (uVar11 == 0) {
    if (uVar8 != 0) {
      param_1[1] = (uVar6 + 1) * 0x10000;
    }
    return uVar8;
  }
  if (uVar8 == 0) {
    *param_1 = (uVar12 + 1) * 0x10000;
    return uVar11;
  }
  uVar9 = (uVar11 >> 1) + uVar8;
  if (uVar8 < uVar11) {
    uVar9 = (uVar8 >> 1) + uVar11;
  }
  iVar1 = 0x1f;
  if (uVar9 != 0) {
    for (; uVar9 >> iVar1 == 0; iVar1 = iVar1 + -1) {
    }
  }
  iVar1 = ((0x1f - iVar1) - (uint)(0xaaaaaaaaU >> ((byte)(0x1f - iVar1) & 0x1f) <= uVar9)) + -0xf;
  bVar4 = (byte)iVar1;
  if (iVar1 < 1) {
    bVar5 = -bVar4;
    uVar11 = uVar11 >> (bVar5 & 0x1f);
    uVar8 = uVar8 >> (bVar5 & 0x1f);
    uVar9 = uVar9 >> (bVar5 & 0x1f);
  }
  else {
    uVar11 = uVar11 << (bVar4 & 0x1f);
    uVar8 = uVar8 << (bVar4 & 0x1f);
    if (uVar8 < uVar11) {
      uVar9 = (uVar8 >> 1) + uVar11;
    }
    else {
      uVar9 = (uVar11 >> 1) + uVar8;
    }
  }
  iVar7 = 0x10000 - uVar9;
  do {
    uVar9 = ((int)(iVar7 * uVar11) >> 0x10) + uVar11;
    uVar10 = ((int)(iVar7 * uVar8) >> 0x10) + uVar8;
    iVar2 = uVar10 * uVar10 + uVar9 * uVar9;
    iVar2 = -((int)(iVar2 + (iVar2 >> 0x1f & 0x1ffU)) >> 9) * (iVar7 + 0x10000 >> 8);
    iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 0xffffU)) >> 0x10;
    iVar7 = iVar7 + iVar2;
  } while (0 < iVar2);
  uVar3 = uVar9;
  if ((int)uVar12 < -1) {
    uVar3 = -uVar9;
  }
  *param_1 = uVar3;
  uVar12 = uVar10;
  if ((int)uVar6 < -1) {
    uVar12 = -uVar10;
  }
  param_1[1] = uVar12;
  iVar7 = uVar10 * uVar8 + uVar9 * uVar11;
  iVar7 = ((int)((iVar7 >> 0x1f & 0xffffU) + iVar7) >> 0x10) + 0x10000;
  if (0 < iVar1) {
    return (uint)(iVar7 + (1 << (bVar4 - 1 & 0x1f))) >> (bVar4 & 0x1f);
  }
  return iVar7 << (-bVar4 & 0x1f);
}

