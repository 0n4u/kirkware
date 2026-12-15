/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15d890
 * RVA: 0x55D890
 * Ghidra symbol: FUN_1e5dd15d890
 * Signature: undefined FUN_1e5dd15d890(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd15d890(uint param_1,longlong param_2,undefined8 *param_3,longlong param_4,
                   undefined8 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined1 auStack_388 [32];
  undefined8 local_368;
  undefined8 local_360;
  undefined8 local_358;
  undefined4 local_350;
  undefined8 *local_348;
  longlong local_340;
  uint local_338;
  longlong local_330;
  undefined8 local_328;
  undefined8 local_318;
  undefined8 local_310;
  undefined4 local_308;
  undefined1 local_304 [556];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_388;
  local_328 = param_5;
  local_318 = 0;
  local_310 = 0;
  local_308 = 0;
  iVar2 = -0x97;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_330 = param_4;
  FUN_1e5dd16b110(local_304,0,0x22c);
  if ((param_1 & 0x7f000000) != 0x2000000) {
    return -0x7100;
  }
  local_338 = param_1 & 0xff;
  uVar6 = 0x10;
  uVar4 = local_338 | 0x2000000;
  if (uVar4 == 0x2000003) {
    lVar5 = 0x10;
  }
  else if (uVar4 == 0x2000004) {
    lVar5 = 0x14;
  }
  else if (uVar4 == 0x2000005) {
    lVar5 = 0x14;
  }
  else if (uVar4 == 0x2000008) {
    lVar5 = 0x1c;
  }
  else if (uVar4 == 0x2000009) {
    lVar5 = 0x20;
  }
  else if (uVar4 == 0x200000a) {
    lVar5 = 0x30;
  }
  else {
    lVar5 = 0x40;
    if (uVar4 != 0x200000b) {
      if (uVar4 == 0x200000c) {
        lVar5 = 0x1c;
      }
      else if (uVar4 == 0x200000d) {
        lVar5 = 0x20;
      }
      else if (uVar4 == 0x2000010) {
        lVar5 = 0x1c;
      }
      else if (uVar4 == 0x2000011) {
        lVar5 = 0x20;
      }
      else if (uVar4 == 0x2000012) {
        lVar5 = 0x30;
      }
      else {
        lVar5 = 0;
        if (uVar4 == 0x2000013) {
          lVar5 = 0x40;
        }
      }
    }
  }
  if (param_2 == 0) {
LAB_1e5dd15da90:
    if ((param_3 == (undefined8 *)0x0) || (lVar7 = local_330, local_330 == 0)) {
      param_3 = &local_98;
      lVar7 = lVar5;
    }
    iVar2 = FUN_1e5dd0fd050(&local_318,local_338 | 0x8000400);
    iVar1 = 0;
    if (((iVar2 != 0) || (iVar2 = FUN_1e5dd0fc710(&local_318,0x202,&local_d8,lVar5), iVar2 != 0)) ||
       (iVar2 = FUN_1e5dd0fc710(&local_318,0x101,param_3,lVar7), iVar1 = 0, iVar2 != 0))
    goto LAB_1e5dd15dbd7;
    if (uVar4 != 0x2000003) {
      if ((uVar4 == 0x2000004) || (uVar4 == 0x2000005)) {
        uVar6 = 0x14;
      }
      else {
        if (uVar4 == 0x2000008) goto LAB_1e5dd15db76;
        if (uVar4 == 0x2000009) goto LAB_1e5dd15db88;
        if (uVar4 == 0x200000a) {
LAB_1e5dd15db9a:
          uVar6 = 0x30;
        }
        else if (uVar4 == 0x200000b) {
          uVar6 = 0x40;
        }
        else if (uVar4 == 0x200000c) {
LAB_1e5dd15db76:
          uVar6 = 0x1c;
        }
        else {
          if (uVar4 != 0x200000d) {
            if (uVar4 == 0x2000010) goto LAB_1e5dd15db76;
            if (uVar4 != 0x2000011) {
              if (uVar4 == 0x2000012) goto LAB_1e5dd15db9a;
              uVar6 = 0;
              if (uVar4 == 0x2000013) {
                uVar6 = 0x40;
              }
              goto LAB_1e5dd15dbb6;
            }
          }
LAB_1e5dd15db88:
          uVar6 = 0x20;
        }
      }
    }
LAB_1e5dd15dbb6:
    iVar2 = FUN_1e5dd0fc940(&local_318,local_328,uVar6);
    iVar3 = FUN_1e5dd0fc320(&local_318);
  }
  else {
    local_348 = &local_d8;
    local_350 = 0;
    local_358 = 0;
    local_360 = 0;
    local_368 = 7;
    local_340 = lVar5;
    iVar1 = FUN_1e5dd15d690(param_1,param_2,lVar5,
                            "derivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify"
                           );
    if (iVar1 == 0) goto LAB_1e5dd15da90;
LAB_1e5dd15dbd7:
    iVar3 = FUN_1e5dd0fc320(&local_318);
    if (iVar1 != 0) goto LAB_1e5dd15dc11;
  }
  if (iVar2 == 0) {
    iVar2 = iVar3;
  }
  iVar1 = FUN_1e5dd1178a0(iVar2,&DAT_1e5dd20f7a0,7,&LAB_1e5dd1177a0);
LAB_1e5dd15dc11:
  FUN_1e5dd1016b0(&local_d8,0x40);
  return iVar1;
}

