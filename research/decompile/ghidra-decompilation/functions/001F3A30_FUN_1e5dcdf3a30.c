/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf3a30
 * RVA: 0x1F3A30
 * Ghidra symbol: FUN_1e5dcdf3a30
 * Signature: undefined FUN_1e5dcdf3a30(void)
 */

undefined4 * FUN_1e5dcdf3a30(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (param_1 != param_2) {
    lVar4 = (longlong)param_3 - (longlong)param_1;
    puVar3 = param_1 + 1;
    do {
      *param_3 = *(undefined4 *)(puVar3 + -1);
      *(undefined8 *)((longlong)puVar3 + lVar4) = 0;
      ((undefined8 *)((longlong)puVar3 + lVar4))[1] = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4 + 0x10) = 0;
      param_3 = param_3 + 0x14;
      *(undefined8 *)((longlong)puVar3 + lVar4 + 0x18) = 0;
      uVar2 = puVar3[1];
      *(undefined8 *)((longlong)puVar3 + lVar4) = *puVar3;
      ((undefined8 *)((longlong)puVar3 + lVar4))[1] = uVar2;
      uVar2 = puVar3[3];
      puVar1 = (undefined8 *)((longlong)puVar3 + lVar4 + 0x10);
      *puVar1 = puVar3[2];
      puVar1[1] = uVar2;
      puVar3[3] = 0xf;
      *(undefined1 *)puVar3 = 0;
      puVar3[2] = 0;
      puVar1 = (undefined8 *)((longlong)puVar3 + lVar4 + 0x20);
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4 + 0x30) = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4 + 0x38) = 0;
      uVar2 = puVar3[5];
      puVar1 = (undefined8 *)((longlong)puVar3 + lVar4 + 0x20);
      *puVar1 = puVar3[4];
      puVar1[1] = uVar2;
      uVar2 = puVar3[7];
      puVar1 = (undefined8 *)((longlong)puVar3 + lVar4 + 0x30);
      *puVar1 = puVar3[6];
      puVar1[1] = uVar2;
      *(undefined1 *)(puVar3 + 4) = 0;
      puVar3[6] = 0;
      puVar3[7] = 0xf;
      *(undefined1 *)((longlong)puVar3 + lVar4 + 0x40) = *(undefined1 *)(puVar3 + 8);
      puVar1 = puVar3 + 9;
      puVar3 = puVar3 + 10;
    } while (puVar1 != param_2);
  }
  return param_3;
}

