/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc01000
 * RVA: 0x1000
 * Ghidra symbol: FUN_1e5dcc01000
 * Signature: undefined FUN_1e5dcc01000(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc01000(void)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  
  uVar3 = 0;
  lVar5 = 0;
  do {
    uVar1 = uVar3 + 2;
    uVar4 = (&DAT_1e5dd2434c0)[uVar3 & 0x1f] - 1;
    do {
      lVar2 = (ulonglong)((-2 - uVar3) + uVar1) + lVar5;
      (&DAT_1e5dd3e9030)[lVar2] = uVar4;
      if (uVar1 - 2 < 0x20) {
        (&DAT_1e5dd3e9030)[lVar2] = -(&DAT_1e5dd2434c0)[uVar1 - 2 & 0x1f] | uVar4;
      }
      lVar2 = (ulonglong)(uVar1 + ~uVar3) + lVar5;
      (&DAT_1e5dd3e9030)[lVar2] = uVar4;
      if (uVar1 - 1 < 0x20) {
        (&DAT_1e5dd3e9030)[lVar2] = -(&DAT_1e5dd2434c0)[uVar1 - 1 & 0x1f] | uVar4;
      }
      lVar2 = (ulonglong)(uVar1 - uVar3) + lVar5;
      (&DAT_1e5dd3e9030)[lVar2] = uVar4;
      if (uVar1 < 0x20) {
        (&DAT_1e5dd3e9030)[lVar2] = -(&DAT_1e5dd2434c0)[uVar1 & 0x1f] | uVar4;
      }
      lVar2 = (ulonglong)((1 - uVar3) + uVar1) + lVar5;
      (&DAT_1e5dd3e9030)[lVar2] = uVar4;
      if (uVar1 + 1 < 0x20) {
        (&DAT_1e5dd3e9030)[lVar2] = -(&DAT_1e5dd2434c0)[uVar1 + 1 & 0x1f] | uVar4;
      }
      lVar2 = (ulonglong)((2 - uVar3) + uVar1) + lVar5;
      (&DAT_1e5dd3e9030)[lVar2] = uVar4;
      if (uVar1 + 2 < 0x20) {
        (&DAT_1e5dd3e9030)[lVar2] = -(&DAT_1e5dd2434c0)[uVar1 + 2 & 0x1f] | uVar4;
      }
      lVar2 = (ulonglong)((3 - uVar3) + uVar1) + lVar5;
      (&DAT_1e5dd3e9030)[lVar2] = uVar4;
      if (uVar1 + 3 < 0x20) {
        (&DAT_1e5dd3e9030)[lVar2] = -(&DAT_1e5dd2434c0)[uVar1 + 3 & 0x1f] | uVar4;
      }
      lVar2 = (ulonglong)(uVar1 + (4 - uVar3)) + lVar5;
      (&DAT_1e5dd3e9030)[lVar2] = uVar4;
      if (uVar1 + 4 < 0x20) {
        (&DAT_1e5dd3e9030)[lVar2] = -(&DAT_1e5dd2434c0)[uVar1 + 4 & 0x1f] | uVar4;
      }
      lVar2 = (ulonglong)(uVar1 + (5 - uVar3)) + lVar5;
      (&DAT_1e5dd3e9030)[lVar2] = uVar4;
      if (uVar1 + 5 < 0x20) {
        (&DAT_1e5dd3e9030)[lVar2] = -(&DAT_1e5dd2434c0)[uVar1 + 5 & 0x1f] | uVar4;
      }
      lVar2 = (ulonglong)((6 - uVar3) + uVar1) + lVar5;
      (&DAT_1e5dd3e9030)[lVar2] = uVar4;
      if (uVar1 + 6 < 0x20) {
        (&DAT_1e5dd3e9030)[lVar2] = -(&DAT_1e5dd2434c0)[uVar1 + 6 & 0x1f] | uVar4;
      }
      lVar2 = (ulonglong)((7 - uVar3) + uVar1) + lVar5;
      (&DAT_1e5dd3e9030)[lVar2] = uVar4;
      if (uVar1 + 7 < 0x20) {
        (&DAT_1e5dd3e9030)[lVar2] = -(&DAT_1e5dd2434c0)[uVar1 + 7 & 0x1f] | uVar4;
      }
      lVar2 = (ulonglong)((8 - uVar3) + uVar1) + lVar5;
      (&DAT_1e5dd3e9030)[lVar2] = uVar4;
      if (uVar1 + 8 < 0x20) {
        (&DAT_1e5dd3e9030)[lVar2] = -(&DAT_1e5dd2434c0)[uVar1 + 8 & 0x1f] | uVar4;
      }
      uVar1 = uVar1 + 0xb;
    } while ((-2 - uVar3) + uVar1 < 0x21);
    uVar3 = uVar3 + 1;
    lVar5 = lVar5 + 0x21;
  } while (uVar3 < 0x20);
  _DAT_1e5dd3e8f20 = 0;
  _DAT_1e5dd3e8f24 = 1;
  _DAT_1e5dd3e8f28 = 3;
  _DAT_1e5dd3e8f2c = 7;
  _DAT_1e5dd3e8f30 = 0xf;
  _DAT_1e5dd3e8f34 = 0x1f;
  _DAT_1e5dd3e8f38 = 0x3f;
  _DAT_1e5dd3e8f3c = 0x7f;
  _DAT_1e5dd3e8f40 = 0xff;
  _DAT_1e5dd3e8f44 = 0x1ff;
  _DAT_1e5dd3e8f48 = 0x3ff;
  _DAT_1e5dd3e8f4c = 0x7ff;
  _DAT_1e5dd3e8f50 = 0xfff;
  _DAT_1e5dd3e8f54 = 0x1fff;
  _DAT_1e5dd3e8f58 = 0x3fff;
  _DAT_1e5dd3e8f5c = 0x7fff;
  _DAT_1e5dd3e8f60 = 0xffff;
  _DAT_1e5dd3e8f64 = 0x1ffff;
  _DAT_1e5dd3e8f68 = 0x3ffff;
  _DAT_1e5dd3e8f6c = 0x7ffff;
  _DAT_1e5dd3e8f70 = 0xfffff;
  _DAT_1e5dd3e8f74 = 0x1fffff;
  _DAT_1e5dd3e8f78 = 0x3fffff;
  _DAT_1e5dd3e8f7c = 0x7fffff;
  _DAT_1e5dd3e8f80 = 0xffffff;
  _DAT_1e5dd3e8f84 = 0x1ffffff;
  _DAT_1e5dd3e8f88 = 0x3ffffff;
  _DAT_1e5dd3e8f8c = 0x7ffffff;
  _DAT_1e5dd3e8f90 = 0xfffffff;
  _DAT_1e5dd3e8f94 = 0x1fffffff;
  _DAT_1e5dd3e8f98 = 0x3fffffff;
  _DAT_1e5dd3e8f9c = 0x7fffffff;
  _DAT_1e5dd3e8fa0 = 0xffffffff;
  _DAT_1e5dd3e8fb0 = 1;
  _DAT_1e5dd3e8fb4 = 2;
  _DAT_1e5dd3e8fb8 = 4;
  _DAT_1e5dd3e8fbc = 8;
  _DAT_1e5dd3e8fc0 = 0x10;
  _DAT_1e5dd3e8fc4 = 0x20;
  _DAT_1e5dd3e8fc8 = 0x40;
  _DAT_1e5dd3e8fcc = 0x80;
  _DAT_1e5dd3e8fd0 = 0x100;
  _DAT_1e5dd3e8fd4 = 0x200;
  _DAT_1e5dd3e8fd8 = 0x400;
  _DAT_1e5dd3e8fdc = 0x800;
  _DAT_1e5dd3e8fe0 = 0x1000;
  _DAT_1e5dd3e8fe4 = 0x2000;
  _DAT_1e5dd3e8fe8 = 0x4000;
  _DAT_1e5dd3e8fec = 0x8000;
  _DAT_1e5dd3e8ff0 = 0x10000;
  _DAT_1e5dd3e8ff4 = 0x20000;
  _DAT_1e5dd3e8ff8 = 0x40000;
  _DAT_1e5dd3e8ffc = 0x80000;
  _DAT_1e5dd3e9000 = 0x100000;
  _DAT_1e5dd3e9004 = 0x200000;
  _DAT_1e5dd3e9008 = 0x400000;
  _DAT_1e5dd3e900c = 0x800000;
  _DAT_1e5dd3e9010 = 0x1000000;
  _DAT_1e5dd3e9014 = 0x2000000;
  _DAT_1e5dd3e9018 = 0x4000000;
  _DAT_1e5dd3e901c = 0x8000000;
  _DAT_1e5dd3e9020 = 0x10000000;
  _DAT_1e5dd3e9024 = 0x20000000;
  _DAT_1e5dd3e9028 = 0x40000000;
  _DAT_1e5dd3e902c = 0x80000000;
  return;
}

