/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1661a0
 * RVA: 0x5661A0
 * Ghidra symbol: FUN_1e5dd1661a0
 * Signature: undefined FUN_1e5dd1661a0(void)
 */

ulonglong FUN_1e5dd1661a0(ulonglong param_1)

{
  float fVar1;
  uint uVar2;
  ulonglong uVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = (float)param_1;
  uVar5 = (uint)(param_1 >> 0x20);
  fVar7 = 0.0;
  uVar2 = (uint)((param_1 & 0xffffffff) >> 0x17) & 0xff;
  if (0x7f800000 < (uint)ABS(fVar1)) {
    uVar3 = FUN_1e5dd0e06d0();
    return uVar3;
  }
  if (uVar2 < 0x65) {
    FUN_1e5dd0e4490(0x20);
    return 0x3fc90fdb;
  }
  if (uVar2 < 0x7f) {
    fVar4 = fVar1;
    if ((int)fVar1 < 0) {
      fVar4 = -fVar1;
      uVar5 = uVar5 ^ 0x80000000;
    }
    if (uVar2 < 0x7e) {
      fVar6 = fVar4 * fVar4;
    }
    else {
      fVar6 = (1.0 - fVar4) * 0.5;
      uVar5 = 0;
      fVar7 = SQRT(fVar6);
      fVar4 = fVar7;
    }
    fVar8 = ((((-0.013381929 - fVar6 * 0.0039613745) * fVar6 - 0.05652987) * fVar6 + 0.1841616) *
            fVar6) / (1.1049696 - fVar6 * 0.8364113);
    if (uVar2 < 0x7e) {
      return (ulonglong)(uint)(1.5707964 - (fVar1 - (6.123234e-17 - fVar8 * fVar1)));
    }
    if (-1 < (int)fVar1) {
      fVar1 = (float)((uint)fVar7 & 0xffff0000);
      fVar7 = (fVar6 - fVar1 * fVar1) / (fVar1 + fVar7);
      return CONCAT44(uVar5,(fVar4 + fVar4) * fVar8 + fVar7 + fVar7 + fVar1 + fVar1);
    }
    fVar7 = (fVar4 * fVar8 - 6.123234e-17) + fVar7;
    return (ulonglong)(uint)(3.1415927 - (fVar7 + fVar7));
  }
  if (fVar1 == 1.0) {
    return 0;
  }
  if (fVar1 != -1.0) {
    uVar3 = FUN_1e5dd0e0570("acosf",0xd,0xffc00000,1,8,0x21,fVar1,0,1);
    return uVar3;
  }
  FUN_1e5dd0e4490(0x20);
  return 0x40490fdb;
}

