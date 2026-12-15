/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd69660
 * RVA: 0x169660
 * Ghidra symbol: FUN_1e5dcd69660
 * Signature: undefined FUN_1e5dcd69660(void)
 */

void FUN_1e5dcd69660(longlong param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  int iVar11;
  
  uVar9 = 0;
  *(undefined8 *)(param_1 + 0x32f84) = 0;
  iVar11 = 1;
  *(undefined8 *)(param_1 + 0x32f78) = 0;
  lVar6 = 0xc;
  *(undefined4 *)(param_1 + 0x32f80) = 0;
  *(undefined8 *)(param_1 + 0x3d308) = *(undefined8 *)(param_1 + 0x3d318);
  puVar2 = (undefined4 *)(param_1 + 0x33dd0);
  *(undefined8 *)(param_1 + 0x3d2f8) = 0;
  *(undefined4 *)(param_1 + 0x3d2f0) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x3d300) = 1;
  *(undefined1 *)(param_1 + 0x3d2f4) = 0;
  *(undefined8 *)(param_1 + 0x3d328) = 0;
  *(undefined4 *)(param_1 + 0x3d330) = 0;
  puVar4 = (undefined2 *)(param_1 + 0x33d88);
  do {
    puVar2[-0x78] = 0x4000400;
    *puVar2 = 0x4000400;
    puVar2[-0x77] = 0x4000400;
    puVar2[1] = 0x4000400;
    puVar2[-0x76] = 0x4000400;
    puVar2[2] = 0x4000400;
    puVar2[-0x75] = 0x4000400;
    puVar2[3] = 0x4000400;
    puVar2[-0x74] = 0x4000400;
    puVar2[4] = 0x4000400;
    puVar2[-0x73] = 0x4000400;
    puVar2[5] = 0x4000400;
    puVar2[-0x72] = 0x4000400;
    puVar2[6] = 0x4000400;
    puVar2[-0x71] = 0x4000400;
    puVar2[7] = 0x4000400;
    puVar2 = puVar2 + 8;
    puVar4[-0xc] = 0x400;
    *puVar4 = 0x400;
    puVar4[0xc] = 0x400;
    puVar4[0x18] = 0x400;
    lVar6 = lVar6 + -1;
    puVar4 = puVar4 + 1;
  } while (lVar6 != 0);
  uVar10 = 0x300 << ((char)*(undefined4 *)(param_1 + 0x33bd4) +
                     (char)*(undefined4 *)(param_1 + 0x33bd8) & 0x1fU);
  if (uVar10 != 0) {
    uVar8 = uVar9;
    if (7 < uVar10) {
      puVar1 = (undefined8 *)(param_1 + 0x33be8);
      puVar7 = (undefined8 *)*puVar1;
      if ((puVar1 < puVar7) ||
         (uVar8 = 0, (undefined8 *)((longlong)puVar7 + (ulonglong)(uVar10 - 1) * 2) < puVar1)) {
        uVar3 = uVar10 - (uVar10 & 7);
        do {
          uVar5 = (int)uVar9 + 8;
          uVar9 = (ulonglong)uVar5;
          uVar8 = (ulonglong)uVar5;
        } while (uVar5 < uVar3);
        for (lVar6 = (ulonglong)(uVar3 + 7 >> 3) << 3; lVar6 != 0; lVar6 = lVar6 + -1) {
          *(undefined2 *)puVar7 = 0x400;
          puVar7 = (undefined8 *)((longlong)puVar7 + 2);
        }
        if (uVar10 <= uVar5) goto LAB_1e5dcd69825;
      }
    }
    uVar9 = (ulonglong)(uVar10 - (int)uVar8);
    lVar6 = uVar8 * 2;
    do {
      *(undefined2 *)(lVar6 + *(longlong *)(param_1 + 0x33be8)) = 0x400;
      uVar9 = uVar9 - 1;
      lVar6 = lVar6 + 2;
    } while (uVar9 != 0);
  }
LAB_1e5dcd69825:
  puVar4 = (undefined2 *)(param_1 + 0x33f50);
  for (lVar6 = 0x100; lVar6 != 0; lVar6 = lVar6 + -1) {
    *puVar4 = 0x400;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(param_1 + 0x34150) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34154) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34158) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3415c) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34160) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34164) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34168) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3416c) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34170) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34174) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34178) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3417c) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34180) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34184) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34188) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3418c) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34190) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34194) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34198) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3419c) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341a0) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341a4) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341a8) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341ac) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341b0) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341b4) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341b8) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341bc) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341c0) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341c4) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341c8) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341cc) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341d0) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341d4) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341d8) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341dc) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341e0) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341e4) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341e8) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341ec) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341f0) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341f4) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341f8) = 0x4000400;
  *(undefined4 *)(param_1 + 0x341fc) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34200) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34204) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34208) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3420c) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34210) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34214) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34218) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3421c) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34220) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34224) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34228) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3422c) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34230) = 0x4000400;
  FUN_1e5dcd65bb0(param_1 + 0x34254);
  FUN_1e5dcd65bb0(param_1 + 0x38a9c);
  *(undefined4 *)(param_1 + 0x34234) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34238) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3423c) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34240) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34244) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34248) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3424c) = 0x4000400;
  *(undefined4 *)(param_1 + 0x34250) = 0x4000400;
  *(int *)(param_1 + 0x33be4) = (iVar11 << ((byte)*(undefined4 *)(param_1 + 0x33bdc) & 0x1f)) + -1;
  *(undefined8 *)(param_1 + 0x4c8) = 0;
  *(undefined4 *)(param_1 + 0x32f74) = 0;
  *(int *)(param_1 + 0x33be0) = (iVar11 << ((byte)*(undefined4 *)(param_1 + 0x33bd8) & 0x1f)) + -1;
  return;
}

