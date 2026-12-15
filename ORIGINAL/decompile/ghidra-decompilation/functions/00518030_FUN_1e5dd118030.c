/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd118030
 * RVA: 0x518030
 * Ghidra symbol: FUN_1e5dd118030
 * Signature: undefined FUN_1e5dd118030(void)
 */

undefined8 FUN_1e5dd118030(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar1 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  lVar4 = 2;
  uVar5 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
  lVar3 = 2;
  uVar2 = (uVar1 >> 4 ^ uVar5) & 0xf0f0f0f;
  uVar5 = uVar5 ^ uVar2;
  uVar1 = uVar1 ^ uVar2 << 4;
  uVar2 = uVar1 >> 0x10 ^ uVar5;
  uVar5 = uVar5 ^ uVar2 & 0xffff;
  uVar1 = uVar1 ^ uVar2 << 0x10;
  uVar2 = (uVar5 >> 2 ^ uVar1) & 0x33333333;
  uVar1 = uVar1 ^ uVar2;
  uVar5 = uVar5 ^ uVar2 * 4;
  uVar2 = (uVar5 >> 8 ^ uVar1) & 0xff00ff;
  uVar1 = uVar1 ^ uVar2;
  uVar5 = uVar5 ^ uVar2 << 8;
  uVar5 = uVar5 >> 0x1f | uVar5 * 2;
  uVar2 = (uVar5 ^ uVar1) & 0xaaaaaaaa;
  uVar5 = uVar5 ^ uVar2;
  uVar1 = uVar1 ^ uVar2;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  do {
    uVar2 = uVar5 ^ *param_1;
    uVar6 = (uVar5 >> 4 | uVar5 << 0x1c) ^ param_1[1];
    uVar1 = uVar1 ^ *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar1 ^ param_1[2];
    uVar2 = (uVar1 >> 4 | uVar1 << 0x1c) ^ param_1[3];
    uVar5 = uVar5 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar5 ^ param_1[4];
    uVar2 = (uVar5 >> 4 | uVar5 << 0x1c) ^ param_1[5];
    uVar1 = uVar1 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar1 ^ param_1[6];
    uVar2 = (uVar1 >> 4 | uVar1 << 0x1c) ^ param_1[7];
    uVar5 = uVar5 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar5 ^ param_1[8];
    uVar2 = (uVar5 >> 4 | uVar5 << 0x1c) ^ param_1[9];
    uVar1 = uVar1 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar1 ^ param_1[10];
    uVar2 = (uVar1 >> 4 | uVar1 << 0x1c) ^ param_1[0xb];
    uVar5 = uVar5 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar5 ^ param_1[0xc];
    uVar2 = (uVar5 >> 4 | uVar5 << 0x1c) ^ param_1[0xd];
    uVar1 = uVar1 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar1 ^ param_1[0xe];
    uVar2 = (uVar1 >> 4 | uVar1 << 0x1c) ^ param_1[0xf];
    param_1 = param_1 + 0x10;
    uVar5 = uVar5 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  lVar3 = 2;
  do {
    uVar6 = uVar1 ^ *param_1;
    uVar2 = (uVar1 >> 4 | uVar1 << 0x1c) ^ param_1[1];
    uVar5 = uVar5 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar5 ^ param_1[2];
    uVar2 = (uVar5 >> 4 | uVar5 << 0x1c) ^ param_1[3];
    uVar1 = uVar1 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar1 ^ param_1[4];
    uVar2 = (uVar1 >> 4 | uVar1 << 0x1c) ^ param_1[5];
    uVar5 = uVar5 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar5 ^ param_1[6];
    uVar2 = (uVar5 >> 4 | uVar5 << 0x1c) ^ param_1[7];
    uVar1 = uVar1 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar1 ^ param_1[8];
    uVar2 = (uVar1 >> 4 | uVar1 << 0x1c) ^ param_1[9];
    uVar5 = uVar5 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar5 ^ param_1[10];
    uVar2 = (uVar5 >> 4 | uVar5 << 0x1c) ^ param_1[0xb];
    uVar1 = uVar1 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar1 ^ param_1[0xc];
    uVar2 = (uVar1 >> 4 | uVar1 << 0x1c) ^ param_1[0xd];
    uVar5 = uVar5 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar5 ^ param_1[0xe];
    uVar2 = (uVar5 >> 4 | uVar5 << 0x1c) ^ param_1[0xf];
    param_1 = param_1 + 0x10;
    uVar1 = uVar1 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  do {
    uVar6 = uVar5 ^ *param_1;
    uVar2 = (uVar5 >> 4 | uVar5 << 0x1c) ^ param_1[1];
    uVar1 = uVar1 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar1 ^ param_1[2];
    uVar2 = (uVar1 >> 4 | uVar1 << 0x1c) ^ param_1[3];
    uVar5 = uVar5 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar5 ^ param_1[4];
    uVar2 = (uVar5 >> 4 | uVar5 << 0x1c) ^ param_1[5];
    uVar1 = uVar1 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar1 ^ param_1[6];
    uVar2 = (uVar1 >> 4 | uVar1 << 0x1c) ^ param_1[7];
    uVar5 = uVar5 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar5 ^ param_1[8];
    uVar2 = (uVar5 >> 4 | uVar5 << 0x1c) ^ param_1[9];
    uVar1 = uVar1 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar1 ^ param_1[10];
    uVar2 = (uVar1 >> 4 | uVar1 << 0x1c) ^ param_1[0xb];
    uVar5 = uVar5 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar5 ^ param_1[0xc];
    uVar2 = (uVar5 >> 4 | uVar5 << 0x1c) ^ param_1[0xd];
    uVar1 = uVar1 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    uVar6 = uVar1 ^ param_1[0xe];
    uVar2 = (uVar1 >> 4 | uVar1 << 0x1c) ^ param_1[0xf];
    param_1 = param_1 + 0x10;
    uVar5 = uVar5 ^ *(uint *)(&DAT_1e5dd20f7f0 + (ulonglong)(uVar2 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f9f0 + (ulonglong)(uVar2 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fbf0 + (ulonglong)(uVar2 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20f8f0 + (ulonglong)(uVar6 >> 0x18 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20faf0 + (ulonglong)(uVar6 >> 0x10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fcf0 + (ulonglong)(uVar6 >> 8 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fdf0 + (ulonglong)(uVar2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_1e5dd20fef0 + (ulonglong)(uVar6 & 0x3f) * 4);
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  uVar5 = uVar5 << 0x1f | uVar5 >> 1;
  uVar2 = (uVar5 ^ uVar1) & 0xaaaaaaaa;
  uVar5 = uVar5 ^ uVar2;
  uVar2 = uVar1 << 0x1f | (uVar1 ^ uVar2) >> 1;
  uVar1 = (uVar2 >> 8 ^ uVar5) & 0xff00ff;
  uVar5 = uVar5 ^ uVar1;
  uVar2 = uVar2 ^ uVar1 << 8;
  uVar1 = (uVar2 >> 2 ^ uVar5) & 0x33333333;
  uVar5 = uVar5 ^ uVar1;
  uVar2 = uVar2 ^ uVar1 * 4;
  uVar1 = uVar5 >> 0x10 ^ uVar2;
  uVar2 = uVar2 ^ uVar1 & 0xffff;
  uVar5 = uVar5 ^ uVar1 << 0x10;
  uVar1 = (uVar5 >> 4 ^ uVar2) & 0xf0f0f0f;
  uVar2 = uVar2 ^ uVar1;
  uVar5 = uVar5 ^ uVar1 << 4;
  *param_3 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
  param_3[1] = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
  return 0;
}

