/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0b440
 * RVA: 0x10B440
 * Ghidra symbol: FUN_1e5dcd0b440
 * Signature: undefined FUN_1e5dcd0b440(void)
 */

void FUN_1e5dcd0b440(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  if (param_1 != param_2) {
    lVar5 = (longlong)param_3 - (longlong)param_1;
    puVar4 = param_1 + 3;
    do {
      puVar1 = puVar4 + 9;
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + -8) = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5) = 0;
      uVar3 = puVar4[-2];
      *param_3 = puVar4[-3];
      param_3[1] = uVar3;
      uVar3 = *puVar4;
      param_3[2] = puVar4[-1];
      param_3[3] = uVar3;
      *puVar4 = 0xf;
      param_3 = param_3 + 9;
      *(undefined1 *)(puVar4 + -3) = 0;
      puVar4[-1] = 0;
      puVar2 = (undefined8 *)(lVar5 + -0x40 + (longlong)puVar1);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + 0x18) = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + 0x20) = 0;
      uVar3 = puVar4[2];
      puVar2 = (undefined8 *)(lVar5 + -0x40 + (longlong)puVar1);
      *puVar2 = puVar4[1];
      puVar2[1] = uVar3;
      uVar3 = puVar4[4];
      puVar2 = (undefined8 *)(lVar5 + -0x30 + (longlong)puVar1);
      *puVar2 = puVar4[3];
      puVar2[1] = uVar3;
      *(undefined1 *)(puVar4 + 1) = 0;
      puVar4[3] = 0;
      puVar4[4] = 0xf;
      *(undefined1 *)((longlong)puVar4 + lVar5 + 0x28) = *(undefined1 *)(puVar4 + 5);
      puVar2 = puVar4 + 6;
      puVar4 = puVar1;
    } while (puVar2 != param_2);
  }
  return;
}

