/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5c8b0
 * RVA: 0x35C8B0
 * Ghidra symbol: FUN_1e5dcf5c8b0
 * Signature: undefined FUN_1e5dcf5c8b0(void)
 */

void FUN_1e5dcf5c8b0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  if (param_1 != param_2) {
    lVar6 = (longlong)param_3 - (longlong)param_1;
    puVar5 = param_1 + 7;
    do {
      puVar1 = puVar5 + 8;
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + -0x28) = 0;
      puVar2 = puVar5 + 1;
      *(undefined8 *)((longlong)puVar5 + lVar6 + -0x20) = 0;
      uVar4 = puVar5[-6];
      *param_3 = puVar5[-7];
      param_3[1] = uVar4;
      uVar4 = puVar5[-4];
      param_3[2] = puVar5[-5];
      param_3[3] = uVar4;
      puVar5[-5] = 0;
      param_3 = param_3 + 8;
      puVar5[-4] = 0xf;
      *(undefined1 *)(puVar5 + -7) = 0;
      puVar3 = (undefined8 *)(lVar6 + -0x58 + (longlong)puVar1);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + -8) = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6) = 0;
      uVar4 = puVar5[-2];
      puVar3 = (undefined8 *)(lVar6 + -0x58 + (longlong)puVar1);
      *puVar3 = puVar5[-3];
      puVar3[1] = uVar4;
      uVar4 = *puVar5;
      puVar3 = (undefined8 *)(lVar6 + -0x48 + (longlong)puVar1);
      *puVar3 = puVar5[-1];
      puVar3[1] = uVar4;
      puVar5[-1] = 0;
      *puVar5 = 0xf;
      *(undefined1 *)(puVar5 + -3) = 0;
      puVar5 = puVar1;
    } while (puVar2 != param_2);
  }
  return;
}

