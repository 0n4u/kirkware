/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1178d0
 * RVA: 0x5178D0
 * Ghidra symbol: FUN_1e5dd1178d0
 * Signature: undefined FUN_1e5dd1178d0(void)
 */

void FUN_1e5dd1178d0(longlong param_1,longlong param_2,longlong param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  
  FUN_1e5dd119bf0(param_1,param_3);
  FUN_1e5dd119bf0(param_2 + 0x80,param_3 + 8);
  param_2 = param_2 - param_1;
  lVar5 = 2;
  puVar3 = (undefined4 *)(param_1 + 0x84);
  puVar4 = (undefined4 *)(param_1 + 0x7c);
  do {
    *(undefined4 *)(param_2 + -0x84 + (longlong)puVar3) = puVar4[-1];
    *(undefined4 *)(param_2 + -0x80 + (longlong)puVar3) = *puVar4;
    puVar3[-1] = *(undefined4 *)(param_2 + 0x7c + (longlong)puVar4);
    *puVar3 = *(undefined4 *)(param_2 + 0x80 + (longlong)puVar4);
    puVar3[0x1f] = puVar3[-0x21];
    puVar3[0x20] = puVar3[-0x20];
    *(undefined4 *)((longlong)puVar3 + param_2 + 0x7c) =
         *(undefined4 *)(param_2 + -0x84 + (longlong)puVar3);
    *(undefined4 *)((longlong)puVar3 + param_2 + 0x80) =
         *(undefined4 *)(param_2 + -0x80 + (longlong)puVar3);
    *(undefined4 *)(param_2 + -0x7c + (longlong)puVar3) = puVar4[-3];
    *(undefined4 *)(param_2 + -0x78 + (longlong)puVar3) = puVar4[-2];
    puVar3[1] = *(undefined4 *)(param_2 + 0x74 + (longlong)puVar4);
    puVar3[2] = *(undefined4 *)(param_2 + 0x78 + (longlong)puVar4);
    puVar3[0x21] = puVar3[-0x1f];
    puVar3[0x22] = puVar3[-0x1e];
    *(undefined4 *)(param_2 + 0x84 + (longlong)puVar3) =
         *(undefined4 *)(param_2 + -0x7c + (longlong)puVar3);
    *(undefined4 *)(param_2 + 0x88 + (longlong)puVar3) =
         *(undefined4 *)(param_2 + -0x78 + (longlong)puVar3);
    *(undefined4 *)(param_2 + -0x74 + (longlong)puVar3) = puVar4[-5];
    *(undefined4 *)(param_2 + -0x70 + (longlong)puVar3) = puVar4[-4];
    puVar3[3] = *(undefined4 *)(param_2 + 0x6c + (longlong)puVar4);
    puVar3[4] = *(undefined4 *)(param_2 + 0x70 + (longlong)puVar4);
    puVar3[0x23] = puVar3[-0x1d];
    puVar3[0x24] = puVar3[-0x1c];
    *(undefined4 *)(param_2 + 0x8c + (longlong)puVar3) =
         *(undefined4 *)(param_2 + -0x74 + (longlong)puVar3);
    *(undefined4 *)(param_2 + 0x90 + (longlong)puVar3) =
         *(undefined4 *)(param_2 + -0x70 + (longlong)puVar3);
    *(undefined4 *)(param_2 + -0x6c + (longlong)puVar3) = puVar4[-7];
    *(undefined4 *)(param_2 + -0x68 + (longlong)puVar3) = puVar4[-6];
    puVar3[5] = *(undefined4 *)(param_2 + 100 + (longlong)puVar4);
    puVar3[6] = *(undefined4 *)(param_2 + 0x68 + (longlong)puVar4);
    puVar3[0x25] = puVar3[-0x1b];
    puVar3[0x26] = puVar3[-0x1a];
    *(undefined4 *)(param_2 + 0x94 + (longlong)puVar3) =
         *(undefined4 *)(param_2 + -0x6c + (longlong)puVar3);
    *(undefined4 *)(param_2 + 0x98 + (longlong)puVar3) =
         *(undefined4 *)(param_2 + -0x68 + (longlong)puVar3);
    *(undefined4 *)(param_2 + -100 + (longlong)puVar3) = puVar4[-9];
    *(undefined4 *)(param_2 + -0x60 + (longlong)puVar3) = puVar4[-8];
    puVar3[7] = *(undefined4 *)(param_2 + 0x5c + (longlong)puVar4);
    puVar3[8] = *(undefined4 *)(param_2 + 0x60 + (longlong)puVar4);
    puVar3[0x27] = puVar3[-0x19];
    puVar3[0x28] = puVar3[-0x18];
    *(undefined4 *)(param_2 + 0x9c + (longlong)puVar3) =
         *(undefined4 *)(param_2 + -100 + (longlong)puVar3);
    *(undefined4 *)(param_2 + 0xa0 + (longlong)puVar3) =
         *(undefined4 *)(param_2 + -0x60 + (longlong)puVar3);
    *(undefined4 *)(param_2 + -0x5c + (longlong)puVar3) = puVar4[-0xb];
    puVar1 = puVar3 + 0x10;
    puVar2 = puVar4 + -0x10;
    *(undefined4 *)(param_2 + -0x98 + (longlong)puVar1) = puVar4[-10];
    puVar3[9] = *(undefined4 *)(param_2 + 0x94 + (longlong)puVar2);
    puVar3[10] = *(undefined4 *)(param_2 + 0x98 + (longlong)puVar2);
    puVar3[0x29] = puVar3[-0x17];
    puVar3[0x2a] = puVar3[-0x16];
    *(undefined4 *)(param_2 + 100 + (longlong)puVar1) =
         *(undefined4 *)(param_2 + -0x9c + (longlong)puVar1);
    *(undefined4 *)(param_2 + 0x68 + (longlong)puVar1) =
         *(undefined4 *)(param_2 + -0x98 + (longlong)puVar1);
    *(undefined4 *)(param_2 + -0x94 + (longlong)puVar1) = puVar4[-0xd];
    *(undefined4 *)(param_2 + -0x90 + (longlong)puVar1) = puVar4[-0xc];
    puVar3[0xb] = *(undefined4 *)(param_2 + 0x8c + (longlong)puVar2);
    puVar3[0xc] = *(undefined4 *)(param_2 + 0x90 + (longlong)puVar2);
    puVar3[0x2b] = puVar3[-0x15];
    puVar3[0x2c] = puVar3[-0x14];
    *(undefined4 *)(param_2 + 0x6c + (longlong)puVar1) =
         *(undefined4 *)(param_2 + -0x94 + (longlong)puVar1);
    *(undefined4 *)(param_2 + 0x70 + (longlong)puVar1) =
         *(undefined4 *)(param_2 + -0x90 + (longlong)puVar1);
    *(undefined4 *)(param_2 + -0x8c + (longlong)puVar1) = puVar4[-0xf];
    *(undefined4 *)(param_2 + -0x88 + (longlong)puVar1) = puVar4[-0xe];
    puVar3[0xd] = *(undefined4 *)(param_2 + 0x84 + (longlong)puVar2);
    puVar3[0xe] = *(undefined4 *)(param_2 + 0x88 + (longlong)puVar2);
    puVar3[0x2d] = puVar3[-0x13];
    puVar3[0x2e] = puVar3[-0x12];
    *(undefined4 *)(param_2 + 0x74 + (longlong)puVar1) =
         *(undefined4 *)(param_2 + -0x8c + (longlong)puVar1);
    *(undefined4 *)(param_2 + 0x78 + (longlong)puVar1) =
         *(undefined4 *)(param_2 + -0x88 + (longlong)puVar1);
    lVar5 = lVar5 + -1;
    puVar3 = puVar1;
    puVar4 = puVar2;
  } while (lVar5 != 0);
  return;
}

