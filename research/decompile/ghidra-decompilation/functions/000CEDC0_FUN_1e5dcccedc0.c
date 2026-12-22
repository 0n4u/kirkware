/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccedc0
 * RVA: 0xCEDC0
 * Ghidra symbol: FUN_1e5dcccedc0
 * Signature: undefined FUN_1e5dcccedc0(void)
 */

longlong * FUN_1e5dcccedc0(longlong param_1,longlong *param_2,longlong param_3,longlong param_4)

{
  longlong *plVar1;
  undefined4 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong *plVar10;
  
  if (param_3 == param_4) {
    *param_2 = param_3;
    return param_2;
  }
  lVar3 = *(longlong *)(param_1 + 8);
  lVar9 = param_3;
  if (param_4 != lVar3) {
    param_4 = param_4 - param_3;
    puVar8 = (undefined8 *)(param_3 + 0x60);
    do {
      FUN_1e5dcc1eb30(lVar9,param_4 + -0x60 + (longlong)puVar8);
      plVar10 = (longlong *)(param_4 + -0x38 + (longlong)puVar8);
      *(undefined4 *)(puVar8 + -8) = *(undefined4 *)((longlong)puVar8 + param_4 + -0x40);
      plVar1 = puVar8 + -7;
      *(undefined4 *)((longlong)puVar8 + -0x3c) =
           *(undefined4 *)((longlong)puVar8 + param_4 + -0x3c);
      if (plVar1 != plVar10) {
        plVar4 = (longlong *)*puVar8;
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x20))(plVar4,plVar4 != plVar1);
          *puVar8 = 0;
        }
        FUN_1e5dccd4630(plVar1,plVar10);
      }
      *(undefined1 *)(puVar8 + 1) = *(undefined1 *)((longlong)puVar8 + param_4 + 8);
      *(undefined1 *)((longlong)puVar8 + 9) = *(undefined1 *)((longlong)puVar8 + param_4 + 9);
      puVar2 = (undefined4 *)((longlong)puVar8 + param_4 + 0xc);
      uVar5 = puVar2[1];
      uVar6 = puVar2[2];
      uVar7 = puVar2[3];
      *(undefined4 *)((longlong)puVar8 + 0xc) = *puVar2;
      *(undefined4 *)(puVar8 + 2) = uVar5;
      *(undefined4 *)((longlong)puVar8 + 0x14) = uVar6;
      *(undefined4 *)(puVar8 + 3) = uVar7;
      *(undefined1 *)((longlong)puVar8 + 0x1c) = *(undefined1 *)((longlong)puVar8 + param_4 + 0x1c);
      *(undefined1 *)((longlong)puVar8 + 0x1d) = *(undefined1 *)((longlong)puVar8 + param_4 + 0x1d);
      *(undefined1 *)((longlong)puVar8 + 0x1e) = *(undefined1 *)((longlong)puVar8 + param_4 + 0x1e);
      FUN_1e5dcc1eb30(puVar8 + 4,param_4 + 0x20 + (longlong)puVar8);
      puVar8 = puVar8 + 0x14;
      lVar9 = lVar9 + 0xa0;
    } while (param_4 + -0x60 + (longlong)puVar8 != lVar3);
  }
  FUN_1e5dcc3bf40(lVar9,*(undefined8 *)(param_1 + 8));
  *(longlong *)(param_1 + 8) = lVar9;
  *param_2 = param_3;
  return param_2;
}

