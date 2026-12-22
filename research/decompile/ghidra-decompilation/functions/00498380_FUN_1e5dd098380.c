/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd098380
 * RVA: 0x498380
 * Ghidra symbol: FUN_1e5dd098380
 * Signature: undefined FUN_1e5dd098380(void)
 */

longlong FUN_1e5dd098380(longlong *param_1,undefined8 param_2,longlong *param_3)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  uVar3 = param_3[1] - 0x1000;
  if ((uVar3 < 0x5ffff001) && (uVar3 = param_3[3], (ulonglong)param_3[4] <= uVar3)) {
    lVar2 = param_1[1];
    iVar12 = (int)*param_3 + (int)param_3[1];
    *(int *)((longlong)param_1 + 0xc) = iVar12;
    iVar10 = (int)param_3[2] + (int)param_3[3];
    *(int *)(param_1 + 2) = iVar10;
    uVar11 = (uint)((ulonglong)param_3[1] >> 1);
    uVar9 = (uint)((ulonglong)param_3[1] >> 2) & 0x7fffffff;
    if (uVar11 < 0x40000001) {
      uVar9 = uVar11;
    }
    iVar10 = iVar10 + 0x80000 +
             (int)((ulonglong)(param_3[2] + *param_3 + param_3[3]) >> 1) + iVar12 + uVar9;
    *(int *)(param_1 + 1) = iVar10;
    if ((*param_1 != 0) && ((int)lVar2 != iVar10)) {
      FUN_1e5dd087a50(*param_1,param_2);
      *param_1 = 0;
    }
    *(int *)((longlong)param_1 + 100) = (int)param_3[3];
    uVar3 = (ulonglong)*(uint *)(param_3 + 4);
    *(uint *)(param_1 + 0xc) = *(uint *)(param_3 + 4);
    iVar12 = (int)param_3[1] + 1;
    *(int *)((longlong)param_1 + 0x54) = iVar12;
    iVar10 = (int)param_3[5];
    if (iVar10 == 3) {
      pcVar4 = FUN_1e5dd09b960;
      pcVar7 = FUN_1e5dd09b7c0;
    }
    else if (iVar10 == 4) {
      pcVar4 = FUN_1e5dd09bc50;
      pcVar7 = FUN_1e5dd09ba10;
    }
    else if (iVar10 == 0x12) {
      pcVar4 = FUN_1e5dd09afb0;
      pcVar7 = FUN_1e5dd09aef0;
    }
    else if (iVar10 == 0x13) {
      pcVar4 = FUN_1e5dd09b240;
      pcVar7 = FUN_1e5dd09b050;
    }
    else {
      if (iVar10 != 0x14) goto LAB_1e5dd0985d3;
      pcVar4 = FUN_1e5dd09b5d0;
      pcVar7 = FUN_1e5dd09b330;
    }
    param_1[6] = (longlong)pcVar7;
    param_1[7] = (longlong)pcVar4;
    uVar9 = *(uint *)(param_3 + 5) >> 4;
    uVar11 = *(uint *)(param_3 + 5) & 0xf;
    if (uVar11 == 2) {
      uVar8 = 0xffff;
    }
    else {
      uVar5 = (int)param_3[1] - 1;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = (uVar5 | 0x1fffe00) >> 8 | uVar5;
      uVar8 = uVar5 >> 1;
      if (0x1000000 < uVar8) {
        if (uVar11 == 3) {
          uVar8 = 0xffffff;
        }
        else {
          uVar8 = uVar5 >> 2;
        }
      }
    }
    *(uint *)(param_1 + 0xb) = uVar8;
    iVar10 = 0x401;
    if (uVar11 < 3) {
      iVar10 = 1;
    }
    iVar1 = *(int *)((longlong)param_1 + 0x6c);
    iVar6 = iVar10 + uVar8 + 0x10000;
    if (uVar11 < 4) {
      iVar6 = iVar10 + uVar8;
    }
    lVar2 = param_1[0xe];
    *(int *)((longlong)param_1 + 0x6c) = iVar6;
    *(int *)(param_1 + 0xe) = iVar12;
    if ((uVar9 & 1) != 0) {
      iVar12 = iVar12 * 2;
      *(int *)(param_1 + 0xe) = iVar12;
    }
    if ((iVar1 != iVar6) || ((int)lVar2 != iVar12)) {
      FUN_1e5dd087a50(param_1[8],param_2);
      param_1[8] = 0;
      FUN_1e5dd087a50(param_1[9],param_2);
      param_1[9] = 0;
    }
    uVar11 = *(uint *)((longlong)param_3 + 0x2c);
    *(uint *)((longlong)param_1 + 0x5c) = uVar11;
    if (uVar11 == 0) {
      if ((uVar9 & 1) != 0) {
        iVar10 = (*(uint *)(param_1 + 0xc) >> 1) + 0x10;
        *(int *)((longlong)param_1 + 0x5c) = iVar10;
        return (ulonglong)(uint3)((uint)iVar10 >> 8) << 8;
      }
      uVar11 = (*(uint *)(param_1 + 0xc) >> 2) + 4;
      *(uint *)((longlong)param_1 + 0x5c) = uVar11;
    }
    return (ulonglong)(uVar11 >> 8) << 8;
  }
LAB_1e5dd0985d3:
  return CONCAT71((int7)(uVar3 >> 8),1);
}

