/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd9b80
 * RVA: 0x3D9B80
 * Ghidra symbol: FUN_1e5dcfd9b80
 * Signature: undefined FUN_1e5dcfd9b80(void)
 */

undefined8 FUN_1e5dcfd9b80(longlong param_1,int param_2,int param_3,uint param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lVar14;
  undefined8 local_38;
  
  local_38 = 0;
  if ((((0 < param_2) && (param_2 < (int)(param_4 - 1))) && (0 < param_3)) &&
     (param_3 < param_5 + -1)) {
    bVar1 = *(byte *)(param_1 + 0x1c);
    lVar14 = (longlong)(int)param_4;
    uVar7 = (uint)*(byte *)(param_1 + 0xc + (longlong)(int)~param_4 * 0x10);
    bVar2 = *(byte *)(lVar14 * 0x10 + 0xc + param_1);
    bVar3 = *(byte *)(param_1 + lVar14 * -0x10 + 0xc);
    bVar4 = *(byte *)(param_1 + 0xc);
    uVar5 = (uint)bVar4;
    uVar6 = (uint)*(byte *)(param_1 + -4 + lVar14 * 0x10);
    uVar8 = (uint)*(byte *)(param_1 + 0xc + (longlong)(int)(1 - param_4) * 0x10);
    iVar13 = (uint)*(byte *)(param_1 + 0x1c + lVar14 * 0x10) * 0x100;
    iVar9 = FUN_1e5dcf77760((ulonglong)*(byte *)(param_1 + -4) << 8,0x16a09);
    iVar10 = FUN_1e5dcf77760((ulonglong)bVar1 << 8,0x16a09);
    local_38 = CONCAT44(local_38._4_4_,
                        iVar10 + ((iVar13 + uVar6 * -0x100 + uVar7 * -0x100 + uVar8 * 0x100) - iVar9
                                 ));
    iVar9 = FUN_1e5dcf77760((ulonglong)bVar3 << 8,0x16a09);
    iVar10 = FUN_1e5dcf77760((ulonglong)bVar2 << 8,0x16a09);
    local_38 = CONCAT44(iVar10 + ((iVar13 + uVar7 * -0x100 + uVar8 * -0x100 + uVar6 * 0x100) - iVar9
                                 ),(int)local_38);
    FUN_1e5dcf7ad20(&local_38);
    uVar12 = local_38 & 0xffffffff;
    if (((int)local_38 == 0) || (local_38._4_4_ == 0)) {
      iVar9 = uVar5 * -0x100 + 0x8000;
    }
    else {
      iVar9 = -(int)local_38;
      if (-(int)local_38 < 0) {
        iVar9 = (int)local_38;
      }
      iVar10 = -local_38._4_4_;
      if (-local_38._4_4_ < 0) {
        iVar10 = local_38._4_4_;
      }
      iVar13 = iVar9;
      if (iVar9 < iVar10) {
        iVar13 = iVar10;
        iVar10 = iVar9;
      }
      iVar9 = FUN_1e5dcf753e0(iVar10,iVar13);
      if ((int)(uVar5 * 0x100) < iVar9 / 2) {
        uVar11 = FUN_1e5dcf77760(iVar10,(ulonglong)bVar4 << 8);
        iVar9 = FUN_1e5dcf77760(iVar13,uVar11);
        iVar9 = FUN_1e5dcf79db0(iVar9 * 2);
        iVar9 = (iVar10 + iVar13) / 2 - iVar9;
        uVar12 = local_38 & 0xffffffff;
      }
      else if ((int)(uVar5 * 0x100) < 0x10000 - iVar9 / 2) {
        iVar9 = FUN_1e5dcf77760(uVar5 * -0x100 + 0x8000,iVar13);
        uVar12 = local_38 & 0xffffffff;
      }
      else {
        uVar11 = FUN_1e5dcf77760(iVar10,uVar5 * -0x100 + 0x10000);
        iVar9 = FUN_1e5dcf77760(iVar13,uVar11);
        iVar9 = FUN_1e5dcf79db0(iVar9 * 2);
        uVar12 = local_38 & 0xffffffff;
        iVar9 = iVar9 - (iVar10 + iVar13) / 2;
      }
    }
    uVar11 = FUN_1e5dcf77760(uVar12,iVar9);
    local_38 = CONCAT44(local_38._4_4_,uVar11);
    uVar11 = FUN_1e5dcf77760(local_38._4_4_,iVar9);
    local_38 = CONCAT44(uVar11,(int)local_38);
  }
  return local_38;
}

