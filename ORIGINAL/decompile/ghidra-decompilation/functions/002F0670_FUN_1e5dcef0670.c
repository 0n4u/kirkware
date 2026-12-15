/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef0670
 * RVA: 0x2F0670
 * Ghidra symbol: FUN_1e5dcef0670
 * Signature: undefined FUN_1e5dcef0670(void)
 */

undefined4 * FUN_1e5dcef0670(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  
  puVar6 = param_3;
  if (param_1 != param_2) {
    puVar5 = param_1 + 1;
    do {
      puVar1 = puVar5 + 5;
      *puVar6 = *(undefined4 *)(puVar5 + -1);
      puVar2 = puVar5 + 4;
      puVar6 = puVar6 + 10;
      puVar3 = (undefined8 *)((longlong)param_3 + (-0x28 - (longlong)param_1) + (longlong)puVar1);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((longlong)param_3 + (-0x18 - (longlong)param_1) + (longlong)puVar1) = 0;
      *(undefined8 *)((longlong)param_3 + (-0x10 - (longlong)param_1) + (longlong)puVar1) = 0;
      uVar4 = puVar5[1];
      puVar3 = (undefined8 *)((longlong)param_3 + (-0x28 - (longlong)param_1) + (longlong)puVar1);
      *puVar3 = *puVar5;
      puVar3[1] = uVar4;
      uVar4 = puVar5[3];
      puVar3 = (undefined8 *)((longlong)param_3 + (-0x18 - (longlong)param_1) + (longlong)puVar1);
      *puVar3 = puVar5[2];
      puVar3[1] = uVar4;
      *(undefined1 *)puVar5 = 0;
      puVar5[2] = 0;
      puVar5[3] = 0xf;
      puVar5 = puVar1;
    } while (puVar2 != param_2);
  }
  return puVar6;
}

