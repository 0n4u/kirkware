/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf753e0
 * RVA: 0x3753E0
 * Ghidra symbol: FUN_1e5dcf753e0
 * Signature: undefined FUN_1e5dcf753e0(void)
 */

ulonglong FUN_1e5dcf753e0(int param_1,int param_2)

{
  undefined1 auVar1 [12];
  int iVar2;
  undefined1 auVar3 [12];
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  
  iVar7 = (param_1 >> 0x1f & 0xfffffffeU) + 1;
  uVar6 = -(longlong)param_2;
  if (-1 < param_2) {
    uVar6 = (longlong)param_2;
  }
  iVar2 = -iVar7;
  if (-1 < param_2) {
    iVar2 = iVar7;
  }
  if (uVar6 != 0) {
    lVar5 = -(longlong)param_1;
    if (-1 < param_1) {
      lVar5 = (longlong)param_1;
    }
    auVar1._8_4_ = 0;
    auVar1._0_8_ = uVar6;
    auVar3._8_4_ = 0;
    auVar3._0_8_ = lVar5 * 0x10000 + (uVar6 >> 1);
    uVar6 = (ulonglong)(uint)-SUB124(auVar3 / auVar1,0);
    if (-1 < iVar2) {
      uVar6 = SUB128(auVar3 / auVar1,0) & 0xffffffff;
    }
    return uVar6;
  }
  uVar4 = 0x80000001;
  if (-1 < iVar2) {
    uVar4 = 0x7fffffff;
  }
  return (ulonglong)uVar4;
}

