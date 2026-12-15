/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd1390
 * RVA: 0xD1390
 * Ghidra symbol: FUN_1e5dccd1390
 * Signature: undefined FUN_1e5dccd1390(void)
 */

longlong FUN_1e5dccd1390(longlong param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  if (param_1 != param_2) {
    puVar5 = (undefined8 *)(param_3 + 0xe8);
    puVar7 = (undefined8 *)(param_1 + 0x100);
    lVar6 = (param_1 - param_3) + -0xe8;
    do {
      FUN_1e5dcc1eb30(param_3,(longlong)puVar5 + lVar6);
      FUN_1e5dcc1eb30(puVar5 + -0x19,puVar7 + -0x1c);
      FUN_1e5dcc1eb30(puVar5 + -0x15,puVar7 + -0x18);
      *(undefined4 *)(puVar5 + -0x11) = *(undefined4 *)(puVar7 + -0x14);
      FUN_1e5dcc1eb30(puVar5 + -0x10,puVar7 + -0x13);
      *(undefined4 *)(puVar5 + -0xc) = *(undefined4 *)(puVar7 + -0xf);
      *(undefined4 *)((longlong)puVar5 + -0x5c) = *(undefined4 *)((longlong)puVar7 + -0x74);
      FUN_1e5dcc1eb30(puVar5 + -0xb,puVar7 + -0xe);
      plVar1 = puVar5 + -7;
      if (plVar1 != puVar7 + -10) {
        plVar4 = (longlong *)*puVar5;
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x20))(plVar4,plVar4 != plVar1);
          *puVar5 = 0;
        }
        FUN_1e5dccd4630(plVar1,puVar7 + -10);
      }
      puVar2 = puVar5 + 1;
      puVar3 = puVar7 + -2;
      if (puVar2 != puVar3) {
        FUN_1e5dcc2a450(puVar2);
        *puVar2 = *puVar3;
        puVar5[2] = puVar7[-1];
        puVar5[3] = *puVar7;
        *puVar3 = 0;
        puVar7[-1] = 0;
        *puVar7 = 0;
      }
      *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(puVar7 + 1);
      FUN_1e5dcc1eb30(puVar5 + 5,puVar7 + 2);
      puVar5 = puVar5 + 0x26;
      param_3 = param_3 + 0x130;
      puVar7 = puVar7 + 0x26;
    } while ((longlong)puVar5 + lVar6 != param_2);
  }
  return param_3;
}

