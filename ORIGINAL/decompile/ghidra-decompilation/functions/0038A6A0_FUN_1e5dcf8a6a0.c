/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8a6a0
 * RVA: 0x38A6A0
 * Ghidra symbol: FUN_1e5dcf8a6a0
 * Signature: undefined FUN_1e5dcf8a6a0(void)
 */

void FUN_1e5dcf8a6a0(longlong *param_1,ulonglong param_2)

{
  uint uVar1;
  int *piVar2;
  undefined8 uVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  uint uVar13;
  
  uVar4 = **(uint **)(*param_1 + 0x410);
  uVar5 = *(ulonglong *)(*(uint **)(*param_1 + 0x410) + 4);
  if (((int)param_1[4] - *(int *)((longlong)param_1 + 0x1c)) + 1U <= uVar4) {
    *(undefined4 *)(param_1 + 3) = 0x82;
    return;
  }
  if (uVar5 == 0) {
    if (uVar4 == 0) {
      return;
    }
    FUN_1e5dd16b110(param_2,0,(ulonglong)uVar4 << 2);
    return;
  }
  uVar10 = 0;
  if (uVar4 == 0) {
    return;
  }
  if ((uVar4 < 2) ||
     ((param_2 <= uVar5 + (ulonglong)(uVar4 - 1) * 4 &&
      (uVar5 <= param_2 + (ulonglong)(uVar4 - 1) * 4)))) goto LAB_1e5dcf8a7bd;
  if (uVar4 < 0x10) {
LAB_1e5dcf8a792:
    do {
      uVar3 = *(undefined8 *)(uVar5 + uVar10 * 4);
      *(ulonglong *)(param_2 + uVar10 * 4) =
           CONCAT44((int)((longlong)uVar3 >> 0x22),(int)uVar3 >> 2);
      uVar13 = (int)uVar10 + 2;
      uVar10 = (ulonglong)uVar13;
    } while (uVar13 < (uVar4 & 0xfffffffe));
  }
  else {
    uVar13 = 8;
    do {
      piVar12 = (int *)(uVar5 + uVar10 * 4);
      iVar6 = piVar12[1];
      iVar7 = piVar12[2];
      iVar8 = piVar12[3];
      piVar2 = (int *)(param_2 + uVar10 * 4);
      *piVar2 = *piVar12 >> 2;
      piVar2[1] = iVar6 >> 2;
      piVar2[2] = iVar7 >> 2;
      piVar2[3] = iVar8 >> 2;
      uVar9 = (int)uVar10 + 0x10;
      uVar10 = (ulonglong)uVar9;
      piVar12 = (int *)(uVar5 + (ulonglong)(uVar13 - 4) * 4);
      iVar6 = piVar12[1];
      iVar7 = piVar12[2];
      iVar8 = piVar12[3];
      piVar2 = (int *)(param_2 + (ulonglong)(uVar13 - 4) * 4);
      *piVar2 = *piVar12 >> 2;
      piVar2[1] = iVar6 >> 2;
      piVar2[2] = iVar7 >> 2;
      piVar2[3] = iVar8 >> 2;
      piVar12 = (int *)(uVar5 + (ulonglong)uVar13 * 4);
      iVar6 = piVar12[1];
      iVar7 = piVar12[2];
      iVar8 = piVar12[3];
      piVar2 = (int *)(param_2 + (ulonglong)uVar13 * 4);
      *piVar2 = *piVar12 >> 2;
      piVar2[1] = iVar6 >> 2;
      piVar2[2] = iVar7 >> 2;
      piVar2[3] = iVar8 >> 2;
      uVar1 = uVar13 + 4;
      uVar13 = uVar13 + 0x10;
      piVar12 = (int *)(uVar5 + (ulonglong)uVar1 * 4);
      iVar6 = piVar12[1];
      iVar7 = piVar12[2];
      iVar8 = piVar12[3];
      piVar2 = (int *)(param_2 + (ulonglong)uVar1 * 4);
      *piVar2 = *piVar12 >> 2;
      piVar2[1] = iVar6 >> 2;
      piVar2[2] = iVar7 >> 2;
      piVar2[3] = iVar8 >> 2;
    } while (uVar9 < uVar4 - (uVar4 & 0xf));
    if (1 < (uVar4 & 0xf)) goto LAB_1e5dcf8a792;
  }
  if (uVar4 <= (uint)uVar10) {
    return;
  }
LAB_1e5dcf8a7bd:
  uVar11 = (ulonglong)(uVar4 - (int)uVar10);
  piVar12 = (int *)(param_2 + uVar10 * 4);
  do {
    *piVar12 = *(int *)((uVar5 - param_2) + (longlong)piVar12) >> 2;
    uVar11 = uVar11 - 1;
    piVar12 = piVar12 + 1;
  } while (uVar11 != 0);
  return;
}

