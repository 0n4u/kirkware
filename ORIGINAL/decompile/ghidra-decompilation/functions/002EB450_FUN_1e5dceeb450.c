/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceeb450
 * RVA: 0x2EB450
 * Ghidra symbol: FUN_1e5dceeb450
 * Signature: undefined FUN_1e5dceeb450(void)
 */

void FUN_1e5dceeb450(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  if (param_1 != param_2) {
    lVar6 = (longlong)param_3 - (longlong)param_1;
    puVar5 = param_1 + 5;
    do {
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + -0x18) = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + -0x10) = 0;
      uVar2 = puVar5[-4];
      *param_3 = puVar5[-5];
      param_3[1] = uVar2;
      uVar2 = puVar5[-2];
      param_3[2] = puVar5[-3];
      param_3[3] = uVar2;
      *(undefined1 *)(puVar5 + -5) = 0;
      param_3 = param_3 + 8;
      puVar5[-3] = 0;
      puVar5[-2] = 0xf;
      uVar2 = puVar5[-1];
      uVar3 = puVar5[1];
      uVar4 = *puVar5;
      puVar5[1] = 0;
      *puVar5 = 0;
      puVar5[-1] = 0;
      *(undefined8 *)((longlong)puVar5 + lVar6 + -8) = uVar2;
      *(undefined8 *)((longlong)puVar5 + lVar6) = uVar4;
      *(undefined8 *)((longlong)puVar5 + lVar6 + 8) = uVar3;
      *(undefined1 *)((longlong)puVar5 + lVar6 + 0x10) = *(undefined1 *)(puVar5 + 2);
      puVar1 = puVar5 + 3;
      puVar5 = puVar5 + 8;
    } while (puVar1 != param_2);
  }
  return;
}

