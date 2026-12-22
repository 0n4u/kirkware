/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd0b60
 * RVA: 0xD0B60
 * Ghidra symbol: FUN_1e5dccd0b60
 * Signature: undefined FUN_1e5dccd0b60(void)
 */

longlong FUN_1e5dccd0b60(longlong param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  
  if (param_1 != param_2) {
    puVar6 = (undefined8 *)(param_1 + 0x98);
    puVar8 = (undefined8 *)(param_3 + 0x98);
    lVar7 = (param_1 - param_3) + -0x98;
    do {
      FUN_1e5dcc1eb30(param_3,(longlong)puVar8 + lVar7);
      FUN_1e5dcc1eb30(puVar8 + -0xf,puVar6 + -0xf);
      *(undefined1 *)(puVar8 + -0xb) = *(undefined1 *)(puVar6 + -0xb);
      FUN_1e5dcc1eb30(puVar8 + -10,puVar6 + -10);
      FUN_1e5dcc1eb30(puVar8 + -6,puVar6 + -6);
      puVar1 = puVar8 + -2;
      puVar2 = puVar6 + -2;
      if (puVar1 != puVar2) {
        FUN_1e5dcc2a450(puVar1);
        *puVar1 = *puVar2;
        puVar8[-1] = puVar6[-1];
        *puVar8 = *puVar6;
        *puVar2 = 0;
        puVar6[-1] = 0;
        *puVar6 = 0;
      }
      *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(puVar6 + 1);
      *(undefined4 *)((longlong)puVar8 + 0xc) = *(undefined4 *)((longlong)puVar6 + 0xc);
      *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar6 + 2);
      *(undefined4 *)((longlong)puVar8 + 0x14) = *(undefined4 *)((longlong)puVar6 + 0x14);
      *(undefined4 *)(puVar8 + 3) = *(undefined4 *)(puVar6 + 3);
      *(undefined4 *)((longlong)puVar8 + 0x1c) = *(undefined4 *)((longlong)puVar6 + 0x1c);
      *(undefined4 *)(puVar8 + 4) = *(undefined4 *)(puVar6 + 4);
      *(undefined4 *)((longlong)puVar8 + 0x24) = *(undefined4 *)((longlong)puVar6 + 0x24);
      *(undefined4 *)(puVar8 + 5) = *(undefined4 *)(puVar6 + 5);
      *(undefined4 *)((longlong)puVar8 + 0x2c) = *(undefined4 *)((longlong)puVar6 + 0x2c);
      *(undefined4 *)(puVar8 + 6) = *(undefined4 *)(puVar6 + 6);
      uVar3 = *(undefined4 *)(puVar6 + 7);
      uVar4 = *(undefined4 *)((longlong)puVar6 + 0x3c);
      uVar5 = *(undefined4 *)(puVar6 + 8);
      *(undefined4 *)((longlong)puVar8 + 0x34) = *(undefined4 *)((longlong)puVar6 + 0x34);
      *(undefined4 *)(puVar8 + 7) = uVar3;
      *(undefined4 *)((longlong)puVar8 + 0x3c) = uVar4;
      *(undefined4 *)(puVar8 + 8) = uVar5;
      *(undefined4 *)((longlong)puVar8 + 0x44) = *(undefined4 *)((longlong)puVar6 + 0x44);
      *(undefined4 *)(puVar8 + 9) = *(undefined4 *)(puVar6 + 9);
      *(undefined4 *)((longlong)puVar8 + 0x4c) = *(undefined4 *)((longlong)puVar6 + 0x4c);
      *(undefined4 *)(puVar8 + 10) = *(undefined4 *)(puVar6 + 10);
      FUN_1e5dcc1eb30(puVar8 + 0xb,puVar6 + 0xb);
      puVar8 = puVar8 + 0x22;
      param_3 = param_3 + 0x110;
      puVar6 = puVar6 + 0x22;
    } while ((longlong)puVar8 + lVar7 != param_2);
  }
  return param_3;
}

