/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2cd20
 * RVA: 0x12CD20
 * Ghidra symbol: FUN_1e5dcd2cd20
 * Signature: undefined FUN_1e5dcd2cd20(void)
 */

void FUN_1e5dcd2cd20(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  if (param_1 != param_2) {
    puVar5 = param_3;
    puVar6 = param_1 + 10;
    do {
      puVar1 = puVar6 + 0xc;
      *puVar5 = 0;
      puVar5[1] = 0;
      *(undefined8 *)((longlong)param_3 + (-0xa0 - (longlong)param_1) + (longlong)puVar1) = 0;
      puVar2 = puVar6 + 2;
      *(undefined8 *)((longlong)param_3 + (-0x98 - (longlong)param_1) + (longlong)puVar1) = 0;
      uVar4 = puVar6[-9];
      *puVar5 = puVar6[-10];
      puVar5[1] = uVar4;
      uVar4 = puVar6[-7];
      puVar5[2] = puVar6[-8];
      puVar5[3] = uVar4;
      puVar6[-7] = 0xf;
      puVar5 = puVar5 + 0xc;
      *(undefined1 *)(puVar6 + -10) = 0;
      puVar6[-8] = 0;
      puVar3 = (undefined8 *)((longlong)param_3 + (-0x90 - (longlong)param_1) + (longlong)puVar1);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((longlong)param_3 + (-0x80 - (longlong)param_1) + (longlong)puVar1) = 0;
      *(undefined8 *)((longlong)param_3 + (-0x78 - (longlong)param_1) + (longlong)puVar1) = 0;
      uVar4 = puVar6[-5];
      puVar3 = (undefined8 *)((longlong)param_3 + (-0x90 - (longlong)param_1) + (longlong)puVar1);
      *puVar3 = puVar6[-6];
      puVar3[1] = uVar4;
      uVar4 = puVar6[-3];
      puVar3 = (undefined8 *)((longlong)param_3 + (-0x80 - (longlong)param_1) + (longlong)puVar1);
      *puVar3 = puVar6[-4];
      puVar3[1] = uVar4;
      puVar6[-3] = 0xf;
      *(undefined1 *)(puVar6 + -6) = 0;
      puVar6[-4] = 0;
      puVar3 = (undefined8 *)((longlong)param_3 + (-0x70 - (longlong)param_1) + (longlong)puVar1);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((longlong)param_3 + (-0x60 - (longlong)param_1) + (longlong)puVar1) = 0;
      *(undefined8 *)((longlong)param_3 + (-0x58 - (longlong)param_1) + (longlong)puVar1) = 0;
      uVar4 = puVar6[-1];
      puVar3 = (undefined8 *)((longlong)param_3 + (-0x70 - (longlong)param_1) + (longlong)puVar1);
      *puVar3 = puVar6[-2];
      puVar3[1] = uVar4;
      uVar4 = puVar6[1];
      puVar3 = (undefined8 *)((longlong)param_3 + (-0x60 - (longlong)param_1) + (longlong)puVar1);
      *puVar3 = *puVar6;
      puVar3[1] = uVar4;
      *(undefined1 *)(puVar6 + -2) = 0;
      *puVar6 = 0;
      puVar6[1] = 0xf;
      puVar6 = puVar1;
    } while (puVar2 != param_2);
  }
  return;
}

