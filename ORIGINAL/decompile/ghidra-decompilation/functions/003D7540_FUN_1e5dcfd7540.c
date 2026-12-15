/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd7540
 * RVA: 0x3D7540
 * Ghidra symbol: FUN_1e5dcfd7540
 * Signature: undefined FUN_1e5dcfd7540(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcfd7540(undefined4 *param_1)

{
  uint uVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_4038 [32];
  undefined1 local_4018 [16384];
  ulonglong local_18 [2];
  
  local_18[1] = 0x1e5dcfd754c;
  local_18[0] = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_4038;
  uVar1 = param_1[0x26];
  *(undefined1 **)(param_1 + 6) = local_4018;
  *(ulonglong **)(param_1 + 8) = local_18;
  uVar5 = 0x100;
  uVar4 = 0xc;
  if ((uVar1 & 0x100) == 0) {
    uVar4 = 6;
    uVar5 = 0x20;
  }
  *param_1 = uVar4;
  param_1[4] = uVar5;
  iVar6 = 1 << (sbyte)uVar4;
  param_1[1] = iVar6;
  param_1[2] = iVar6 >> 1;
  bVar2 = 0;
  param_1[3] = iVar6 >> 6;
  *(undefined1 *)(param_1 + 0xf) = 0;
  if ((uVar1 & 8) != 0) {
    *(undefined1 *)(param_1 + 0xf) = 2;
    bVar2 = 2;
  }
  if ((uVar1 & 0x10) != 0) {
    bVar2 = bVar2 | 4;
    *(byte *)(param_1 + 0xf) = bVar2;
  }
  if ((uVar1 & 0x20) == 0) {
    *(byte *)(param_1 + 0xf) = bVar2 | 1;
  }
  *(undefined1 **)(param_1 + 0x30) = &LAB_1e5dcfd7a80;
  *(undefined1 **)(param_1 + 0x32) = &LAB_1e5dcfd7aa0;
  *(code **)(param_1 + 0x34) = FUN_1e5dcfd79d0;
  *(undefined1 **)(param_1 + 0x36) = &LAB_1e5dcfd7b40;
  uVar3 = FUN_1e5dcfd76b0(param_1,0,0,param_1[0x28]);
  if ((int)uVar3 == 0) {
    if ((param_1[0x26] & 0x200) == 0) {
      *(code **)(param_1 + 0x30) = _guard_check_icall;
      *(code **)(param_1 + 0x32) = FUN_1e5dcfd7100;
      *(code **)(param_1 + 0x34) = FUN_1e5dcfd7030;
      *(code **)(param_1 + 0x36) = _guard_check_icall;
      uVar3 = FUN_1e5dcfd76b0(param_1,1,0,param_1[0x29]);
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}

