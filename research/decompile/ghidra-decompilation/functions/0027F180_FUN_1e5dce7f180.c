/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7f180
 * RVA: 0x27F180
 * Ghidra symbol: FUN_1e5dce7f180
 * Signature: undefined FUN_1e5dce7f180(void)
 */

undefined8 * FUN_1e5dce7f180(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  
  if (param_1 != param_2) {
    lVar8 = (longlong)param_3 - (longlong)param_1;
    puVar7 = param_1 + 3;
    do {
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar7 + lVar8 + -8) = 0;
      *(undefined8 *)((longlong)puVar7 + lVar8) = 0;
      uVar6 = puVar7[-2];
      *param_3 = puVar7[-3];
      param_3[1] = uVar6;
      uVar6 = *puVar7;
      param_3[2] = puVar7[-1];
      param_3[3] = uVar6;
      *puVar7 = 0xf;
      *(undefined1 *)(puVar7 + -3) = 0;
      puVar7[-1] = 0;
      puVar1 = (undefined8 *)((longlong)puVar7 + lVar8 + 8);
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined8 *)((longlong)puVar7 + lVar8 + 0x18) = 0;
      *(undefined8 *)((longlong)puVar7 + lVar8 + 0x20) = 0;
      uVar3 = *(undefined4 *)((longlong)puVar7 + 0xc);
      uVar4 = *(undefined4 *)(puVar7 + 2);
      uVar5 = *(undefined4 *)((longlong)puVar7 + 0x14);
      puVar2 = (undefined4 *)((longlong)puVar7 + lVar8 + 8);
      *puVar2 = *(undefined4 *)(puVar7 + 1);
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar5;
      uVar3 = *(undefined4 *)((longlong)puVar7 + 0x1c);
      uVar4 = *(undefined4 *)(puVar7 + 4);
      uVar5 = *(undefined4 *)((longlong)puVar7 + 0x24);
      puVar2 = (undefined4 *)((longlong)puVar7 + lVar8 + 0x18);
      *puVar2 = *(undefined4 *)(puVar7 + 3);
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar5;
      *(undefined1 *)(puVar7 + 1) = 0;
      puVar7[3] = 0;
      puVar7[4] = 0xf;
      *(undefined8 *)((longlong)puVar7 + lVar8 + 0x60) = 0;
      FUN_1e5dccd4630(lVar8 + 0x28 + (longlong)puVar7,puVar7 + 5);
      param_3 = param_3 + 0x11;
      *(undefined1 *)((longlong)puVar7 + lVar8 + 0x68) = *(undefined1 *)(puVar7 + 0xd);
      puVar1 = puVar7 + 0xe;
      puVar7 = puVar7 + 0x11;
    } while (puVar1 != param_2);
  }
  return param_3;
}

