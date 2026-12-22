/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0e720
 * RVA: 0x10E720
 * Ghidra symbol: FUN_1e5dcd0e720
 * Signature: undefined FUN_1e5dcd0e720(void)
 */

undefined8 * FUN_1e5dcd0e720(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  if (param_1 != param_2) {
    lVar5 = (longlong)param_3 - (longlong)param_1;
    puVar4 = param_1 + 1;
    do {
      puVar1 = puVar4 + 10;
      *param_3 = puVar4[-1];
      param_3 = param_3 + 10;
      *(undefined8 *)((longlong)puVar4 + lVar5) = *puVar4;
      *(undefined8 *)((longlong)puVar4 + lVar5 + 8) = puVar4[1];
      *(undefined8 *)((longlong)puVar4 + lVar5 + 0x10) = puVar4[2];
      puVar2 = (undefined8 *)(lVar5 + -0x38 + (longlong)puVar1);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + 0x28) = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + 0x30) = 0;
      uVar3 = puVar4[4];
      puVar2 = (undefined8 *)(lVar5 + -0x38 + (longlong)puVar1);
      *puVar2 = puVar4[3];
      puVar2[1] = uVar3;
      uVar3 = puVar4[6];
      puVar2 = (undefined8 *)(lVar5 + -0x28 + (longlong)puVar1);
      *puVar2 = puVar4[5];
      puVar2[1] = uVar3;
      *(undefined1 *)(puVar4 + 3) = 0;
      puVar4[5] = 0;
      puVar4[6] = 0xf;
      *(undefined4 *)((longlong)puVar4 + lVar5 + 0x38) = *(undefined4 *)(puVar4 + 7);
      *(undefined8 *)((longlong)puVar4 + lVar5 + 0x40) = puVar4[8];
      puVar2 = puVar4 + 9;
      puVar4 = puVar1;
    } while (puVar2 != param_2);
  }
  return param_3;
}

