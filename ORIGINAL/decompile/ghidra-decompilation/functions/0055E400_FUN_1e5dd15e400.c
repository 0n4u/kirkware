/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15e400
 * RVA: 0x55E400
 * Ghidra symbol: FUN_1e5dd15e400
 * Signature: undefined FUN_1e5dd15e400(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd15e400(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auStack_f8 [32];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 *local_c0;
  undefined8 local_b8;
  undefined4 local_a8 [2];
  undefined8 local_a0;
  ulonglong local_98;
  undefined8 local_90;
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  uVar1 = (uint)param_1;
  local_a8[0] = 0;
  uVar2 = uVar1 & 0xff | 0x2000000;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  if (uVar2 == 0x2000003) {
    uVar5 = 0x10;
  }
  else if (uVar2 == 0x2000004) {
    uVar5 = 0x14;
  }
  else if (uVar2 == 0x2000005) {
    uVar5 = 0x14;
  }
  else if (uVar2 == 0x2000008) {
    uVar5 = 0x1c;
  }
  else if (uVar2 == 0x2000009) {
    uVar5 = 0x20;
  }
  else if (uVar2 == 0x200000a) {
    uVar5 = 0x30;
  }
  else {
    uVar5 = 0x40;
    if (uVar2 != 0x200000b) {
      if (uVar2 == 0x200000c) {
        uVar5 = 0x1c;
      }
      else if (uVar2 == 0x200000d) {
        uVar5 = 0x20;
      }
      else if (uVar2 == 0x2000010) {
        uVar5 = 0x1c;
      }
      else if (uVar2 == 0x2000011) {
        uVar5 = 0x20;
      }
      else if (uVar2 == 0x2000012) {
        uVar5 = 0x30;
      }
      else {
        uVar5 = 0;
        if (uVar2 == 0x2000013) {
          uVar5 = 0x40;
        }
      }
    }
  }
  if ((uVar1 & 0x7f000000) == 0x2000000) {
    local_c0 = local_88;
    local_c8 = 0;
    local_d0 = 0;
    local_d8 = 8;
    local_b8 = uVar5;
    iVar3 = FUN_1e5dd15dc90(param_1,param_2,uVar5,
                            "finishedresumptiontraffic updexporterkeyivc hs trafficc ap trafficc e traffics hs traffics ap traffics e traffice exp masterres masterexp masterext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify"
                           );
    if (iVar3 == 0) {
      local_a0 = CONCAT62(local_a0._2_6_,0x1100);
      local_98 = CONCAT44(uVar1,0x400) & 0xffffffffff | 0x380000000000000;
      iVar3 = FUN_1e5dd0fb9d0(&local_a0,local_88,uVar5,local_a8);
      if (iVar3 == 0) {
        local_c8 = param_5;
        local_d8 = param_4;
        local_d0 = uVar5;
        iVar3 = FUN_1e5dd0fd9a0(local_a8[0],uVar1 & 0xff | 0x3800000,param_3,uVar5);
      }
      iVar3 = FUN_1e5dd1178a0(iVar3,&DAT_1e5dd20f7a0,7,&LAB_1e5dd1177a0);
    }
    uVar4 = FUN_1e5dd0fa3e0(local_a8[0]);
    if (iVar3 == 0) {
      iVar3 = FUN_1e5dd1178a0(uVar4,&DAT_1e5dd20f7a0,7,&LAB_1e5dd1177a0);
    }
    FUN_1e5dd1016b0(local_88,0x40);
  }
  else {
    iVar3 = -0x6c00;
  }
  return iVar3;
}

