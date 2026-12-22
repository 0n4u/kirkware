/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8cfb0
 * RVA: 0x38CFB0
 * Ghidra symbol: FUN_1e5dcf8cfb0
 * Signature: undefined FUN_1e5dcf8cfb0(void)
 */

void FUN_1e5dcf8cfb0(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  int local_res8 [2];
  
  lVar1 = param_1[2];
  *param_1 = param_2;
  param_1[1] = param_3;
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x4b) = *(undefined4 *)(param_3 + 0xa0);
    *(undefined4 *)((longlong)param_1 + 0x25c) = *(undefined4 *)(param_3 + 0xa4);
    *(undefined4 *)(param_1 + 0x4d) = *(undefined4 *)(param_3 + 0xb0);
    *(undefined4 *)((longlong)param_1 + 0x26c) = *(undefined4 *)(param_3 + 0xb4);
    param_1[0x4c] = *(longlong *)(param_3 + 0xa8);
    param_1[0x4e] = *(longlong *)(param_3 + 0xb8);
    *(undefined4 *)(param_1 + 0x2f) = *(undefined4 *)(param_3 + 0x9c);
    lVar4 = *(longlong *)(param_3 + 0x6c);
    param_1[0x33] = *(longlong *)(param_3 + 100);
    param_1[0x34] = lVar4;
    lVar4 = *(longlong *)(param_3 + 0x7c);
    param_1[0x35] = *(longlong *)(param_3 + 0x74);
    param_1[0x36] = lVar4;
    param_1[0x37] = *(longlong *)(param_3 + 0x84);
    puVar2 = *(undefined8 **)(param_3 + 0x40);
    uVar3 = puVar2[1];
    *(undefined8 *)((longlong)param_1 + 0x17c) = *puVar2;
    *(undefined8 *)((longlong)param_1 + 0x184) = uVar3;
    *(undefined8 *)((longlong)param_1 + 0x18c) = puVar2[2];
    *(undefined4 *)((longlong)param_1 + 0x194) = *(undefined4 *)(puVar2 + 3);
    *(undefined4 *)(param_1 + 0x4f) = *(undefined4 *)(param_3 + 0xc0);
    *(undefined4 *)((longlong)param_1 + 0x27c) = *(undefined4 *)(param_3 + 0xc4);
    lVar4 = *(longlong *)(param_3 + 0xd0);
    param_1[0x53] = *(longlong *)(param_3 + 200);
    param_1[0x54] = lVar4;
    lVar4 = *(longlong *)(param_3 + 0xe0);
    param_1[0x55] = *(longlong *)(param_3 + 0xd8);
    param_1[0x56] = lVar4;
    lVar4 = *(longlong *)(param_3 + 0xf0);
    param_1[0x57] = *(longlong *)(param_3 + 0xe8);
    param_1[0x58] = lVar4;
    lVar4 = *(longlong *)(param_3 + 0x100);
    param_1[0x38] = *(longlong *)(param_3 + 0xf8);
    param_1[0x39] = lVar4;
    lVar4 = *(longlong *)(param_3 + 0x110);
    param_1[0x3a] = *(longlong *)(param_3 + 0x108);
    param_1[0x3b] = lVar4;
    lVar4 = *(longlong *)(param_3 + 0x120);
    param_1[0x3c] = *(longlong *)(param_3 + 0x118);
    param_1[0x3d] = lVar4;
    lVar4 = *(longlong *)(param_3 + 0x130);
    param_1[0x3e] = *(longlong *)(param_3 + 0x128);
    param_1[0x3f] = lVar4;
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_3 + 0x138);
    *(undefined4 *)((longlong)param_1 + 0x22c) = *(undefined4 *)(param_3 + 0x13c);
    param_1[0x46] = *(longlong *)(param_3 + 0x140);
    *(undefined2 *)(param_1 + 0x59) = *(undefined2 *)(param_3 + 0x148);
    param_1[0x5a] = *(longlong *)(param_3 + 0x150);
    lVar4 = *(longlong *)(param_3 + 0x160);
    param_1[0x27] = *(longlong *)(param_3 + 0x158);
    param_1[0x28] = lVar4;
    lVar4 = *(longlong *)(param_3 + 0x170);
    param_1[0x29] = *(longlong *)(param_3 + 0x168);
    param_1[0x2a] = lVar4;
    lVar4 = *(longlong *)(param_3 + 0x180);
    param_1[0x2b] = *(longlong *)(param_3 + 0x178);
    param_1[0x2c] = lVar4;
    lVar4 = *(longlong *)(param_3 + 400);
    param_1[0x2d] = *(longlong *)(param_3 + 0x188);
    param_1[0x2e] = lVar4;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = param_1[7];
    param_1[0x10] = param_1[8];
    param_1[0x11] = param_1[9];
    param_1[0x12] = param_1[10];
    param_1[0x13] = param_1[0xb];
    param_1[0x14] = param_1[0xc];
    param_1[0x15] = param_1[0xd];
    param_1[0x16] = param_1[0xe];
    param_1[0x17] = param_1[7];
    param_1[0x18] = param_1[8];
    param_1[0x19] = param_1[9];
    param_1[0x1a] = param_1[10];
    *(int *)(param_1 + 0x1b) = (int)param_1[0xb];
    *(undefined4 *)((longlong)param_1 + 0xdc) = *(undefined4 *)((longlong)param_1 + 0x5c);
    *(int *)(param_1 + 0x1c) = (int)param_1[0xc];
    *(undefined4 *)((longlong)param_1 + 0xe4) = *(undefined4 *)((longlong)param_1 + 100);
    *(int *)(param_1 + 0x1d) = (int)param_1[0xd];
    *(undefined4 *)((longlong)param_1 + 0xec) = *(undefined4 *)((longlong)param_1 + 0x6c);
    *(int *)(param_1 + 0x1e) = (int)param_1[0xe];
    *(undefined4 *)((longlong)param_1 + 0xf4) = *(undefined4 *)((longlong)param_1 + 0x74);
  }
  lVar4 = FUN_1e5dcf7cd80(lVar1,4,(int)param_1[4],*(ushort *)(param_2 + 0x188) + 0x20,param_1[5],
                          local_res8);
  param_1[5] = lVar4;
  if (local_res8[0] == 0) {
    *(uint *)(param_1 + 4) = *(ushort *)(param_2 + 0x188) + 0x20;
    FUN_1e5dcf7cd10(lVar1,param_1[0x4a]);
    *(undefined4 *)((longlong)param_1 + 0x104) = 0;
    param_1[0x4a] = 0;
    *(undefined4 *)(param_1 + 0x49) = 0;
    param_1[0xf] = param_1[0x1f];
    param_1[0x10] = param_1[0x20];
    *(undefined1 *)((longlong)param_1 + 0x2f4) = 0;
    param_1[0x11] = param_1[0x21];
    param_1[0x12] = param_1[0x22];
    param_1[0x13] = param_1[0x23];
    param_1[0x14] = param_1[0x24];
    param_1[0x15] = param_1[0x25];
    param_1[0x16] = param_1[0x26];
    param_1[0x17] = param_1[0x1f];
    param_1[0x18] = param_1[0x20];
    param_1[0x19] = param_1[0x21];
    param_1[0x1a] = param_1[0x22];
    param_1[0x1b] = param_1[0x23];
    param_1[0x1c] = param_1[0x24];
    param_1[0x1d] = param_1[0x25];
    param_1[0x1e] = param_1[0x26];
    param_1[7] = param_1[0x1f];
    param_1[8] = param_1[0x20];
    param_1[9] = param_1[0x21];
    param_1[10] = param_1[0x22];
    param_1[0xb] = param_1[0x23];
    param_1[0xc] = param_1[0x24];
    param_1[0xd] = param_1[0x25];
    param_1[0xe] = param_1[0x26];
  }
  return;
}

