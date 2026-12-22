/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2c790
 * RVA: 0x12C790
 * Ghidra symbol: FUN_1e5dcd2c790
 * Signature: undefined FUN_1e5dcd2c790(void)
 */

undefined8 * FUN_1e5dcd2c790(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  if (param_2 != param_3) {
    puVar6 = param_2 + 2;
    puVar2 = *(undefined8 **)(param_1 + 8);
    lVar3 = *(longlong *)(param_1 + 0x18);
    puVar4 = (undefined8 *)param_2[1];
    if (0xf < (ulonglong)param_2[5]) {
      puVar6 = (undefined8 *)*puVar6;
    }
    uVar7 = 0;
    uVar8 = 0xcbf29ce484222325;
    if (param_2[4] != 0) {
      do {
        pbVar1 = (byte *)((longlong)puVar6 + uVar7);
        uVar7 = uVar7 + 1;
        uVar8 = (uVar8 ^ *pbVar1) * 0x100000001b3;
      } while (uVar7 < (ulonglong)param_2[4]);
    }
    puVar6 = (undefined8 *)*param_2;
    puVar11 = (undefined8 *)((*(ulonglong *)(param_1 + 0x30) & uVar8) * 0x10 + lVar3);
    puVar5 = (undefined8 *)*puVar11;
    puVar9 = (undefined8 *)puVar11[1];
    FUN_1e5dcd2d530(uVar7,param_2);
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
    puVar12 = param_2;
    while (puVar10 = puVar6, puVar12 != puVar9) {
      if (puVar10 == param_3) {
        if (puVar5 == param_2) {
          *puVar11 = puVar10;
        }
        *puVar4 = puVar10;
        puVar10[1] = puVar4;
        return param_3;
      }
      puVar6 = (undefined8 *)*puVar10;
      FUN_1e5dcd2d530();
      *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
      puVar12 = puVar10;
    }
    puVar6 = puVar4;
    if (puVar5 == param_2) {
      *puVar11 = puVar2;
      puVar6 = puVar2;
    }
    puVar11[1] = puVar6;
    while (puVar10 != param_3) {
      puVar6 = puVar10 + 2;
      if (0xf < (ulonglong)puVar10[5]) {
        puVar6 = (undefined8 *)*puVar6;
      }
      uVar7 = 0;
      uVar8 = 0xcbf29ce484222325;
      if (puVar10[4] != 0) {
        do {
          pbVar1 = (byte *)((longlong)puVar6 + uVar7);
          uVar7 = uVar7 + 1;
          uVar8 = (uVar8 ^ *pbVar1) * 0x100000001b3;
        } while (uVar7 < (ulonglong)puVar10[4]);
      }
      puVar6 = (undefined8 *)*puVar10;
      puVar12 = (undefined8 *)((*(ulonglong *)(param_1 + 0x30) & uVar8) * 0x10 + lVar3);
      puVar5 = (undefined8 *)puVar12[1];
      FUN_1e5dcd2d530(uVar7,puVar10);
      *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
      puVar9 = puVar10;
      while (puVar10 = puVar6, puVar9 != puVar5) {
        if (puVar10 == param_3) {
          *puVar12 = puVar10;
          goto LAB_1e5dcd2c965;
        }
        puVar6 = (undefined8 *)*puVar10;
        FUN_1e5dcd2d530();
        *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
        puVar9 = puVar10;
      }
      *puVar12 = puVar2;
      puVar12[1] = puVar2;
    }
LAB_1e5dcd2c965:
    *puVar4 = puVar10;
    puVar10[1] = puVar4;
  }
  return param_3;
}

