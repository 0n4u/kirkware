/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd119bf0
 * RVA: 0x519BF0
 * Ghidra symbol: FUN_1e5dd119bf0
 * Signature: undefined FUN_1e5dd119bf0(void)
 */

void FUN_1e5dd119bf0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = param_2[1];
  uVar6 = *param_2;
  uVar5 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
  uVar4 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar2 = (uVar4 >> 4 ^ uVar5) & 0xf0f0f0f;
  uVar5 = uVar5 ^ uVar2;
  uVar4 = uVar4 ^ uVar2 << 4;
  uVar4 = (uVar4 ^ uVar5) & 0x10101010 ^ uVar4;
  uVar6 = (((((*(uint *)(&DAT_1e5dd20fff0 + (ulonglong)(uVar5 >> 0x15 & 0xf) * 4) & 0x7fffff) * 2 |
             *(uint *)(&DAT_1e5dd20fff0 + (ulonglong)((uVar6 & 0xff) >> 5) * 4) & 0xffffff) * 2 |
            *(uint *)(&DAT_1e5dd20fff0 + (ulonglong)(uVar5 & 0xf) * 4) & 0x1ffffff) * 2 |
           *(uint *)(&DAT_1e5dd20fff0 + (ulonglong)(uVar5 >> 8 & 0xf) * 4) & 0x3ffffff) * 2 |
          *(uint *)(&DAT_1e5dd20fff0 + (ulonglong)(uVar5 >> 0x10 & 0xf) * 4) & 0x7ffffff) * 2 |
          ((*(int *)(&DAT_1e5dd20fff0 + (ulonglong)(uVar5 >> 5 & 0xf) * 4) * 2 |
           *(uint *)(&DAT_1e5dd20fff0 + (ulonglong)(uVar5 >> 0xd & 0xf) * 4)) << 6 |
          *(uint *)(&DAT_1e5dd20fff0 + (ulonglong)(uVar5 >> 0x18 & 0xf) * 4)) & 0xfffffff;
  uVar4 = (((((*(uint *)(&DAT_1e5dd210030 + (ulonglong)(uVar4 >> 0x14 & 0xf) * 4) & 0x7fffff) * 2 |
             *(uint *)(&DAT_1e5dd210030 + (ulonglong)(uVar4 >> 0x1c) * 4) & 0xffffff) * 2 |
            *(uint *)(&DAT_1e5dd210030 + (ulonglong)(uVar4 >> 1 & 0xf) * 4) & 0x1ffffff) * 2 |
           *(uint *)(&DAT_1e5dd210030 + (ulonglong)(uVar4 >> 9 & 0xf) * 4) & 0x3ffffff) * 2 |
          *(uint *)(&DAT_1e5dd210030 + (ulonglong)(uVar4 >> 0x11 & 0xf) * 4) & 0x7ffffff) * 2 |
          ((*(int *)(&DAT_1e5dd210030 + (ulonglong)(uVar4 >> 4 & 0xf) * 4) * 2 |
           *(uint *)(&DAT_1e5dd210030 + (ulonglong)(uVar4 >> 0xc & 0xf) * 4)) << 6 |
          *(uint *)(&DAT_1e5dd210030 + (ulonglong)(uVar4 >> 0x19 & 0xf) * 4)) & 0xfffffff;
  uVar2 = 0;
  do {
    if ((uVar2 < 0x10) && ((0x8103U >> (uVar2 & 0x1f) & 1) != 0)) {
      uVar7 = uVar6 >> 0x1b | uVar6 * 2;
      uVar5 = uVar4 * 2;
      uVar3 = uVar4 >> 0x1b;
    }
    else {
      uVar7 = uVar6 >> 0x1a | uVar6 * 4;
      uVar5 = uVar4 * 4;
      uVar3 = uVar4 >> 0x1a;
    }
    uVar6 = uVar7 & 0xfffffff;
    uVar1 = uVar5 & 0xfffffff;
    uVar4 = uVar3 | uVar1;
    *param_1 = (((((((((uVar1 >> 2 & 0x2000000 | uVar5 & 0x1000000) >> 6 | uVar5 & 0x100000) >> 4 |
                     uVar5 & 0x800000) >> 1 | uVar5 & 0x4000000) >> 3 | uVar7 & 0x4000000 |
                   uVar5 & 0x4000) >> 5 | uVar5 & 0x400) >> 1 | uVar5 & 0x10000) >> 1 | uVar5 & 0x40
                ) >> 2 | uVar5 & 0x800 | uVar7 & 0x200000) >> 1 |
               ((((((((uVar7 & 1) << 10 | uVar7 & 0x82) << 4 | uVar7 & 0x2000) << 4 | uVar7 & 0x100)
                   * 2 | uVar7 & 0x1000) << 3 | uVar5 & 0x20 | uVar7 & 0x40000) << 2 |
                uVar7 & 0x2400000) << 2 | uVar7 & 0x8000) << 2 | uVar5 & 0x100;
    uVar2 = uVar2 + 1;
    param_1[1] = (((((((((((uVar7 & 0x10) << 5 | uVar7 & 0x800) * 2 | uVar7 & 0x20) * 2 |
                        uVar7 & 0x4004) << 4 | uVar7 & 0x200) * 2 | uVar7 & 0x20000) << 2 |
                     uVar5 & 0x10) * 2 | (uVar3 | uVar5) & 2) << 4 | uVar7 & 0x10000) * 2 |
                  uVar3 & 1) * 2 | uVar7 & 0x800000) * 2 |
                 (((((((uVar1 >> 7 & 0x8000 | uVar5 & 0x2020000) >> 5 | uVar5 & 0x80000) >> 2 |
                     uVar5 & 0x1000) >> 1 | uVar7 & 0x1000000) >> 2 | uVar7 & 0x100000) >> 1 |
                  uVar5 & 0x88) >> 1 | uVar5 & 0x8000 | uVar7 & 0x8000000) >> 2 | uVar5 & 0x200;
    param_1 = param_1 + 2;
  } while ((int)uVar2 < 0x10);
  return;
}

