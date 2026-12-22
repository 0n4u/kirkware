/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14ce50
 * RVA: 0x54CE50
 * Ghidra symbol: FUN_1e5dd14ce50
 * Signature: undefined FUN_1e5dd14ce50(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd14ce50(longlong *param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 auStack_e8 [32];
  ulonglong *local_c8;
  undefined8 local_c0;
  byte local_b8;
  byte local_b7;
  ulonglong local_b0;
  undefined2 local_a8;
  undefined1 local_78 [48];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_e8;
  lVar1 = param_1[0xe];
  local_c8 = &local_b0;
  local_c0 = 0x30;
  local_a8 = 0xffff;
  local_b0 = 0;
  iVar2 = FUN_1e5dd14a510();
  FUN_1e5dd143940(&local_b8,*(undefined1 *)(*param_1 + 9),*(undefined4 *)(param_1[0xd] + 4));
  uVar5 = DAT_1e5dd3e8ab8 ^ (longlong)iVar2;
  uVar4 = DAT_1e5dd3e8ab8 ^ local_b0 ^ 0x30;
  uVar6 = DAT_1e5dd3e8ab8 ^ DAT_1e5dd3e8ab8 ^ local_b8 ^ DAT_1e5dd3e8ab8 ^ (byte)local_a8;
  uVar7 = DAT_1e5dd3e8ab8 ^ DAT_1e5dd3e8ab8 ^ local_b7 ^ DAT_1e5dd3e8ab8 ^ local_a8._1_1_;
  uVar3 = (**(code **)(*param_1 + 0x38))(*(undefined8 *)(*param_1 + 0x40),local_78,0x30);
  if ((int)uVar3 == 0) {
    if ((param_4 < 0x435) && (0x2f < 0x434 - param_4)) {
      *(undefined8 *)(param_1[0xe] + 0xcc0) = 0x30;
      local_c8 = *(ulonglong **)(param_1[0xe] + 0xcc0);
      FUN_1e5dd115700((longlong)
                      (-(uVar7 >> 1) | -uVar7 | -(uVar6 >> 1) | -uVar6 | -(uVar4 >> 1) | -uVar4 |
                      -(uVar5 >> 1) | -uVar5) >> 0x3f,param_4 + 0x888 + lVar1,local_78,&local_a8);
      uVar3 = 0;
    }
    else {
      local_c8 = (ulonglong *)0x1e5dd218750;
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xe0a);
      uVar3 = 0xffff9400;
    }
  }
  return uVar3;
}

