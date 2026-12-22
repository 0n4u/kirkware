/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd90b30
 * RVA: 0x190B30
 * Ghidra symbol: FUN_1e5dcd90b30
 * Signature: undefined FUN_1e5dcd90b30(void)
 */

undefined8 * FUN_1e5dcd90b30(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  if (param_1 != param_2) {
    lVar6 = (longlong)param_3 - (longlong)param_1;
    puVar5 = param_1 + 10;
    do {
      puVar2 = puVar5 + 0x11;
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + -0x40) = 0;
      puVar1 = puVar5 + 7;
      *(undefined8 *)((longlong)puVar5 + lVar6 + -0x38) = 0;
      uVar4 = puVar5[-9];
      *param_3 = puVar5[-10];
      param_3[1] = uVar4;
      uVar4 = puVar5[-7];
      param_3[2] = puVar5[-8];
      param_3[3] = uVar4;
      puVar5[-7] = 0xf;
      param_3 = param_3 + 0x11;
      *(undefined1 *)(puVar5 + -10) = 0;
      puVar5[-8] = 0;
      puVar3 = (undefined8 *)(lVar6 + -0xb8 + (longlong)puVar2);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + -0x20) = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + -0x18) = 0;
      uVar4 = puVar5[-5];
      puVar3 = (undefined8 *)(lVar6 + -0xb8 + (longlong)puVar2);
      *puVar3 = puVar5[-6];
      puVar3[1] = uVar4;
      uVar4 = puVar5[-3];
      puVar3 = (undefined8 *)(lVar6 + -0xa8 + (longlong)puVar2);
      *puVar3 = puVar5[-4];
      puVar3[1] = uVar4;
      puVar5[-3] = 0xf;
      *(undefined1 *)(puVar5 + -6) = 0;
      puVar5[-4] = 0;
      puVar3 = (undefined8 *)(lVar6 + -0x98 + (longlong)puVar2);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6) = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + 8) = 0;
      uVar4 = puVar5[-1];
      puVar3 = (undefined8 *)(lVar6 + -0x98 + (longlong)puVar2);
      *puVar3 = puVar5[-2];
      puVar3[1] = uVar4;
      uVar4 = puVar5[1];
      puVar3 = (undefined8 *)(lVar6 + -0x88 + (longlong)puVar2);
      *puVar3 = *puVar5;
      puVar3[1] = uVar4;
      puVar5[1] = 0xf;
      *(undefined1 *)(puVar5 + -2) = 0;
      *puVar5 = 0;
      *(undefined4 *)((longlong)puVar5 + lVar6 + 0x10) = *(undefined4 *)(puVar5 + 2);
      puVar3 = (undefined8 *)(lVar6 + -0x70 + (longlong)puVar2);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + 0x28) = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + 0x30) = 0;
      uVar4 = puVar5[4];
      puVar3 = (undefined8 *)(lVar6 + -0x70 + (longlong)puVar2);
      *puVar3 = puVar5[3];
      puVar3[1] = uVar4;
      uVar4 = puVar5[6];
      puVar3 = (undefined8 *)(lVar6 + -0x60 + (longlong)puVar2);
      *puVar3 = puVar5[5];
      puVar3[1] = uVar4;
      *(undefined1 *)(puVar5 + 3) = 0;
      puVar5[5] = 0;
      puVar5[6] = 0xf;
      puVar5 = puVar2;
    } while (puVar1 != param_2);
  }
  return param_3;
}

