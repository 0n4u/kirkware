/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce418f0
 * RVA: 0x2418F0
 * Ghidra symbol: FUN_1e5dce418f0
 * Signature: undefined FUN_1e5dce418f0(void)
 */

void FUN_1e5dce418f0(longlong param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  uVar6 = param_2 - param_1 >> 4;
  lVar11 = param_2 - param_1 >> 5;
  if (0 < lVar11) {
    lVar10 = (longlong)(uVar6 - 1) >> 1;
    lVar9 = lVar11 * 0x10 + param_1;
    do {
      uVar3 = *(undefined8 *)(lVar9 + -0x10);
      lVar4 = *(longlong *)(lVar9 + -8);
      lVar11 = lVar11 + -1;
      lVar9 = lVar9 + -0x10;
      lVar5 = lVar11;
      while (lVar5 < lVar10) {
        lVar7 = *(longlong *)(param_1 + 0x18 + lVar5 * 0x20);
        lVar2 = *(longlong *)(param_1 + 0x28 + lVar5 * 0x20);
        lVar8 = *(longlong *)(param_3 + 0x590);
        if (lVar2 == lVar8) {
          fVar15 = *(float *)(param_3 + 0x5b0) - *(float *)(param_3 + 0x5a8);
          fVar14 = *(float *)(param_3 + 0x5b4) - *(float *)(param_3 + 0x5ac);
        }
        else {
          fVar15 = *(float *)(lVar2 + 0x78) - *(float *)(lVar2 + 0x70);
          fVar14 = *(float *)(lVar2 + 0x7c) - *(float *)(lVar2 + 0x74);
        }
        if (lVar7 == lVar8) {
          fVar13 = *(float *)(param_3 + 0x5b0) - *(float *)(param_3 + 0x5a8);
          fVar12 = *(float *)(param_3 + 0x5b4) - *(float *)(param_3 + 0x5ac);
        }
        else {
          fVar13 = *(float *)(lVar7 + 0x78) - *(float *)(lVar7 + 0x70);
          fVar12 = *(float *)(lVar7 + 0x7c) - *(float *)(lVar7 + 0x74);
        }
        lVar7 = (ulonglong)(fVar14 * fVar15 <= fVar12 * fVar13) + 1 + lVar5 * 2;
        *(undefined1 (*) [16])(param_1 + lVar5 * 0x10) =
             *(undefined1 (*) [16])(param_1 + lVar7 * 0x10);
        lVar5 = lVar7;
      }
      if ((lVar5 == lVar10) && ((uVar6 & 1) == 0)) {
        *(undefined1 (*) [16])(param_1 + lVar5 * 0x10) =
             *(undefined1 (*) [16])(param_1 + -0x10 + uVar6 * 0x10);
        lVar5 = uVar6 - 1;
      }
      while (lVar11 < lVar5) {
        lVar7 = *(longlong *)(param_3 + 0x590);
        lVar8 = lVar5 + -1 >> 1;
        lVar2 = *(longlong *)(param_1 + 8 + lVar8 * 0x10);
        if (lVar2 == lVar7) {
          fVar15 = *(float *)(param_3 + 0x5b0) - *(float *)(param_3 + 0x5a8);
          fVar14 = *(float *)(param_3 + 0x5b4) - *(float *)(param_3 + 0x5ac);
        }
        else {
          fVar15 = *(float *)(lVar2 + 0x78) - *(float *)(lVar2 + 0x70);
          fVar14 = *(float *)(lVar2 + 0x7c) - *(float *)(lVar2 + 0x74);
        }
        if (lVar4 == lVar7) {
          fVar13 = *(float *)(param_3 + 0x5b0) - *(float *)(param_3 + 0x5a8);
          fVar12 = *(float *)(param_3 + 0x5b4) - *(float *)(param_3 + 0x5ac);
        }
        else {
          fVar13 = *(float *)(lVar4 + 0x78) - *(float *)(lVar4 + 0x70);
          fVar12 = *(float *)(lVar4 + 0x7c) - *(float *)(lVar4 + 0x74);
        }
        if (fVar14 * fVar15 <= fVar12 * fVar13) break;
        *(undefined1 (*) [16])(param_1 + lVar5 * 0x10) =
             *(undefined1 (*) [16])(param_1 + lVar8 * 0x10);
        lVar5 = lVar8;
      }
      puVar1 = (undefined8 *)(param_1 + lVar5 * 0x10);
      *puVar1 = uVar3;
      puVar1[1] = lVar4;
    } while (0 < lVar11);
  }
  return;
}

