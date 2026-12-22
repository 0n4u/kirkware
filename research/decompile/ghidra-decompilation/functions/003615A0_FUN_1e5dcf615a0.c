/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf615a0
 * RVA: 0x3615A0
 * Ghidra symbol: FUN_1e5dcf615a0
 * Signature: undefined FUN_1e5dcf615a0(void)
 */

undefined8 * FUN_1e5dcf615a0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  if (param_1 != param_2) {
    lVar5 = (longlong)param_3 - (longlong)param_1;
    puVar4 = param_1 + 7;
    do {
      puVar1 = puVar4 + 0x13;
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + -0x28) = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + -0x20) = 0;
      uVar3 = puVar4[-6];
      *param_3 = puVar4[-7];
      param_3[1] = uVar3;
      uVar3 = puVar4[-4];
      param_3[2] = puVar4[-5];
      param_3[3] = uVar3;
      puVar4[-5] = 0;
      param_3 = param_3 + 0x13;
      puVar4[-4] = 0xf;
      *(undefined1 *)(puVar4 + -7) = 0;
      puVar2 = (undefined8 *)(lVar5 + -0xb0 + (longlong)puVar1);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + -8) = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5) = 0;
      uVar3 = puVar4[-2];
      puVar2 = (undefined8 *)(lVar5 + -0xb0 + (longlong)puVar1);
      *puVar2 = puVar4[-3];
      puVar2[1] = uVar3;
      uVar3 = *puVar4;
      puVar2 = (undefined8 *)(lVar5 + -0xa0 + (longlong)puVar1);
      *puVar2 = puVar4[-1];
      puVar2[1] = uVar3;
      puVar4[-1] = 0;
      *puVar4 = 0xf;
      *(undefined1 *)(puVar4 + -3) = 0;
      puVar2 = (undefined8 *)(lVar5 + -0x90 + (longlong)puVar1);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + 0x18) = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + 0x20) = 0;
      uVar3 = puVar4[2];
      puVar2 = (undefined8 *)(lVar5 + -0x90 + (longlong)puVar1);
      *puVar2 = puVar4[1];
      puVar2[1] = uVar3;
      uVar3 = puVar4[4];
      puVar2 = (undefined8 *)(lVar5 + -0x80 + (longlong)puVar1);
      *puVar2 = puVar4[3];
      puVar2[1] = uVar3;
      puVar4[3] = 0;
      puVar4[4] = 0xf;
      *(undefined1 *)(puVar4 + 1) = 0;
      *(undefined1 *)((longlong)puVar4 + lVar5 + 0x28) = *(undefined1 *)(puVar4 + 5);
      puVar2 = (undefined8 *)(lVar5 + -0x68 + (longlong)puVar1);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + 0x40) = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + 0x48) = 0;
      uVar3 = puVar4[7];
      puVar2 = (undefined8 *)(lVar5 + -0x68 + (longlong)puVar1);
      *puVar2 = puVar4[6];
      puVar2[1] = uVar3;
      uVar3 = puVar4[9];
      puVar2 = (undefined8 *)(lVar5 + -0x58 + (longlong)puVar1);
      *puVar2 = puVar4[8];
      puVar2[1] = uVar3;
      puVar4[8] = 0;
      puVar4[9] = 0xf;
      *(undefined1 *)(puVar4 + 6) = 0;
      *(undefined1 *)((longlong)puVar4 + lVar5 + 0x50) = *(undefined1 *)(puVar4 + 10);
      *(undefined8 *)((longlong)puVar4 + lVar5 + 0x58) = puVar4[0xb];
      puVar2 = puVar4 + 0xc;
      puVar4 = puVar1;
    } while (puVar2 != param_2);
  }
  return param_3;
}

