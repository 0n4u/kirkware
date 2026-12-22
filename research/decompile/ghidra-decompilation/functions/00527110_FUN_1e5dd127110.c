/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd127110
 * RVA: 0x527110
 * Ghidra symbol: FUN_1e5dd127110
 * Signature: undefined FUN_1e5dd127110(void)
 */

int FUN_1e5dd127110(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar5 = (uint)*param_1 & 0x7f;
  *(undefined1 *)((ulonglong)uVar5 + 0x50 + (longlong)param_1) = 0x80;
  uVar5 = uVar5 + 1;
  lVar4 = (longlong)param_1 + (ulonglong)uVar5 + 0x50;
  if (uVar5 < 0x71) {
    FUN_1e5dd16b110(lVar4,0,0x70 - uVar5);
  }
  else {
    FUN_1e5dd16b110(lVar4,0,0x80 - uVar5);
    iVar3 = FUN_1e5dd126630(param_1,param_1 + 10);
    if (iVar3 != 0) goto LAB_1e5dd12724b;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
  }
  uVar2 = *param_1;
  uVar6 = param_1[1] << 3;
  uVar1 = uVar2 * 8;
  param_1[0x19] =
       (uVar2 & 0x1fffffffffffffff) >> 0x35 | (uVar1 & 0xff000000000000) >> 0x28 |
       (uVar1 & 0xff0000000000) >> 0x18 | (uVar1 & 0xff00000000) >> 8 | (uVar1 & 0xff000000) << 8 |
       (uVar1 & 0xff0000) << 0x18 | (uVar1 & 0xff00) << 0x28 | uVar2 << 0x3b;
  param_1[0x18] =
       (param_1[1] & 0x1fffffffffffffff) >> 0x35 | (uVar6 & 0xff000000000000) >> 0x28 |
       (uVar6 & 0xff0000000000) >> 0x18 | (uVar6 & 0xff00000000) >> 8 | (uVar6 & 0xff000000) << 8 |
       (uVar6 & 0xff0000) << 0x18 | (uVar6 & 0xff00) << 0x28 | (uVar6 | uVar2 >> 0x3d) << 0x38;
  iVar3 = FUN_1e5dd126630(param_1,param_1 + 10);
  if (iVar3 == 0) {
    uVar1 = param_1[2];
    *param_2 = uVar1 >> 0x38 | (uVar1 & 0xff000000000000) >> 0x28 | (uVar1 & 0xff0000000000) >> 0x18
               | (uVar1 & 0xff00000000) >> 8 | (uVar1 & 0xff000000) << 8 |
               (uVar1 & 0xff0000) << 0x18 | (uVar1 & 0xff00) << 0x28 | uVar1 << 0x38;
    uVar1 = param_1[3];
    param_2[1] = uVar1 >> 0x38 | (uVar1 & 0xff000000000000) >> 0x28 |
                 (uVar1 & 0xff0000000000) >> 0x18 | (uVar1 & 0xff00000000) >> 8 |
                 (uVar1 & 0xff000000) << 8 | (uVar1 & 0xff0000) << 0x18 | (uVar1 & 0xff00) << 0x28 |
                 uVar1 << 0x38;
    uVar1 = param_1[4];
    param_2[2] = uVar1 >> 0x38 | (uVar1 & 0xff000000000000) >> 0x28 |
                 (uVar1 & 0xff0000000000) >> 0x18 | (uVar1 & 0xff00000000) >> 8 |
                 (uVar1 & 0xff000000) << 8 | (uVar1 & 0xff0000) << 0x18 | (uVar1 & 0xff00) << 0x28 |
                 uVar1 << 0x38;
    uVar1 = param_1[5];
    param_2[3] = uVar1 >> 0x38 | (uVar1 & 0xff000000000000) >> 0x28 |
                 (uVar1 & 0xff0000000000) >> 0x18 | (uVar1 & 0xff00000000) >> 8 |
                 (uVar1 & 0xff000000) << 8 | (uVar1 & 0xff0000) << 0x18 | (uVar1 & 0xff00) << 0x28 |
                 uVar1 << 0x38;
    uVar1 = param_1[6];
    param_2[4] = uVar1 >> 0x38 | (uVar1 & 0xff000000000000) >> 0x28 |
                 (uVar1 & 0xff0000000000) >> 0x18 | (uVar1 & 0xff00000000) >> 8 |
                 (uVar1 & 0xff000000) << 8 | (uVar1 & 0xff0000) << 0x18 | (uVar1 & 0xff00) << 0x28 |
                 uVar1 << 0x38;
    uVar1 = param_1[7];
    param_2[5] = uVar1 >> 0x38 | (uVar1 & 0xff000000000000) >> 0x28 |
                 (uVar1 & 0xff0000000000) >> 0x18 | (uVar1 & 0xff00000000) >> 8 |
                 (uVar1 & 0xff000000) << 8 | (uVar1 & 0xff0000) << 0x18 | (uVar1 & 0xff00) << 0x28 |
                 uVar1 << 0x38;
    if ((uint)param_1[0x1a] == 0) {
      uVar1 = param_1[8];
      param_2[6] = uVar1 >> 0x38 | (uVar1 & 0xff000000000000) >> 0x28 |
                   (uVar1 & 0xff0000000000) >> 0x18 | (uVar1 & 0xff00000000) >> 8 |
                   (uVar1 & 0xff000000) << 8 | (uVar1 & 0xff0000) << 0x18 | (uVar1 & 0xff00) << 0x28
                   | uVar1 << 0x38;
      uVar1 = param_1[9];
      param_2[7] = uVar1 >> 0x38 | (uVar1 & 0xff000000000000) >> 0x28 |
                   (uVar1 & 0xff0000000000) >> 0x18 | (uVar1 & 0xff00000000) >> 8 |
                   (uVar1 & 0xff000000) << 8 | (uVar1 & 0xff0000) << 0x18 | (uVar1 & 0xff00) << 0x28
                   | uVar1 << 0x38;
    }
    iVar3 = 0;
  }
LAB_1e5dd12724b:
  FUN_1e5dd1016b0(param_1,0xd8);
  return iVar3;
}

