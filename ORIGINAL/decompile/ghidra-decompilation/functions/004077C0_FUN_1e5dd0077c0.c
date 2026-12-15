/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0077c0
 * RVA: 0x4077C0
 * Ghidra symbol: FUN_1e5dd0077c0
 * Signature: undefined FUN_1e5dd0077c0(void)
 */

undefined8 FUN_1e5dd0077c0(ulonglong param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulonglong uVar3;
  longlong lVar4;
  char *pcVar5;
  
  if ((longlong)param_1 < 100000) {
    pcVar5 = "%5lld";
  }
  else if ((longlong)param_1 < 0x9c4000) {
    param_1 = param_1 >> 10;
    pcVar5 = "%4lldk";
  }
  else {
    if ((longlong)param_1 < 0x6400000) {
      uVar3 = CONCAT44(0,(uint)param_1 & 0xfffff);
      pcVar5 = "%2lld.%0lldM";
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar3;
      lVar4 = SUB168(ZEXT816(0x400078002d0010e1) * auVar1,8);
      uVar3 = (uVar3 - lVar4 >> 1) + lVar4 >> 0x10;
      param_1 = param_1 >> 0x14;
LAB_1e5dd00782e:
      FUN_1e5dcfe9aa0(param_2,6,pcVar5,param_1,uVar3);
      return param_2;
    }
    if ((longlong)param_1 < 0x271000000) {
      param_1 = param_1 >> 0x14;
      pcVar5 = "%4lldM";
    }
    else {
      if ((longlong)param_1 < 0x1900000000) {
        uVar3 = CONCAT44(0,(uint)param_1 & 0x3fffffff);
        pcVar5 = "%2lld.%0lldG";
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar3;
        lVar4 = SUB168(ZEXT816(0x4000001400000141) * auVar2,8);
        uVar3 = (uVar3 - lVar4 >> 1) + lVar4 >> 0x1a;
        param_1 = param_1 >> 0x1e;
        goto LAB_1e5dd00782e;
      }
      if ((longlong)param_1 < 0x9c400000000) {
        param_1 = param_1 >> 0x1e;
        pcVar5 = "%4lldG";
      }
      else if ((longlong)param_1 < 0x27100000000000) {
        param_1 = param_1 >> 0x28;
        pcVar5 = "%4lldT";
      }
      else {
        param_1 = param_1 >> 0x32;
        pcVar5 = "%4lldP";
      }
    }
  }
  FUN_1e5dcfe9aa0(param_2,6,pcVar5,param_1);
  return param_2;
}

