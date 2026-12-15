/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1215f0
 * RVA: 0x5215F0
 * Ghidra symbol: FUN_1e5dd1215f0
 * Signature: undefined FUN_1e5dd1215f0(void)
 */

int FUN_1e5dd1215f0(uint *param_1,uint *param_2)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  
  uVar3 = *param_1;
  *(undefined1 *)((ulonglong)(uVar3 & 0x3f) + 0x18 + (longlong)param_1) = 0x80;
  uVar3 = (uVar3 & 0x3f) + 1;
  lVar2 = (longlong)param_1 + (ulonglong)uVar3 + 0x18;
  if (uVar3 < 0x39) {
    FUN_1e5dd16b110(lVar2,0,0x38 - uVar3);
  }
  else {
    FUN_1e5dd16b110(lVar2,0,0x40 - uVar3);
    iVar1 = FUN_1e5dd120b50(param_1,param_1 + 6);
    if (iVar1 != 0) goto LAB_1e5dd1216be;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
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
  }
  param_1[0x14] = *param_1 * 8;
  param_1[0x15] = param_1[1] << 3 | *param_1 >> 0x1d;
  iVar1 = FUN_1e5dd120b50(param_1,param_1 + 6);
  if (iVar1 == 0) {
    *param_2 = param_1[2];
    param_2[1] = param_1[3];
    param_2[2] = param_1[4];
    param_2[3] = param_1[5];
  }
LAB_1e5dd1216be:
  FUN_1e5dd1016b0(param_1,0x58);
  return iVar1;
}

