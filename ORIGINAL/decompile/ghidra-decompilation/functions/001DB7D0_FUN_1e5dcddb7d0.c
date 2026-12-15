/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddb7d0
 * RVA: 0x1DB7D0
 * Ghidra symbol: FUN_1e5dcddb7d0
 * Signature: undefined FUN_1e5dcddb7d0(void)
 */

void FUN_1e5dcddb7d0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  bool bVar12;
  longlong lVar13;
  char cVar14;
  
  lVar11 = DAT_1e5dd3ea8c8;
  if (((*(uint *)(DAT_1e5dd3ea8c8 + 8) & 2) == 0) || ((*(byte *)(DAT_1e5dd3ea8c8 + 0xc) & 1) == 0))
  {
    bVar12 = false;
  }
  else {
    bVar12 = true;
  }
  if (((*(uint *)(DAT_1e5dd3ea8c8 + 8) & 1) == 0) ||
     (cVar14 = FUN_1e5dcdd4290(0x20e,0xffffffff,0), cVar14 == '\0')) {
    if (!bVar12) {
      return;
    }
    cVar14 = FUN_1e5dcdd4290(0x27a,0xffffffff,0);
    if (cVar14 == '\0') {
      return;
    }
  }
  if ((*(byte *)(lVar11 + 0x5ff4) & 8) != 0) {
    FUN_1e5dcdde510("[nav] NavUpdateCancelRequest()\n");
  }
  if (*(int *)(lVar11 + 0x40a8) != 0) {
    FUN_1e5dcdca250(0,0);
    return;
  }
  if (*(int *)(lVar11 + 0x4b50) != 0) {
    FUN_1e5dcdd9bb0(0);
    lVar11 = DAT_1e5dd3ea8c8;
    *(undefined2 *)(DAT_1e5dd3ea8c8 + 0x4b61) = 1;
    *(undefined1 *)(lVar11 + 0x4b63) = 1;
    return;
  }
  lVar9 = *(longlong *)(lVar11 + 0x4b18);
  if ((((lVar9 != 0) && (lVar9 != *(longlong *)(lVar9 + 0x378))) &&
      ((*(uint *)(lVar9 + 0x14) & 0x4000000) == 0)) &&
     (lVar10 = *(longlong *)(lVar9 + 0x368), lVar10 != 0)) {
    fVar1 = *(float *)(lVar9 + 0x20);
    fVar2 = *(float *)(lVar9 + 0x24);
    fVar3 = *(float *)(lVar9 + 0x28);
    fVar4 = *(float *)(lVar9 + 0x2c);
    FUN_1e5dcdd2b30(lVar10);
    lVar13 = DAT_1e5dd3ea8c8;
    fVar5 = *(float *)(lVar10 + 0x110);
    fVar6 = *(float *)(lVar10 + 0x114);
    uVar7 = *(undefined4 *)(lVar9 + 0x80);
    lVar11 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18);
    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x4b50) = 0;
    *(undefined4 *)(lVar13 + 0x4b24) = 0;
    *(undefined4 *)(lVar13 + 0x4b20) = uVar7;
    *(undefined4 *)(lVar11 + 0x3a0) = uVar7;
    lVar11 = *(longlong *)(lVar13 + 0x4b18);
    *(float *)(lVar11 + 0x3a8) = fVar1 - fVar5;
    *(float *)(lVar11 + 0x3ac) = fVar2 - fVar6;
    *(float *)(lVar11 + 0x3b0) = (fVar1 + fVar3) - fVar5;
    *(float *)(lVar11 + 0x3b4) = (fVar2 + fVar4) - fVar6;
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(lVar13 + 0x4b18) + 0x390) + 0x3c8 +
     (longlong)*(int *)(lVar13 + 0x4b50) * 8) = 0x7f7fffff;
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(lVar13 + 0x4b18) + 0x390) + 0x3cc +
     (longlong)*(int *)(lVar13 + 0x4b50) * 8) = 0x7f7fffff;
    *(undefined2 *)(lVar13 + 0x4b61) = 1;
    *(undefined1 *)(lVar13 + 0x4b63) = 1;
    return;
  }
  iVar8 = *(int *)(lVar11 + 0x4ad0);
  if (((0 < iVar8) &&
      (lVar10 = *(longlong *)((longlong)iVar8 * 0x38 + -0x30 + *(longlong *)(lVar11 + 0x4ad8)),
      lVar10 != 0)) && ((*(uint *)(lVar10 + 0x14) & 0x8000000) == 0)) {
    FUN_1e5dcdd8280(iVar8 + -1,CONCAT71((int7)(int3)((uint)iVar8 >> 8),1));
    return;
  }
  if ((lVar9 != 0) && ((*(uint *)(lVar9 + 0x14) & 0x5000000) != 0x1000000)) {
    *(undefined4 *)(lVar9 + 0x3a0) = 0;
  }
  *(undefined4 *)(lVar11 + 0x4b20) = 0;
  return;
}

