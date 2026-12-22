/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd62790
 * RVA: 0x162790
 * Ghidra symbol: FUN_1e5dcd62790
 * Signature: undefined FUN_1e5dcd62790(void)
 */

void FUN_1e5dcd62790(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  
  uVar9 = *(uint *)(param_1 + 1);
  if (uVar9 != 0xffffffff) {
    iVar6 = (int)param_1[2];
    goto LAB_1e5dcd6287d;
  }
  uVar11 = 0;
  lVar1 = param_1[5];
  uVar9 = ~*(uint *)(param_1 + 0xf) - 1 & 0xfffffc00;
  uVar12 = *(int *)((longlong)param_1 + 0x84) + (int)param_1[0x10];
  if (uVar12 != 0) {
    if ((7 < uVar12) && (1 < DAT_1e5dd2f8bd8)) {
      do {
        puVar8 = (uint *)(lVar1 + uVar11 * 4);
        uVar7 = *puVar8;
        uVar4 = puVar8[1];
        uVar2 = puVar8[2];
        uVar3 = puVar8[3];
        uVar5 = (ulonglong)((int)uVar11 + 4);
        puVar8 = (uint *)(lVar1 + uVar11 * 4);
        *puVar8 = ~-(uint)(((uVar9 < uVar7) * uVar9 | (uVar9 >= uVar7) * uVar7) == uVar7) &
                  uVar7 - uVar9;
        puVar8[1] = ~-(uint)(((uVar9 < uVar4) * uVar9 | (uVar9 >= uVar4) * uVar4) == uVar4) &
                    uVar4 - uVar9;
        puVar8[2] = ~-(uint)(((uVar9 < uVar2) * uVar9 | (uVar9 >= uVar2) * uVar2) == uVar2) &
                    uVar2 - uVar9;
        puVar8[3] = ~-(uint)(((uVar9 < uVar3) * uVar9 | (uVar9 >= uVar3) * uVar3) == uVar3) &
                    uVar3 - uVar9;
        uVar10 = (int)uVar11 + 8;
        uVar11 = (ulonglong)uVar10;
        puVar8 = (uint *)(lVar1 + uVar5 * 4);
        uVar7 = *puVar8;
        uVar4 = puVar8[1];
        uVar2 = puVar8[2];
        uVar3 = puVar8[3];
        puVar8 = (uint *)(lVar1 + uVar5 * 4);
        *puVar8 = ~-(uint)(((uVar9 < uVar7) * uVar9 | (uVar9 >= uVar7) * uVar7) == uVar7) &
                  uVar7 - uVar9;
        puVar8[1] = ~-(uint)(((uVar9 < uVar4) * uVar9 | (uVar9 >= uVar4) * uVar4) == uVar4) &
                    uVar4 - uVar9;
        puVar8[2] = ~-(uint)(((uVar9 < uVar2) * uVar9 | (uVar9 >= uVar2) * uVar2) == uVar2) &
                    uVar2 - uVar9;
        puVar8[3] = ~-(uint)(((uVar9 < uVar3) * uVar9 | (uVar9 >= uVar3) * uVar3) == uVar3) &
                    uVar3 - uVar9;
      } while (uVar10 < (uVar12 & 0xfffffff8));
      if (uVar12 <= uVar10) goto LAB_1e5dcd62868;
    }
    puVar8 = (uint *)(lVar1 + uVar11 * 4);
    uVar11 = (ulonglong)(uVar12 - (int)uVar11);
    do {
      if (uVar9 < *puVar8) {
        uVar12 = *puVar8 - uVar9;
      }
      else {
        uVar12 = 0;
      }
      *puVar8 = uVar12;
      puVar8 = puVar8 + 1;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
LAB_1e5dcd62868:
  *(uint *)(param_1 + 1) = (int)param_1[1] - uVar9;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) - uVar9;
  *(uint *)(param_1 + 2) = (int)param_1[2] - uVar9;
  iVar6 = (int)param_1[2];
  uVar9 = *(uint *)(param_1 + 1);
LAB_1e5dcd6287d:
  if ((int)param_1[10] == 0) {
    if (*(uint *)((longlong)param_1 + 0x5c) == iVar6 - uVar9) {
      if (*(int *)((longlong)param_1 + 100) == 0) {
        if (((ulonglong)*(uint *)((longlong)param_1 + 0x54) - *param_1) + param_1[8] <=
            (ulonglong)*(uint *)((longlong)param_1 + 0x5c)) {
          FUN_1e5dd16b4d0(param_1[8],*param_1 - (ulonglong)*(uint *)(param_1 + 0xb),
                          *(uint *)(param_1 + 0xb) + (iVar6 - uVar9));
          *param_1 = (ulonglong)*(uint *)(param_1 + 0xb) + param_1[8];
        }
      }
      FUN_1e5dcd62350(param_1);
      uVar9 = *(uint *)(param_1 + 1);
      iVar6 = (int)param_1[2];
    }
  }
  iVar13 = (int)param_1[3];
  if (iVar13 == *(int *)((longlong)param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 3) = 0;
    iVar13 = 0;
  }
  uVar12 = *(int *)((longlong)param_1 + 0x1c) - iVar13;
  if (~uVar9 <= uVar12) {
    uVar12 = ~uVar9;
  }
  uVar7 = iVar6 - uVar9;
  if (*(uint *)((longlong)param_1 + 0x5c) < uVar7) {
    uVar4 = uVar7 - *(uint *)((longlong)param_1 + 0x5c);
  }
  else {
    uVar4 = uVar7;
    if (uVar7 != 0) {
      uVar4 = 1;
    }
  }
  if (uVar4 < uVar12) {
    uVar12 = uVar4;
  }
  if (*(uint *)(param_1 + 4) < uVar7) {
    uVar7 = *(uint *)(param_1 + 4);
  }
  *(uint *)((longlong)param_1 + 0x14) = uVar7;
  *(uint *)((longlong)param_1 + 0xc) = uVar9 + uVar12;
  return;
}

