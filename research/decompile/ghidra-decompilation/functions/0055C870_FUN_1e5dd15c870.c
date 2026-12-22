/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15c870
 * RVA: 0x55C870
 * Ghidra symbol: FUN_1e5dd15c870
 * Signature: undefined FUN_1e5dd15c870(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd15c870(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 auStack_d8 [32];
  longlong *local_b8;
  longlong local_b0;
  longlong local_a8;
  undefined1 local_98 [112];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  lVar3 = 0;
  lVar1 = param_1[0xe] + 0xce8;
  uVar4 = *(byte *)(*(longlong *)(param_1[0xe] + 0x10) + 0x11) | 0x2000000;
  local_b8 = (longlong *)lVar1;
  iVar2 = FUN_1e5dd15d890(uVar4,lVar1,0,0);
  if (iVar2 == 0) {
    if (uVar4 == 0x2000003) {
      local_a8 = 0x10;
    }
    else if (uVar4 == 0x2000004) {
      local_a8 = 0x14;
    }
    else if (uVar4 == 0x2000005) {
      local_a8 = 0x14;
    }
    else if (uVar4 == 0x2000008) {
      local_a8 = 0x1c;
    }
    else if (uVar4 == 0x2000009) {
      local_a8 = 0x20;
    }
    else if (uVar4 == 0x200000a) {
      local_a8 = 0x30;
    }
    else if (uVar4 == 0x200000b) {
      local_a8 = 0x40;
    }
    else if (uVar4 == 0x200000c) {
      local_a8 = 0x1c;
    }
    else if (uVar4 == 0x200000d) {
      local_a8 = 0x20;
    }
    else if (uVar4 == 0x2000010) {
      local_a8 = 0x1c;
    }
    else if (uVar4 == 0x2000011) {
      local_a8 = 0x20;
    }
    else if (uVar4 == 0x2000012) {
      local_a8 = 0x30;
    }
    else {
      local_a8 = lVar3;
      if (uVar4 == 0x2000013) {
        local_a8 = 0x40;
      }
    }
    local_b8 = (longlong *)0x1e5dd2236c0;
    local_b0 = lVar1;
    FUN_1e5dd159150(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                    ,0x2b5);
    iVar2 = FUN_1e5dd15e640(param_1,local_98);
    if (iVar2 == 0) {
      lVar3 = _calloc_base(1,0x1c8);
      if (lVar3 == 0) {
        iVar2 = -0x7f00;
        goto LAB_1e5dd15caa5;
      }
      local_b8 = param_1;
      iVar2 = FUN_1e5dd15e150(lVar3,*(undefined1 *)(*param_1 + 8),
                              **(undefined4 **)(param_1[0xe] + 0x10),local_98);
      if (iVar2 == 0) {
        param_1[0x13] = lVar3;
        FUN_1e5dd1016b0(local_98,0x70);
        return 0;
      }
      local_b8 = (longlong *)0x1e5dd223b90;
      uVar5 = 0x720;
      goto LAB_1e5dd15ca88;
    }
    local_b0 = CONCAT44(local_b0._4_4_,iVar2);
    uVar5 = 0x70e;
    local_b8 = (longlong *)0x1e5dd223c78;
  }
  else {
    local_b0 = CONCAT44(local_b0._4_4_,iVar2);
    local_b8 = (longlong *)0x1e5dd223638;
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                    ,0x2af);
    local_b8 = (longlong *)0x1e5dd223c48;
    uVar5 = 0x707;
LAB_1e5dd15ca88:
    local_b0 = CONCAT44(local_b0._4_4_,iVar2);
  }
  FUN_1e5dd159ac0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                  ,uVar5);
LAB_1e5dd15caa5:
  FUN_1e5dd1016b0(local_98,0x70);
  thunk_FUN_1e5dd0e06e0(lVar3);
  return iVar2;
}

