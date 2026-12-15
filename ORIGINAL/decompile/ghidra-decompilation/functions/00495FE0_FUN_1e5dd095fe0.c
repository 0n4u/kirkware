/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd095fe0
 * RVA: 0x495FE0
 * Ghidra symbol: FUN_1e5dd095fe0
 * Signature: undefined FUN_1e5dd095fe0(void)
 */

undefined8 FUN_1e5dd095fe0(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined2 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  if ((((*(uint *)(param_2 + 0x14) < 5) && (*(uint *)(param_2 + 0x18) < 5)) &&
      (*(uint *)(param_2 + 0x18) + *(uint *)(param_2 + 0x14) < 5)) &&
     (((*(uint *)(param_2 + 0x1c) < 5 && (*(int *)(param_2 + 0x24) - 2U < 0x110)) &&
      (*(int *)(param_2 + 0x20) - 1U < 2)))) {
    uVar8 = 0;
    *(int *)(param_1 + 0x16f) = (1 << ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x1f)) + -1;
    *(undefined4 *)((longlong)param_1 + 0xb7c) = *(undefined4 *)(param_2 + 0x14);
    uVar1 = *(undefined4 *)(param_2 + 0x14);
    uVar2 = *(undefined4 *)(param_2 + 0x18);
    *param_1 = 0;
    *(uint *)(param_1 + 0x170) = (0x100 << ((byte)uVar2 & 0x1f)) - (0x100U >> ((byte)uVar1 & 0x1f));
    param_1[1] = 1;
    *(undefined4 *)(param_1 + 2) = 0xffffffff;
    *(undefined1 *)((longlong)param_1 + 0x14) = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[0x59] = 0;
    param_1[0x5a] = 0;
    *(undefined4 *)(param_1 + 0x5b) = 0;
    uVar3 = 0x300 << ((char)*(undefined4 *)(param_2 + 0x18) + (char)*(undefined4 *)(param_2 + 0x14)
                     & 0x1fU);
    uVar5 = (ulonglong)uVar3;
    if (uVar3 != 0) {
      puVar6 = (undefined2 *)((longlong)param_1 + 0xb84);
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar6 = 0x400;
        puVar6 = puVar6 + 1;
      }
    }
    puVar6 = (undefined2 *)((longlong)param_1 + 0x6d64);
    uVar5 = uVar8;
    do {
      puVar6[-0xf0] = 0x400;
      uVar5 = uVar5 + 1;
      *puVar6 = 0x400;
      puVar6 = puVar6 + 1;
    } while (uVar5 <= *(uint *)(param_1 + 0x16f));
    *(undefined2 *)((longlong)param_1 + 0x6d04) = 0x400;
    puVar6 = (undefined2 *)((longlong)param_1 + 0x6d84);
    *(undefined2 *)((longlong)param_1 + 0x6d1c) = 0x400;
    *(undefined2 *)((longlong)param_1 + 0x6d34) = 0x400;
    *(undefined2 *)((longlong)param_1 + 0x6d4c) = 0x400;
    uVar5 = uVar8;
    do {
      puVar6[-0xf0] = 0x400;
      uVar5 = uVar5 + 1;
      *puVar6 = 0x400;
      puVar6 = puVar6 + 1;
    } while (uVar5 <= *(uint *)(param_1 + 0x16f));
    *(undefined2 *)((longlong)param_1 + 0x6d06) = 0x400;
    puVar6 = (undefined2 *)((longlong)param_1 + 0x6da4);
    *(undefined2 *)((longlong)param_1 + 0x6d1e) = 0x400;
    *(undefined2 *)((longlong)param_1 + 0x6d36) = 0x400;
    *(undefined2 *)((longlong)param_1 + 0x6d4e) = 0x400;
    uVar5 = uVar8;
    do {
      puVar6[-0xf0] = 0x400;
      uVar5 = uVar5 + 1;
      *puVar6 = 0x400;
      puVar6 = puVar6 + 1;
    } while (uVar5 <= *(uint *)(param_1 + 0x16f));
    *(undefined2 *)(param_1 + 0xda1) = 0x400;
    puVar6 = (undefined2 *)((longlong)param_1 + 0x6dc4);
    *(undefined2 *)(param_1 + 0xda4) = 0x400;
    *(undefined2 *)(param_1 + 0xda7) = 0x400;
    *(undefined2 *)(param_1 + 0xdaa) = 0x400;
    uVar5 = uVar8;
    do {
      puVar6[-0xf0] = 0x400;
      uVar5 = uVar5 + 1;
      *puVar6 = 0x400;
      puVar6 = puVar6 + 1;
    } while (uVar5 <= *(uint *)(param_1 + 0x16f));
    *(undefined2 *)((longlong)param_1 + 0x6d0a) = 0x400;
    puVar6 = (undefined2 *)((longlong)param_1 + 0x6de4);
    *(undefined2 *)((longlong)param_1 + 0x6d22) = 0x400;
    *(undefined2 *)((longlong)param_1 + 0x6d3a) = 0x400;
    *(undefined2 *)((longlong)param_1 + 0x6d52) = 0x400;
    uVar5 = uVar8;
    do {
      puVar6[-0xf0] = 0x400;
      uVar5 = uVar5 + 1;
      *puVar6 = 0x400;
      puVar6 = puVar6 + 1;
    } while (uVar5 <= *(uint *)(param_1 + 0x16f));
    *(undefined2 *)((longlong)param_1 + 0x6d0c) = 0x400;
    puVar6 = (undefined2 *)((longlong)param_1 + 0x6e04);
    *(undefined2 *)((longlong)param_1 + 0x6d24) = 0x400;
    *(undefined2 *)((longlong)param_1 + 0x6d3c) = 0x400;
    *(undefined2 *)((longlong)param_1 + 0x6d54) = 0x400;
    uVar5 = uVar8;
    do {
      puVar6[-0xf0] = 0x400;
      uVar5 = uVar5 + 1;
      *puVar6 = 0x400;
      puVar6 = puVar6 + 1;
    } while (uVar5 <= *(uint *)(param_1 + 0x16f));
    *(undefined2 *)((longlong)param_1 + 0x6d0e) = 0x400;
    puVar6 = (undefined2 *)((longlong)param_1 + 0x6e24);
    *(undefined2 *)((longlong)param_1 + 0x6d26) = 0x400;
    *(undefined2 *)((longlong)param_1 + 0x6d3e) = 0x400;
    *(undefined2 *)((longlong)param_1 + 0x6d56) = 0x400;
    uVar5 = uVar8;
    do {
      puVar6[-0xf0] = 0x400;
      uVar5 = uVar5 + 1;
      *puVar6 = 0x400;
      puVar6 = puVar6 + 1;
    } while (uVar5 <= *(uint *)(param_1 + 0x16f));
    *(undefined2 *)(param_1 + 0xda2) = 0x400;
    puVar6 = (undefined2 *)((longlong)param_1 + 0x6e44);
    *(undefined2 *)(param_1 + 0xda5) = 0x400;
    *(undefined2 *)(param_1 + 0xda8) = 0x400;
    *(undefined2 *)(param_1 + 0xdab) = 0x400;
    uVar5 = uVar8;
    do {
      puVar6[-0xf0] = 0x400;
      uVar5 = uVar5 + 1;
      *puVar6 = 0x400;
      puVar6 = puVar6 + 1;
    } while (uVar5 <= *(uint *)(param_1 + 0x16f));
    *(undefined2 *)((longlong)param_1 + 0x6d12) = 0x400;
    puVar6 = (undefined2 *)((longlong)param_1 + 0x6e64);
    *(undefined2 *)((longlong)param_1 + 0x6d2a) = 0x400;
    *(undefined2 *)((longlong)param_1 + 0x6d42) = 0x400;
    *(undefined2 *)((longlong)param_1 + 0x6d5a) = 0x400;
    uVar5 = uVar8;
    do {
      puVar6[-0xf0] = 0x400;
      uVar5 = uVar5 + 1;
      *puVar6 = 0x400;
      puVar6 = puVar6 + 1;
    } while (uVar5 <= *(uint *)(param_1 + 0x16f));
    *(undefined2 *)((longlong)param_1 + 0x6d14) = 0x400;
    puVar6 = (undefined2 *)((longlong)param_1 + 0x6e84);
    *(undefined2 *)((longlong)param_1 + 0x6d2c) = 0x400;
    *(undefined2 *)((longlong)param_1 + 0x6d44) = 0x400;
    *(undefined2 *)((longlong)param_1 + 0x6d5c) = 0x400;
    uVar5 = uVar8;
    do {
      puVar6[-0xf0] = 0x400;
      uVar5 = uVar5 + 1;
      *puVar6 = 0x400;
      puVar6 = puVar6 + 1;
    } while (uVar5 <= *(uint *)(param_1 + 0x16f));
    *(undefined2 *)((longlong)param_1 + 0x6d16) = 0x400;
    puVar6 = (undefined2 *)((longlong)param_1 + 0x6ea4);
    *(undefined2 *)((longlong)param_1 + 0x6d2e) = 0x400;
    *(undefined2 *)((longlong)param_1 + 0x6d46) = 0x400;
    *(undefined2 *)((longlong)param_1 + 0x6d5e) = 0x400;
    uVar5 = uVar8;
    do {
      puVar6[-0xf0] = 0x400;
      uVar5 = uVar5 + 1;
      *puVar6 = 0x400;
      puVar6 = puVar6 + 1;
    } while (uVar5 <= *(uint *)(param_1 + 0x16f));
    *(undefined2 *)(param_1 + 0xda3) = 0x400;
    puVar6 = (undefined2 *)((longlong)param_1 + 0x6ec4);
    *(undefined2 *)(param_1 + 0xda6) = 0x400;
    *(undefined2 *)(param_1 + 0xda9) = 0x400;
    *(undefined2 *)(param_1 + 0xdac) = 0x400;
    do {
      puVar6[-0xf0] = 0x400;
      uVar8 = uVar8 + 1;
      *puVar6 = 0x400;
      puVar6 = puVar6 + 1;
    } while (uVar8 <= *(uint *)(param_1 + 0x16f));
    *(undefined2 *)((longlong)param_1 + 0x6d1a) = 0x400;
    puVar4 = param_1 + 0xddd;
    *(undefined2 *)((longlong)param_1 + 0x6d32) = 0x400;
    lVar7 = 4;
    *(undefined2 *)((longlong)param_1 + 0x6d4a) = 0x400;
    *(undefined2 *)((longlong)param_1 + 0x6d62) = 0x400;
    *(undefined4 *)((longlong)param_1 + 0x70e4) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe1d) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x70ec) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe1e) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x70f4) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe1f) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x70fc) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe20) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x7104) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe21) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x710c) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe22) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x7114) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe23) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x711c) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe24) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x7124) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe25) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x712c) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe26) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x7134) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe27) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x713c) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe28) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x7144) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe29) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x714c) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe2a) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x7154) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe2b) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x715c) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe2c) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x7164) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe2d) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x716c) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe2e) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x7174) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe2f) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x717c) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe30) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x7184) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe31) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x718c) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe32) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x7194) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe33) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x719c) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe34) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x71a4) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe35) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x71ac) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe36) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x71b4) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe37) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x71bc) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe38) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x71c4) = 0x4000400;
    do {
      *(undefined4 *)((longlong)puVar4 + -4) = 0x4000400;
      *(undefined4 *)puVar4 = 0x4000400;
      *(undefined4 *)((longlong)puVar4 + 4) = 0x4000400;
      *(undefined4 *)(puVar4 + 1) = 0x4000400;
      *(undefined4 *)((longlong)puVar4 + 0xc) = 0x4000400;
      *(undefined4 *)(puVar4 + 2) = 0x4000400;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0x4000400;
      *(undefined4 *)(puVar4 + 3) = 0x4000400;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0x4000400;
      *(undefined4 *)(puVar4 + 4) = 0x4000400;
      *(undefined4 *)((longlong)puVar4 + 0x24) = 0x4000400;
      *(undefined4 *)(puVar4 + 5) = 0x4000400;
      *(undefined4 *)((longlong)puVar4 + 0x2c) = 0x4000400;
      *(undefined4 *)(puVar4 + 6) = 0x4000400;
      *(undefined4 *)((longlong)puVar4 + 0x34) = 0x4000400;
      *(undefined4 *)(puVar4 + 7) = 0x4000400;
      *(undefined4 *)((longlong)puVar4 + 0x3c) = 0x4000400;
      *(undefined4 *)(puVar4 + 8) = 0x4000400;
      *(undefined4 *)((longlong)puVar4 + 0x44) = 0x4000400;
      *(undefined4 *)(puVar4 + 9) = 0x4000400;
      *(undefined4 *)((longlong)puVar4 + 0x4c) = 0x4000400;
      *(undefined4 *)(puVar4 + 10) = 0x4000400;
      *(undefined4 *)((longlong)puVar4 + 0x54) = 0x4000400;
      *(undefined4 *)(puVar4 + 0xb) = 0x4000400;
      *(undefined4 *)((longlong)puVar4 + 0x5c) = 0x4000400;
      *(undefined4 *)(puVar4 + 0xc) = 0x4000400;
      *(undefined4 *)((longlong)puVar4 + 100) = 0x4000400;
      *(undefined4 *)(puVar4 + 0xd) = 0x4000400;
      *(undefined4 *)((longlong)puVar4 + 0x6c) = 0x4000400;
      *(undefined4 *)(puVar4 + 0xe) = 0x4000400;
      *(undefined4 *)((longlong)puVar4 + 0x74) = 0x4000400;
      *(undefined4 *)(puVar4 + 0xf) = 0x4000400;
      puVar4 = puVar4 + 0x10;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    *(undefined4 *)(param_1 + 0xe39) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x71cc) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe3a) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x71d4) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe3b) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x71dc) = 0x4000400;
    *(undefined4 *)(param_1 + 0xe3c) = 0x4000400;
    *(undefined4 *)((longlong)param_1 + 0x71e4) = 0x4000400;
    FUN_1e5dd095400(param_1 + 0xe3d,1 << ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x1f),
                    *(undefined1 *)((longlong)param_1 + 0xb74));
    FUN_1e5dd095400(param_1 + 0x1746,1 << ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x1f),
                    *(undefined1 *)((longlong)param_1 + 0xb74));
    *(undefined4 *)(param_1 + 0x21d9) = 0;
    *(undefined4 *)((longlong)param_1 + 0x10e7c) = 0x7fffffff;
    param_1[0x21d8] = 0x7fffffff;
    return 0;
  }
  return 8;
}

