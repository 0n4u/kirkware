/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd153c10
 * RVA: 0x553C10
 * Ghidra symbol: FUN_1e5dd153c10
 * Signature: undefined FUN_1e5dd153c10(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd153c10(undefined8 param_1,undefined8 param_2,longlong param_3,undefined4 param_4,
               uint param_5)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  longlong lVar5;
  undefined1 auStack_128 [32];
  char *local_108;
  undefined1 *local_100;
  undefined1 *local_f8;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8 [2];
  undefined1 local_c8 [64];
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_128;
  uVar4 = param_5 & 0xff | 0x2000000;
  lVar5 = 0x40;
  if (uVar4 == 0x2000003) {
    lVar2 = 0x10;
  }
  else if (uVar4 == 0x2000004) {
    lVar2 = 0x14;
  }
  else if (uVar4 == 0x2000005) {
    lVar2 = 0x14;
  }
  else if (uVar4 == 0x2000008) {
    lVar2 = 0x1c;
  }
  else if (uVar4 == 0x2000009) {
    lVar2 = 0x20;
  }
  else if (uVar4 == 0x200000a) {
    lVar2 = 0x30;
  }
  else {
    lVar2 = lVar5;
    if (uVar4 != 0x200000b) {
      if (uVar4 == 0x200000c) {
        lVar2 = 0x1c;
      }
      else if (uVar4 == 0x200000d) {
        lVar2 = 0x20;
      }
      else if (uVar4 == 0x2000010) {
        lVar2 = 0x1c;
      }
      else if (uVar4 == 0x2000011) {
        lVar2 = 0x20;
      }
      else if (uVar4 == 0x2000012) {
        lVar2 = 0x30;
      }
      else {
        lVar2 = 0;
        if (uVar4 == 0x2000013) {
          lVar2 = lVar5;
        }
      }
    }
  }
  if (param_3 == lVar2) {
    local_108 = (char *)local_d8;
    uVar3 = FUN_1e5dd138490(param_1,(undefined1)param_5,local_88,0x40);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_1e5dd15dc60(param_1,&local_e0,&local_e8);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    local_f8 = local_c8;
    local_100 = local_88;
    local_108 = (char *)CONCAT44(local_108._4_4_,param_4);
    iVar1 = FUN_1e5dd15cf70(param_1,param_5,local_e0,local_e8);
    if (iVar1 != 0) {
      local_108 = "PSK binder calculation failed.";
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x1bb);
      return 0xffff9200;
    }
    local_f8 = (undefined1 *)local_d8[0];
    local_100 = local_c8;
    local_108 = "psk binder ( computed ): ";
    FUN_1e5dd159150(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x1c0);
    local_108 = "psk binder ( received ): ";
    local_100 = (undefined1 *)param_2;
    local_f8 = (undefined1 *)param_3;
    FUN_1e5dd159150(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x1c1);
    lVar2 = 0x10;
    if (uVar4 != 0x2000003) {
      if (uVar4 == 0x2000004) {
        lVar2 = 0x14;
      }
      else if (uVar4 == 0x2000005) {
        lVar2 = 0x14;
      }
      else if (uVar4 == 0x2000008) {
        lVar2 = 0x1c;
      }
      else if (uVar4 == 0x2000009) {
        lVar2 = 0x20;
      }
      else if (uVar4 == 0x200000a) {
        lVar2 = 0x30;
      }
      else {
        lVar2 = lVar5;
        if (uVar4 != 0x200000b) {
          if (uVar4 == 0x200000c) {
            lVar2 = 0x1c;
          }
          else if (uVar4 == 0x200000d) {
            lVar2 = 0x20;
          }
          else if (uVar4 == 0x2000010) {
            lVar2 = 0x1c;
          }
          else if (uVar4 == 0x2000011) {
            lVar2 = 0x20;
          }
          else if (uVar4 == 0x2000012) {
            lVar2 = 0x30;
          }
          else {
            lVar2 = 0;
            if (uVar4 == 0x2000013) {
              lVar2 = lVar5;
            }
          }
        }
      }
    }
    uVar3 = FUN_1e5dd115540(local_c8,param_2,lVar2);
    if ((int)uVar3 == 0) {
      return uVar3;
    }
    FUN_1e5dd1016b0(local_c8,0x40);
  }
  return 1;
}

