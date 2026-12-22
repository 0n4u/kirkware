/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0e680
 * RVA: 0x10E680
 * Ghidra symbol: FUN_1e5dcd0e680
 * Signature: undefined FUN_1e5dcd0e680(void)
 */

void FUN_1e5dcd0e680(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  if (param_1 != param_2) {
    lVar6 = (longlong)param_3 - (longlong)param_1;
    puVar5 = param_1 + 3;
    do {
      puVar1 = puVar5 + 8;
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + -8) = 0;
      puVar2 = puVar5 + 5;
      *(undefined8 *)((longlong)puVar5 + lVar6) = 0;
      uVar4 = puVar5[-2];
      *param_3 = puVar5[-3];
      param_3[1] = uVar4;
      uVar4 = *puVar5;
      param_3[2] = puVar5[-1];
      param_3[3] = uVar4;
      *puVar5 = 0xf;
      param_3 = param_3 + 8;
      *(undefined1 *)(puVar5 + -3) = 0;
      puVar5[-1] = 0;
      puVar3 = (undefined8 *)(lVar6 + -0x38 + (longlong)puVar1);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + 0x18) = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + 0x20) = 0;
      uVar4 = puVar5[2];
      puVar3 = (undefined8 *)(lVar6 + -0x38 + (longlong)puVar1);
      *puVar3 = puVar5[1];
      puVar3[1] = uVar4;
      uVar4 = puVar5[4];
      puVar3 = (undefined8 *)(lVar6 + -0x28 + (longlong)puVar1);
      *puVar3 = puVar5[3];
      puVar3[1] = uVar4;
      *(undefined1 *)(puVar5 + 1) = 0;
      puVar5[3] = 0;
      puVar5[4] = 0xf;
      puVar5 = puVar1;
    } while (puVar2 != param_2);
  }
  return;
}

