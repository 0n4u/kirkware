/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd2a90
 * RVA: 0xD2A90
 * Ghidra symbol: FUN_1e5dccd2a90
 * Signature: undefined FUN_1e5dccd2a90(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dccd2c02) */
/* WARNING: Removing unreachable block (ram,0x01e5dccd2c10) */

undefined4 * FUN_1e5dccd2a90(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong lVar10;
  
  if (param_1 != param_2) {
    *param_1 = *param_2;
    puVar1 = *(undefined8 **)(param_2 + 2);
    puVar2 = (undefined8 *)*puVar1;
    puVar3 = *(undefined8 **)(param_1 + 2);
    for (puVar8 = (undefined8 *)*puVar3; puVar8 != puVar3; puVar8 = (undefined8 *)*puVar8) {
      if (puVar2 == puVar1) {
        if (puVar8 != puVar3) {
          plVar5 = (longlong *)puVar8[1];
          *plVar5 = (longlong)puVar3;
          puVar3[1] = plVar5;
          lVar10 = 0;
          do {
            puVar1 = (undefined8 *)*puVar8;
            thunk_FUN_1e5dcd2e250(puVar8,0x18);
            lVar10 = lVar10 + 1;
            puVar8 = puVar1;
          } while (puVar1 != puVar3);
          *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) - lVar10;
        }
        goto LAB_1e5dccd2c25;
      }
      *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar2 + 2);
      *(undefined1 *)((longlong)puVar8 + 0x14) = *(undefined1 *)((longlong)puVar2 + 0x14);
      puVar2 = (undefined8 *)*puVar2;
    }
    lVar10 = 0;
    if (puVar2 == puVar1) {
      plVar5 = (longlong *)0x0;
      plVar9 = (longlong *)0x0;
    }
    else {
      plVar5 = (longlong *)FUN_1e5dd09bee4(0x18);
      plVar5[2] = puVar2[2];
      lVar10 = 1;
      plVar9 = plVar5;
      for (puVar2 = (undefined8 *)*puVar2; puVar2 != puVar1; puVar2 = (undefined8 *)*puVar2) {
        plVar6 = (longlong *)FUN_1e5dd09bee4(0x18);
        plVar6[2] = puVar2[2];
        *plVar9 = (longlong)plVar6;
        plVar6[1] = (longlong)plVar9;
        lVar10 = lVar10 + 1;
        plVar9 = plVar6;
      }
    }
    lVar4 = *(longlong *)(param_1 + 2);
    if (lVar10 != 0) {
      puVar1 = *(undefined8 **)(lVar4 + 8);
      plVar5[1] = (longlong)puVar1;
      *puVar1 = plVar5;
      *plVar9 = lVar4;
      *(longlong **)(lVar4 + 8) = plVar9;
      *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + lVar10;
    }
LAB_1e5dccd2c25:
    uVar7 = FUN_1e5dcc2b390(param_1,*(undefined8 *)(param_1 + 4));
    FUN_1e5dcc21f70(param_1,uVar7);
  }
  return param_1;
}

