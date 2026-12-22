/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8bba0
 * RVA: 0x18BBA0
 * Ghidra symbol: FUN_1e5dcd8bba0
 * Signature: undefined FUN_1e5dcd8bba0(void)
 */

undefined8 * FUN_1e5dcd8bba0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  puVar8 = param_3;
  if (param_1 != param_2) {
    puVar7 = param_1 + 5;
    do {
      puVar1 = puVar7 + 0xc;
      *puVar8 = 0;
      puVar8[1] = 0;
      *(undefined8 *)((longlong)param_3 + (-0x78 - (longlong)param_1) + (longlong)puVar1) = 0;
      *(undefined8 *)((longlong)param_3 + (-0x70 - (longlong)param_1) + (longlong)puVar1) = 0;
      uVar4 = puVar7[-4];
      *puVar8 = puVar7[-5];
      puVar8[1] = uVar4;
      uVar4 = puVar7[-2];
      puVar8[2] = puVar7[-3];
      puVar8[3] = uVar4;
      puVar7[-2] = 0xf;
      puVar8 = puVar8 + 0xc;
      *(undefined1 *)(puVar7 + -5) = 0;
      puVar7[-3] = 0;
      uVar4 = *puVar7;
      uVar5 = puVar7[-1];
      uVar6 = puVar7[1];
      puVar7[1] = 0;
      *puVar7 = 0;
      puVar7[-1] = 0;
      *(undefined8 *)((longlong)param_3 + (-0x60 - (longlong)param_1) + (longlong)puVar1) = uVar4;
      puVar2 = puVar7 + 7;
      *(undefined8 *)((longlong)param_3 + (-0x68 - (longlong)param_1) + (longlong)puVar1) = uVar5;
      *(undefined8 *)((longlong)param_3 + (-0x58 - (longlong)param_1) + (longlong)puVar1) = uVar6;
      *(undefined1 *)((longlong)param_3 + (-0x50 - (longlong)param_1) + (longlong)puVar1) =
           *(undefined1 *)(puVar7 + 2);
      *(undefined1 *)((longlong)param_3 + (-0x4f - (longlong)param_1) + (longlong)puVar1) =
           *(undefined1 *)((longlong)puVar7 + 0x11);
      puVar3 = (undefined8 *)((longlong)param_3 + (-0x48 - (longlong)param_1) + (longlong)puVar1);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((longlong)param_3 + (-0x38 - (longlong)param_1) + (longlong)puVar1) = 0;
      *(undefined8 *)((longlong)param_3 + (-0x30 - (longlong)param_1) + (longlong)puVar1) = 0;
      uVar4 = puVar7[4];
      puVar3 = (undefined8 *)((longlong)param_3 + (-0x48 - (longlong)param_1) + (longlong)puVar1);
      *puVar3 = puVar7[3];
      puVar3[1] = uVar4;
      uVar4 = puVar7[6];
      puVar3 = (undefined8 *)((longlong)param_3 + (-0x38 - (longlong)param_1) + (longlong)puVar1);
      *puVar3 = puVar7[5];
      puVar3[1] = uVar4;
      *(undefined1 *)(puVar7 + 3) = 0;
      puVar7[5] = 0;
      puVar7[6] = 0xf;
      puVar7 = puVar1;
    } while (puVar2 != param_2);
  }
  return puVar8;
}

