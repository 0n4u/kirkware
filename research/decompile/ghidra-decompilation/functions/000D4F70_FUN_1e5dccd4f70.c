/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd4f70
 * RVA: 0xD4F70
 * Ghidra symbol: FUN_1e5dccd4f70
 * Signature: undefined FUN_1e5dccd4f70(void)
 */

undefined8 * FUN_1e5dccd4f70(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  if (param_1 != param_2) {
    lVar5 = (longlong)param_3 - (longlong)param_1;
    puVar4 = param_1 + 8;
    do {
      *param_3 = puVar4[-8];
      puVar1 = puVar4 + 2;
      *(undefined8 *)((longlong)puVar4 + lVar5 + -0x38) = puVar4[-7];
      param_3 = param_3 + 10;
      puVar2 = (undefined8 *)((longlong)puVar4 + lVar5 + -0x30);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + -0x20) = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + -0x18) = 0;
      uVar3 = puVar4[-5];
      puVar2 = (undefined8 *)((longlong)puVar4 + lVar5 + -0x30);
      *puVar2 = puVar4[-6];
      puVar2[1] = uVar3;
      uVar3 = puVar4[-3];
      puVar2 = (undefined8 *)((longlong)puVar4 + lVar5 + -0x20);
      *puVar2 = puVar4[-4];
      puVar2[1] = uVar3;
      puVar4[-3] = 0xf;
      *(undefined1 *)(puVar4 + -6) = 0;
      puVar4[-4] = 0;
      puVar2 = (undefined8 *)((longlong)puVar4 + lVar5 + -0x10);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5) = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + 8) = 0;
      uVar3 = puVar4[-1];
      puVar2 = (undefined8 *)((longlong)puVar4 + lVar5 + -0x10);
      *puVar2 = puVar4[-2];
      puVar2[1] = uVar3;
      uVar3 = puVar4[1];
      *(undefined8 *)((longlong)puVar4 + lVar5) = *puVar4;
      ((undefined8 *)((longlong)puVar4 + lVar5))[1] = uVar3;
      *(undefined1 *)(puVar4 + -2) = 0;
      *puVar4 = 0;
      puVar4[1] = 0xf;
      puVar4 = puVar4 + 10;
    } while (puVar1 != param_2);
  }
  return param_3;
}

