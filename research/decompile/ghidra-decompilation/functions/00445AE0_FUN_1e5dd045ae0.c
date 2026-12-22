/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd045ae0
 * RVA: 0x445AE0
 * Ghidra symbol: FUN_1e5dd045ae0
 * Signature: undefined FUN_1e5dd045ae0(void)
 */

void FUN_1e5dd045ae0(undefined8 param_1,longlong *param_2,byte param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  byte bVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  double dVar14;
  
  bVar7 = 8 - param_3;
  uVar2 = 1 << (bVar7 & 0x1f);
  uVar12 = (ulonglong)uVar2;
  puVar4 = (undefined8 *)FUN_1e5dd04dd20(param_1,(ulonglong)uVar2 * 8);
  *param_2 = (longlong)puVar4;
  puVar10 = puVar4;
  if (uVar2 != 0) {
    do {
      uVar5 = FUN_1e5dd04de70(param_1,0x200);
      *puVar10 = uVar5;
      uVar12 = uVar12 - 1;
      puVar10 = puVar10 + 1;
    } while (uVar12 != 0);
  }
  uVar9 = 0;
  uVar11 = 0;
  do {
    uVar1 = (short)uVar11 * 0x101;
    uVar3 = uVar1 + 0x80;
    if (uVar3 < 0xffff) {
      dVar14 = (double)FUN_1e5dd0d7ca0((double)uVar3 / 65535.0,SUB84((double)param_4 * 1e-05,0));
      dVar14 = (double)FUN_1e5dd0d7be0(dVar14 * 65535.0 + 0.5);
      uVar3 = (uint)dVar14;
    }
    uVar3 = ((uVar3 & 0xffff) * ((1 << (0x10 - param_3 & 0x1f)) + -1) + 0x8000) / 0xffff + 1;
    if (uVar9 < uVar3) {
      uVar12 = (ulonglong)uVar9;
      uVar13 = (ulonglong)(uVar3 - uVar9);
      do {
        uVar6 = uVar12 & 0xffUL >> (param_3 & 0x3f);
        uVar8 = uVar12 >> (bVar7 & 0x3f);
        uVar12 = uVar12 + 1;
        *(ushort *)(puVar4[uVar6] + uVar8 * 2) = uVar1;
        uVar13 = uVar13 - 1;
        uVar9 = uVar3;
      } while (uVar13 != 0);
    }
    uVar11 = uVar11 + 1;
  } while (uVar11 < 0xff);
  if (uVar9 < uVar2 << 8) {
    uVar12 = (ulonglong)uVar9;
    do {
      uVar11 = 0xff >> (param_3 & 0x1f) & uVar9;
      uVar13 = uVar12 >> (bVar7 & 0x3f);
      uVar9 = uVar9 + 1;
      uVar12 = uVar12 + 1;
      *(undefined2 *)(puVar4[uVar11] + uVar13 * 2) = 0xffff;
    } while (uVar9 < uVar2 << 8);
  }
  return;
}

