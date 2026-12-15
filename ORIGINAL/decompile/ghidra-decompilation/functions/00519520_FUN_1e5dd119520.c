/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd119520
 * RVA: 0x519520
 * Ghidra symbol: FUN_1e5dd119520
 * Signature: undefined FUN_1e5dd119520(void)
 */

undefined8 FUN_1e5dd119520(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar1 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  lVar3 = 2;
  uVar4 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
  uVar2 = (uVar1 >> 4 ^ uVar4) & 0xf0f0f0f;
  uVar4 = uVar4 ^ uVar2;
  uVar1 = uVar1 ^ uVar2 << 4;
  uVar2 = uVar1 >> 0x10 ^ uVar4;
  uVar4 = uVar4 ^ uVar2 & 0xffff;
  uVar1 = uVar1 ^ uVar2 << 0x10;
  uVar2 = (uVar4 >> 2 ^ uVar1) & 0x33333333;
  uVar1 = uVar1 ^ uVar2;
  uVar4 = uVar4 ^ uVar2 * 4;
  uVar2 = (uVar4 >> 8 ^ uVar1) & 0xff00ff;
  uVar1 = uVar1 ^ uVar2;
  uVar4 = uVar4 ^ uVar2 << 8;
  uVar4 = uVar4 >> 0x1f | uVar4 * 2;
  uVar2 = (uVar4 ^ uVar1) & 0xaaaaaaaa;
  uVar4 = uVar4 ^ uVar2;
  uVar1 = uVar1 ^ uVar2;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  do {
    uVar5 = uVar4 ^ *param_1;
    uVar2 = (uVar4 >> 4 | uVar4 << 0x1c) ^ param_1[1];
    uVar1 = uVar1 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar5 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar5 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar5 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar5 & 0x3f) * 4);
    uVar5 = uVar1 ^ param_1[2];
    uVar2 = (uVar1 >> 4 | uVar1 << 0x1c) ^ param_1[3];
    uVar4 = uVar4 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar5 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar5 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar5 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar5 & 0x3f) * 4);
    uVar5 = uVar4 ^ param_1[4];
    uVar2 = (uVar4 >> 4 | uVar4 << 0x1c) ^ param_1[5];
    uVar1 = uVar1 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar5 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar5 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar5 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar5 & 0x3f) * 4);
    uVar5 = uVar1 ^ param_1[6];
    uVar2 = (uVar1 >> 4 | uVar1 << 0x1c) ^ param_1[7];
    uVar4 = uVar4 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar5 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar5 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar5 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar5 & 0x3f) * 4);
    uVar5 = uVar4 ^ param_1[8];
    uVar2 = (uVar4 >> 4 | uVar4 << 0x1c) ^ param_1[9];
    uVar1 = uVar1 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar5 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar5 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar5 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar5 & 0x3f) * 4);
    uVar5 = uVar1 ^ param_1[10];
    uVar2 = (uVar1 >> 4 | uVar1 << 0x1c) ^ param_1[0xb];
    uVar4 = uVar4 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar5 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar5 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar5 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar5 & 0x3f) * 4);
    uVar5 = uVar4 ^ param_1[0xc];
    uVar2 = (uVar4 >> 4 | uVar4 << 0x1c) ^ param_1[0xd];
    uVar1 = uVar1 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar5 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar5 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar5 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar5 & 0x3f) * 4);
    uVar5 = uVar1 ^ param_1[0xe];
    uVar2 = (uVar1 >> 4 | uVar1 << 0x1c) ^ param_1[0xf];
    param_1 = param_1 + 0x10;
    uVar4 = uVar4 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar5 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar5 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar5 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar5 & 0x3f) * 4);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  uVar4 = uVar4 << 0x1f | uVar4 >> 1;
  uVar2 = (uVar4 ^ uVar1) & 0xaaaaaaaa;
  uVar4 = uVar4 ^ uVar2;
  uVar2 = uVar1 << 0x1f | (uVar1 ^ uVar2) >> 1;
  uVar1 = (uVar2 >> 8 ^ uVar4) & 0xff00ff;
  uVar4 = uVar4 ^ uVar1;
  uVar2 = uVar2 ^ uVar1 << 8;
  uVar1 = (uVar2 >> 2 ^ uVar4) & 0x33333333;
  uVar4 = uVar4 ^ uVar1;
  uVar2 = uVar2 ^ uVar1 * 4;
  uVar1 = uVar4 >> 0x10 ^ uVar2;
  uVar2 = uVar2 ^ uVar1 & 0xffff;
  uVar4 = uVar4 ^ uVar1 << 0x10;
  uVar1 = (uVar4 >> 4 ^ uVar2) & 0xf0f0f0f;
  uVar2 = uVar2 ^ uVar1;
  uVar4 = uVar4 ^ uVar1 << 4;
  *param_3 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  param_3[1] = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
  return 0;
}

