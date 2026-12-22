/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd3bb0
 * RVA: 0xD3BB0
 * Ghidra symbol: FUN_1e5dccd3bb0
 * Signature: undefined FUN_1e5dccd3bb0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dccd3d21) */
/* WARNING: Removing unreachable block (ram,0x01e5dccd3d30) */

void FUN_1e5dccd3bb0(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong *plVar11;
  
  puVar1 = (undefined8 *)*param_1;
  puVar9 = (undefined8 *)*puVar1;
  while( true ) {
    if (puVar9 == puVar1) {
      lVar10 = 0;
      if (param_2 == param_3) {
        plVar7 = (longlong *)0x0;
        plVar11 = (longlong *)0x0;
      }
      else {
        plVar7 = (longlong *)FUN_1e5dd09bee4(0x28);
        uVar4 = *(undefined4 *)((longlong)param_2 + 0x14);
        uVar5 = *(undefined4 *)(param_2 + 3);
        uVar6 = *(undefined4 *)((longlong)param_2 + 0x1c);
        *(undefined4 *)(plVar7 + 2) = *(undefined4 *)(param_2 + 2);
        *(undefined4 *)((longlong)plVar7 + 0x14) = uVar4;
        *(undefined4 *)(plVar7 + 3) = uVar5;
        *(undefined4 *)((longlong)plVar7 + 0x1c) = uVar6;
        *(undefined4 *)(plVar7 + 4) = *(undefined4 *)(param_2 + 4);
        lVar10 = 1;
        plVar11 = plVar7;
        for (param_2 = (undefined8 *)*param_2; param_2 != param_3; param_2 = (undefined8 *)*param_2)
        {
          plVar8 = (longlong *)FUN_1e5dd09bee4(0x28);
          uVar4 = *(undefined4 *)((longlong)param_2 + 0x14);
          uVar5 = *(undefined4 *)(param_2 + 3);
          uVar6 = *(undefined4 *)((longlong)param_2 + 0x1c);
          *(undefined4 *)(plVar8 + 2) = *(undefined4 *)(param_2 + 2);
          *(undefined4 *)((longlong)plVar8 + 0x14) = uVar4;
          *(undefined4 *)(plVar8 + 3) = uVar5;
          *(undefined4 *)((longlong)plVar8 + 0x1c) = uVar6;
          *(undefined4 *)(plVar8 + 4) = *(undefined4 *)(param_2 + 4);
          *plVar11 = (longlong)plVar8;
          plVar8[1] = (longlong)plVar11;
          lVar10 = lVar10 + 1;
          plVar11 = plVar8;
        }
      }
      lVar3 = *param_1;
      if (lVar10 != 0) {
        puVar1 = *(undefined8 **)(lVar3 + 8);
        plVar7[1] = (longlong)puVar1;
        *puVar1 = plVar7;
        *plVar11 = lVar3;
        *(longlong **)(lVar3 + 8) = plVar11;
        param_1[1] = param_1[1] + lVar10;
      }
      return;
    }
    if (param_2 == param_3) break;
    *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(param_2 + 2);
    uVar4 = *(undefined4 *)(param_2 + 3);
    uVar5 = *(undefined4 *)((longlong)param_2 + 0x1c);
    uVar6 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)((longlong)puVar9 + 0x14) = *(undefined4 *)((longlong)param_2 + 0x14);
    *(undefined4 *)(puVar9 + 3) = uVar4;
    *(undefined4 *)((longlong)puVar9 + 0x1c) = uVar5;
    *(undefined4 *)(puVar9 + 4) = uVar6;
    puVar9 = (undefined8 *)*puVar9;
    param_2 = (undefined8 *)*param_2;
  }
  if (puVar9 == puVar1) {
    return;
  }
  plVar7 = (longlong *)puVar9[1];
  *plVar7 = (longlong)puVar1;
  puVar1[1] = plVar7;
  lVar10 = 0;
  do {
    puVar2 = (undefined8 *)*puVar9;
    thunk_FUN_1e5dcd2e250(puVar9,0x28);
    lVar10 = lVar10 + 1;
    puVar9 = puVar2;
  } while (puVar2 != puVar1);
  param_1[1] = param_1[1] - lVar10;
  return;
}

