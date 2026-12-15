/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3e8f0
 * RVA: 0x33E8F0
 * Ghidra symbol: FUN_1e5dcf3e8f0
 * Signature: undefined FUN_1e5dcf3e8f0(void)
 */

undefined8 * FUN_1e5dcf3e8f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  
  if (param_1 != param_2) {
    lVar10 = (longlong)param_3 - (longlong)param_1;
    puVar9 = param_1 + 10;
    do {
      puVar2 = puVar9 + 0x19;
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar9 + lVar10 + -0x40) = 0;
      puVar1 = puVar9 + 0xf;
      *(undefined8 *)((longlong)puVar9 + lVar10 + -0x38) = 0;
      uVar8 = puVar9[-9];
      *param_3 = puVar9[-10];
      param_3[1] = uVar8;
      uVar8 = puVar9[-7];
      param_3[2] = puVar9[-8];
      param_3[3] = uVar8;
      puVar9[-7] = 0xf;
      param_3 = param_3 + 0x19;
      *(undefined1 *)(puVar9 + -10) = 0;
      puVar9[-8] = 0;
      puVar4 = (undefined8 *)(lVar10 + -0xf8 + (longlong)puVar2);
      *puVar4 = 0;
      puVar4[1] = 0;
      *(undefined8 *)((longlong)puVar9 + lVar10 + -0x20) = 0;
      *(undefined8 *)((longlong)puVar9 + lVar10 + -0x18) = 0;
      uVar8 = puVar9[-5];
      puVar4 = (undefined8 *)(lVar10 + -0xf8 + (longlong)puVar2);
      *puVar4 = puVar9[-6];
      puVar4[1] = uVar8;
      uVar8 = puVar9[-3];
      puVar4 = (undefined8 *)(lVar10 + -0xe8 + (longlong)puVar2);
      *puVar4 = puVar9[-4];
      puVar4[1] = uVar8;
      puVar9[-3] = 0xf;
      *(undefined1 *)(puVar9 + -6) = 0;
      puVar9[-4] = 0;
      puVar4 = (undefined8 *)(lVar10 + -0xd8 + (longlong)puVar2);
      *puVar4 = 0;
      puVar4[1] = 0;
      *(undefined8 *)((longlong)puVar9 + lVar10) = 0;
      *(undefined8 *)((longlong)puVar9 + lVar10 + 8) = 0;
      uVar8 = puVar9[-1];
      puVar4 = (undefined8 *)(lVar10 + -0xd8 + (longlong)puVar2);
      *puVar4 = puVar9[-2];
      puVar4[1] = uVar8;
      uVar8 = puVar9[1];
      puVar4 = (undefined8 *)(lVar10 + -200 + (longlong)puVar2);
      *puVar4 = *puVar9;
      puVar4[1] = uVar8;
      puVar9[1] = 0xf;
      *(undefined1 *)(puVar9 + -2) = 0;
      *puVar9 = 0;
      puVar4 = (undefined8 *)(lVar10 + -0xb8 + (longlong)puVar2);
      *puVar4 = 0;
      puVar4[1] = 0;
      *(undefined8 *)((longlong)puVar9 + lVar10 + 0x20) = 0;
      *(undefined8 *)((longlong)puVar9 + lVar10 + 0x28) = 0;
      uVar8 = puVar9[3];
      puVar4 = (undefined8 *)(lVar10 + -0xb8 + (longlong)puVar2);
      *puVar4 = puVar9[2];
      puVar4[1] = uVar8;
      uVar8 = puVar9[5];
      puVar4 = (undefined8 *)(lVar10 + -0xa8 + (longlong)puVar2);
      *puVar4 = puVar9[4];
      puVar4[1] = uVar8;
      puVar9[5] = 0xf;
      *(undefined1 *)(puVar9 + 2) = 0;
      puVar9[4] = 0;
      puVar4 = (undefined8 *)(lVar10 + -0x98 + (longlong)puVar2);
      *puVar4 = 0;
      puVar4[1] = 0;
      *(undefined8 *)((longlong)puVar9 + lVar10 + 0x40) = 0;
      *(undefined8 *)((longlong)puVar9 + lVar10 + 0x48) = 0;
      uVar8 = puVar9[7];
      puVar4 = (undefined8 *)(lVar10 + -0x98 + (longlong)puVar2);
      *puVar4 = puVar9[6];
      puVar4[1] = uVar8;
      uVar8 = puVar9[9];
      puVar4 = (undefined8 *)(lVar10 + -0x88 + (longlong)puVar2);
      *puVar4 = puVar9[8];
      puVar4[1] = uVar8;
      puVar9[9] = 0xf;
      *(undefined1 *)(puVar9 + 6) = 0;
      puVar9[8] = 0;
      *(undefined4 *)((longlong)puVar9 + lVar10 + 0x50) = *(undefined4 *)(puVar9 + 10);
      puVar4 = (undefined8 *)(lVar10 + -0x70 + (longlong)puVar2);
      *puVar4 = 0;
      puVar4[1] = 0;
      *(undefined8 *)((longlong)puVar9 + lVar10 + 0x68) = 0;
      *(undefined8 *)((longlong)puVar9 + lVar10 + 0x70) = 0;
      uVar5 = *(undefined4 *)((longlong)puVar9 + 0x5c);
      uVar6 = *(undefined4 *)(puVar9 + 0xc);
      uVar7 = *(undefined4 *)((longlong)puVar9 + 100);
      puVar3 = (undefined4 *)(lVar10 + -0x70 + (longlong)puVar2);
      *puVar3 = *(undefined4 *)(puVar9 + 0xb);
      puVar3[1] = uVar5;
      puVar3[2] = uVar6;
      puVar3[3] = uVar7;
      uVar5 = *(undefined4 *)((longlong)puVar9 + 0x6c);
      uVar6 = *(undefined4 *)(puVar9 + 0xe);
      uVar7 = *(undefined4 *)((longlong)puVar9 + 0x74);
      puVar3 = (undefined4 *)(lVar10 + -0x60 + (longlong)puVar2);
      *puVar3 = *(undefined4 *)(puVar9 + 0xd);
      puVar3[1] = uVar5;
      puVar3[2] = uVar6;
      puVar3[3] = uVar7;
      *(undefined1 *)(puVar9 + 0xb) = 0;
      puVar9[0xd] = 0;
      puVar9[0xe] = 0xf;
      puVar9 = puVar2;
    } while (puVar1 != param_2);
  }
  FUN_1e5dcee6870(param_3,param_3);
  return param_3;
}

