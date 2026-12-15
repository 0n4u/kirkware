/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd059510
 * RVA: 0x459510
 * Ghidra symbol: FUN_1e5dd059510
 * Signature: undefined FUN_1e5dd059510(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_1e5dd059510(undefined8 param_1,longlong param_2,ulonglong param_3,undefined8 param_4,
               longlong param_5,ulonglong param_6,undefined8 *param_7,undefined1 (*param_8) [16])

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  ulonglong uVar3;
  undefined1 (*pauVar4) [16];
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78 [16];
  undefined8 local_68;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined1 local_58 [16];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  uVar3 = param_3 + 0xf >> 4;
  if ((((param_6 < 0xffffffffffffff20) && (param_3 < 0xffffffffffffff20)) &&
      (param_6 + 0xf >> 4 <= param_6)) && ((uVar3 <= param_3 && (uVar3 < 0xfffffffe)))) {
    local_68 = *param_7;
    uStack_60 = *(uint *)(param_7 + 1);
    local_88 = 0;
    uStack_80 = 0;
    FUN_1e5dd059ac0(param_8,&local_88,param_5,param_6 & 0xfffffffffffffff0);
    if ((param_6 & 0xf) != 0) {
      local_78 = ZEXT816(0);
      FUN_1e5dd16b4d0(local_78,param_6 + (param_5 - (ulonglong)((uint)param_6 & 0xf)));
      FUN_1e5dd059ac0(param_8,&local_88,local_78,0x10);
    }
    FUN_1e5dd059ac0(param_8,&local_88,param_2,param_3 & 0xfffffffffffffff0);
    if ((param_3 & 0xf) != 0) {
      local_78 = ZEXT816(0);
      FUN_1e5dd16b4d0(local_78,(param_3 - ((uint)param_3 & 0xf)) + param_2);
      FUN_1e5dd059ac0(param_8,&local_88,local_78,0x10);
    }
    uStack_5c = 0x1000000;
    auVar7._8_8_ = param_6 * 8;
    auVar7._0_8_ = param_3 * 8;
    lVar5 = 0xd;
    auVar6._0_4_ = (uint)local_68 ^ *(uint *)*param_8;
    auVar6._4_4_ = local_68._4_4_ ^ *(uint *)(*param_8 + 4);
    auVar6._8_4_ = uStack_60 ^ *(uint *)(*param_8 + 8);
    auVar6._12_4_ = *(uint *)(*param_8 + 0xc) ^ 0x1000000;
    local_78 = pshufb(auVar7,_DAT_1e5dd1c1270);
    pauVar4 = param_8;
    do {
      pauVar4 = pauVar4 + 1;
      auVar6 = aesenc(auVar6,*pauVar4);
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    local_58 = aesenclast(auVar6,param_8[0xe]);
    FUN_1e5dd059ac0(param_8,&local_88,local_78,0x10);
    auVar1._8_8_ = uStack_80;
    auVar1._0_8_ = local_88;
    auVar6 = pshufb(auVar1,_DAT_1e5dd1c1270);
    local_58._4_4_ = auVar6._4_4_ ^ local_58._4_4_;
    local_58._0_4_ = auVar6._0_4_ ^ local_58._0_4_;
    local_58._8_4_ = auVar6._8_4_ ^ local_58._8_4_;
    local_58._12_4_ = auVar6._12_4_ ^ local_58._12_4_;
    uVar2 = FUN_1e5dd05cf50(param_4,local_58);
    FUN_1e5dd05d0d0(local_58,0x10);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

