/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd07920
 * RVA: 0x107920
 * Ghidra symbol: FUN_1e5dcd07920
 * Signature: undefined FUN_1e5dcd07920(void)
 */

longlong * FUN_1e5dcd07920(longlong param_1,longlong *param_2,longlong *param_3)

{
  byte *pbVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  
  if (param_2 == param_3) {
    return param_3;
  }
  plVar11 = param_2 + 2;
  lVar2 = *(longlong *)(param_1 + 0x18);
  puVar3 = *(undefined8 **)(param_1 + 8);
  puVar4 = (undefined8 *)param_2[1];
  if (0xf < (ulonglong)param_2[5]) {
    plVar11 = (longlong *)*plVar11;
  }
  uVar6 = 0;
  uVar7 = 0xcbf29ce484222325;
  if (param_2[4] != 0) {
    do {
      pbVar1 = (byte *)((longlong)plVar11 + uVar6);
      uVar6 = uVar6 + 1;
      uVar7 = (uVar7 ^ *pbVar1) * 0x100000001b3;
    } while (uVar6 < (ulonglong)param_2[4]);
  }
  plVar12 = (longlong *)((*(ulonglong *)(param_1 + 0x30) & uVar7) * 0x10 + lVar2);
  plVar11 = (longlong *)*plVar12;
  plVar10 = (longlong *)plVar12[1];
  plVar8 = param_2;
  do {
    plVar9 = (longlong *)*plVar8;
    FUN_1e5dcc0e9c0(plVar8 + 9);
    FUN_1e5dcc0ec00(plVar8 + 7);
    FUN_1e5dcc10ce0(plVar8 + 2);
    thunk_FUN_1e5dcd2e250(plVar8);
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
    if (plVar8 == plVar10) {
      puVar5 = puVar4;
      if (plVar11 == param_2) {
        *plVar12 = (longlong)puVar3;
        puVar5 = puVar3;
      }
      plVar12[1] = (longlong)puVar5;
      while (plVar9 != param_3) {
        plVar11 = plVar9 + 2;
        if (0xf < (ulonglong)plVar9[5]) {
          plVar11 = (longlong *)*plVar11;
        }
        uVar7 = 0;
        uVar6 = 0xcbf29ce484222325;
        if (plVar9[4] != 0) {
          do {
            pbVar1 = (byte *)(uVar7 + (longlong)plVar11);
            uVar7 = uVar7 + 1;
            uVar6 = (uVar6 ^ *pbVar1) * 0x100000001b3;
          } while (uVar7 < (ulonglong)plVar9[4]);
        }
        plVar12 = (longlong *)((*(ulonglong *)(param_1 + 0x30) & uVar6) * 0x10 + lVar2);
        plVar11 = (longlong *)plVar12[1];
        plVar10 = plVar9;
        while( true ) {
          plVar9 = (longlong *)*plVar10;
          FUN_1e5dcc0e9c0(plVar10 + 9);
          FUN_1e5dcc0ec00(plVar10 + 7);
          FUN_1e5dcc10ce0(plVar10 + 2);
          thunk_FUN_1e5dcd2e250(plVar10);
          *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
          if (plVar10 == plVar11) break;
          plVar10 = plVar9;
          if (plVar9 == param_3) goto LAB_1e5dcd07a3b;
        }
        *plVar12 = (longlong)puVar3;
        plVar12[1] = (longlong)puVar3;
      }
      goto LAB_1e5dcd07a3f;
    }
    plVar8 = plVar9;
  } while (plVar9 != param_3);
  if (plVar11 == param_2) {
LAB_1e5dcd07a3b:
    *plVar12 = (longlong)plVar9;
  }
LAB_1e5dcd07a3f:
  *puVar4 = plVar9;
  plVar9[1] = (longlong)puVar4;
  return param_3;
}

