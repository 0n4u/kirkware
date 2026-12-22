/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd7b70
 * RVA: 0x1D7B70
 * Ghidra symbol: FUN_1e5dcdd7b70
 * Signature: undefined FUN_1e5dcdd7b70(void)
 */

undefined8 FUN_1e5dcdd7b70(uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  byte *pbVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  byte local_18;
  byte local_17 [15];
  
  lVar6 = DAT_1e5dd3ea8c8;
  if ((*(char *)(DAT_1e5dd3ea8c8 + 0x4d31) == '\0') && (*(char *)(DAT_1e5dd3ea8c8 + 0x4d32) == '\0')
     ) {
    FUN_1e5dcdc65b0(&local_18,0x10,"##Tooltip_%02d",(int)*(short *)(DAT_1e5dd3ea8c8 + 0x5e64));
    if ((param_1 & 2) == 0) goto LAB_1e5dcdd7cef;
  }
  else {
    fVar1 = *(float *)(DAT_1e5dd3ea8c8 + 0x39c4);
    sVar4 = *(short *)(DAT_1e5dd3ea8c8 + 0x5e64);
    fVar2 = *(float *)(DAT_1e5dd3ea8c8 + 0xe4c);
    fVar3 = *(float *)(DAT_1e5dd3ea8c8 + 0xe48);
    *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4a10) = 0;
    *(undefined4 *)(lVar6 + 0x49fc) = 1;
    *(float *)(lVar6 + 0x4a0c) = fVar1 * 10.0 + fVar2;
    *(float *)(lVar6 + 0x4a08) = fVar1 * 16.0 + fVar3;
    *(uint *)(lVar6 + 0x49f8) = *(uint *)(lVar6 + 0x49f8) | 0x41;
    *(float *)(lVar6 + 0x4a58) = *(float *)(lVar6 + 0x3a60) * 0.6;
    FUN_1e5dcdc65b0(&local_18,0x10,"##Tooltip_%02d",(int)sVar4);
  }
  uVar8 = 0xffffffff;
  pbVar5 = local_17;
  while (local_18 != 0) {
    if (((local_18 == 0x23) && (*pbVar5 == 0x23)) && (pbVar5[1] == 0x23)) {
      uVar8 = 0xffffffff;
    }
    uVar8 = uVar8 >> 8 ^
            *(uint *)(&DAT_1e5dd256440 + ((ulonglong)(uVar8 & 0xff) ^ (ulonglong)local_18) * 4);
    local_18 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  }
  lVar7 = FUN_1e5dcdcdf30(~uVar8);
  if ((lVar7 != 0) && (*(char *)(lVar7 + 0xb6) != '\0')) {
    *(undefined1 *)(lVar7 + 0xbb) = 1;
    *(undefined1 *)(lVar7 + 0xbd) = 1;
    *(undefined1 *)(lVar7 + 0xd8) = 1;
    *(short *)(lVar6 + 0x5e64) = *(short *)(lVar6 + 0x5e64) + 1;
    FUN_1e5dcdc65b0(&local_18,0x10,"##Tooltip_%02d",(int)*(short *)(lVar6 + 0x5e64));
  }
LAB_1e5dcdd7cef:
  FUN_1e5dcdd0520(&local_18,0,0x20c0347);
  return 1;
}

