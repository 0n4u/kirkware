/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd111c30
 * RVA: 0x511C30
 * Ghidra symbol: FUN_1e5dd111c30
 * Signature: undefined FUN_1e5dd111c30(void)
 */

ulonglong FUN_1e5dd111c30(longlong *param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  char cVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar9 = 8;
  uVar6 = FUN_1e5dd108180(param_1,8);
  uVar7 = uVar6;
  if ((int)uVar6 == 0) {
    puVar1 = (uint *)*param_1;
    uVar4 = *puVar1;
    uVar5 = (uint)((ulonglong)*(undefined8 *)(puVar1 + 6) >> 0x20);
    uVar13 = uVar4 - uVar5;
    uVar10 = (uint)((ulonglong)*(undefined8 *)(puVar1 + 10) >> 0x20);
    *puVar1 = 0;
    cVar8 = -(uVar13 < uVar10) - (uVar4 < uVar5);
    *(ulonglong *)*param_1 = *(ulonglong *)*param_1 | (ulonglong)(uVar13 - uVar10);
    puVar2 = (undefined8 *)*param_1;
    uVar4 = (uint)cVar8;
    uVar5 = (uint)((ulonglong)*puVar2 >> 0x20);
    if (cVar8 < '\0') {
      cVar8 = -(uVar5 < -uVar4);
    }
    else {
      cVar8 = uVar5 + uVar4 < uVar4;
    }
    uVar10 = (uVar5 + uVar4) - *(int *)(puVar2 + 4);
    *(undefined4 *)((longlong)puVar2 + 4) = 0;
    cVar8 = (cVar8 - (uVar5 + uVar4 < *(uint *)(puVar2 + 4))) - (uVar10 < *(uint *)(puVar2 + 6));
    *(ulonglong *)*param_1 =
         *(ulonglong *)*param_1 | (ulonglong)(uVar10 - *(int *)(puVar2 + 6)) << 0x20;
    lVar3 = *param_1;
    uVar5 = (uint)cVar8;
    uVar4 = *(uint *)(lVar3 + 8);
    if (cVar8 < '\0') {
      cVar8 = -(uVar4 < -uVar5);
    }
    else {
      cVar8 = uVar4 + uVar5 < uVar5;
    }
    uVar10 = (uint)((ulonglong)*(undefined8 *)(lVar3 + 0x20) >> 0x20);
    *(undefined4 *)(lVar3 + 8) = 0;
    uVar11 = (uVar4 + uVar5) - uVar10;
    uVar13 = (uint)((ulonglong)*(undefined8 *)(lVar3 + 0x30) >> 0x20);
    cVar8 = (cVar8 - (uVar4 + uVar5 < uVar10)) - (uVar11 < uVar13);
    *(ulonglong *)(*param_1 + 8) = *(ulonglong *)(*param_1 + 8) | (ulonglong)(uVar11 - uVar13);
    lVar3 = *param_1;
    uVar4 = (uint)cVar8;
    uVar5 = (uint)((ulonglong)*(undefined8 *)(lVar3 + 8) >> 0x20);
    if (cVar8 < '\0') {
      cVar8 = -(uVar5 < -uVar4);
    }
    else {
      cVar8 = uVar5 + uVar4 < uVar4;
    }
    uVar13 = (uint)((ulonglong)*(undefined8 *)(lVar3 + 0x18) >> 0x20);
    uVar11 = uVar5 + uVar4 + (uVar13 - *(int *)(lVar3 + 0x28));
    *(undefined4 *)(lVar3 + 0xc) = 0;
    uVar10 = (uint)((ulonglong)*(undefined8 *)(lVar3 + 0x28) >> 0x20);
    uVar12 = uVar11 + uVar10;
    cVar8 = (cVar8 - (uVar5 + uVar4 < *(uint *)(lVar3 + 0x28))) + (uVar11 < uVar13) +
            (uVar12 < uVar10);
    *(ulonglong *)(*param_1 + 8) = *(ulonglong *)(*param_1 + 8) | (ulonglong)uVar12 << 0x20;
    lVar3 = *param_1;
    uVar5 = (uint)cVar8;
    uVar4 = *(uint *)(lVar3 + 0x10);
    if (cVar8 < '\0') {
      cVar8 = -(uVar4 < -uVar5);
    }
    else {
      cVar8 = uVar4 + uVar5 < uVar5;
    }
    uVar10 = (uint)((ulonglong)*(undefined8 *)(lVar3 + 0x28) >> 0x20);
    uVar13 = uVar4 + uVar5 + (*(int *)(lVar3 + 0x20) - uVar10);
    uVar11 = uVar13 + *(int *)(lVar3 + 0x30);
    *(undefined4 *)(lVar3 + 0x10) = 0;
    cVar8 = (cVar8 - (uVar4 + uVar5 < uVar10)) + (uVar13 < *(uint *)(lVar3 + 0x20)) +
            (uVar11 < *(uint *)(lVar3 + 0x30));
    *(ulonglong *)(*param_1 + 0x10) = *(ulonglong *)(*param_1 + 0x10) | (ulonglong)uVar11;
    lVar3 = *param_1;
    uVar4 = (uint)cVar8;
    uVar5 = (uint)((ulonglong)*(undefined8 *)(lVar3 + 0x10) >> 0x20);
    if (cVar8 < '\0') {
      cVar8 = -(uVar5 < -uVar4);
    }
    else {
      cVar8 = uVar5 + uVar4 < uVar4;
    }
    uVar13 = (uint)((ulonglong)*(undefined8 *)(lVar3 + 0x20) >> 0x20);
    uVar11 = uVar5 + uVar4 + (uVar13 - *(int *)(lVar3 + 0x30));
    *(undefined4 *)(lVar3 + 0x14) = 0;
    uVar10 = (uint)((ulonglong)*(undefined8 *)(lVar3 + 0x30) >> 0x20);
    uVar12 = uVar11 + uVar10;
    cVar8 = (cVar8 - (uVar5 + uVar4 < *(uint *)(lVar3 + 0x30))) + (uVar11 < uVar13) +
            (uVar12 < uVar10);
    *(ulonglong *)(*param_1 + 0x10) = *(ulonglong *)(*param_1 + 0x10) | (ulonglong)uVar12 << 0x20;
    lVar3 = *param_1;
    uVar5 = (uint)cVar8;
    uVar4 = *(uint *)(lVar3 + 0x18);
    if (cVar8 < '\0') {
      cVar8 = -(uVar4 < -uVar5);
    }
    else {
      cVar8 = uVar4 + uVar5 < uVar5;
    }
    uVar10 = (uint)((ulonglong)*(undefined8 *)(lVar3 + 0x30) >> 0x20);
    uVar13 = uVar4 + uVar5 + (*(int *)(lVar3 + 0x28) - uVar10);
    *(undefined4 *)(lVar3 + 0x18) = 0;
    cVar8 = (cVar8 - (uVar4 + uVar5 < uVar10)) + (uVar13 < *(uint *)(lVar3 + 0x28));
    *(ulonglong *)(*param_1 + 0x18) = *(ulonglong *)(*param_1 + 0x18) | (ulonglong)uVar13;
    *(undefined4 *)(*param_1 + 0x1c) = 0;
    uVar4 = (int)cVar8;
    if (cVar8 < '\x01') {
      uVar4 = 0;
    }
    *(ulonglong *)(*param_1 + 0x18) = *(ulonglong *)(*param_1 + 0x18) | (ulonglong)uVar4 << 0x20;
    if (8 < (ulonglong)*(ushort *)((longlong)param_1 + 10) * 2) {
      do {
        lVar3 = (uVar9 >> 1) * 8;
        if ((uVar9 & 1) == 0) {
          *(undefined4 *)(*param_1 + lVar3) = 0;
        }
        else {
          *(undefined4 *)(*param_1 + 4 + lVar3) = 0;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < (ulonglong)*(ushort *)((longlong)param_1 + 10) * 2);
    }
    uVar7 = uVar6 & 0xffffffff;
    if (cVar8 < '\0') {
      FUN_1e5dd113000(param_1,cVar8,0xe0);
    }
  }
  return uVar7;
}

