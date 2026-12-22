/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0e8d0
 * RVA: 0x10E8D0
 * Ghidra symbol: FUN_1e5dcd0e8d0
 * Signature: undefined FUN_1e5dcd0e8d0(void)
 */

undefined4 * FUN_1e5dcd0e8d0(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  if (param_1 != param_2) {
    lVar6 = (longlong)param_3 - (longlong)param_1;
    puVar5 = param_1 + 1;
    do {
      puVar1 = puVar5 + 9;
      *param_3 = *(undefined4 *)(puVar5 + -1);
      puVar2 = puVar5 + 8;
      param_3 = param_3 + 0x12;
      *(undefined8 *)((longlong)puVar5 + lVar6) = 0;
      ((undefined8 *)((longlong)puVar5 + lVar6))[1] = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + 0x10) = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + 0x18) = 0;
      uVar4 = puVar5[1];
      *(undefined8 *)((longlong)puVar5 + lVar6) = *puVar5;
      ((undefined8 *)((longlong)puVar5 + lVar6))[1] = uVar4;
      uVar4 = puVar5[3];
      puVar3 = (undefined8 *)((longlong)puVar5 + lVar6 + 0x10);
      *puVar3 = puVar5[2];
      puVar3[1] = uVar4;
      puVar5[3] = 0xf;
      *(undefined1 *)puVar5 = 0;
      puVar5[2] = 0;
      puVar3 = (undefined8 *)(lVar6 + -0x28 + (longlong)puVar1);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + 0x30) = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + 0x38) = 0;
      uVar4 = puVar5[5];
      puVar3 = (undefined8 *)(lVar6 + -0x28 + (longlong)puVar1);
      *puVar3 = puVar5[4];
      puVar3[1] = uVar4;
      uVar4 = puVar5[7];
      puVar3 = (undefined8 *)(lVar6 + -0x18 + (longlong)puVar1);
      *puVar3 = puVar5[6];
      puVar3[1] = uVar4;
      *(undefined1 *)(puVar5 + 4) = 0;
      puVar5[6] = 0;
      puVar5[7] = 0xf;
      puVar5 = puVar1;
    } while (puVar2 != param_2);
  }
  return param_3;
}

