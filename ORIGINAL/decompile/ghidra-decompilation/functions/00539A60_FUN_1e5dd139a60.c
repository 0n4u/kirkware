/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd139a60
 * RVA: 0x539A60
 * Ghidra symbol: FUN_1e5dd139a60
 * Signature: undefined FUN_1e5dd139a60(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd139a60(longlong *param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStack_58 [32];
  char *local_38;
  int local_30;
  undefined8 local_28;
  undefined4 local_20;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_58;
  local_38 = "=> parse finished";
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x20e6);
  iVar1 = (**(code **)(param_1[0xe] + 0x28))(param_1,&local_28,*(byte *)(*param_1 + 8) ^ 1);
  if (iVar1 != 0) {
    local_38 = "calc_finished";
    local_30 = iVar1;
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x20ea);
  }
  iVar1 = FUN_1e5dd141fb0(param_1,1);
  if (iVar1 == 0) {
    if ((int)param_1[0x1f] == 0x16) {
      if (*(char *)param_1[0x1d] == '\x14') {
        lVar3 = 0x18;
        if (*(char *)(*param_1 + 9) != '\x01') {
          lVar3 = 0x10;
        }
        if (param_1[0x26] == lVar3) {
          lVar3 = 0xc;
          if (*(char *)(*param_1 + 9) != '\x01') {
            lVar3 = 4;
          }
          iVar2 = FUN_1e5dd115540((char *)param_1[0x1d] + lVar3,&local_28,0xc);
          if (iVar2 == 0) {
            param_1[0x3b] = 0xc;
            *(undefined8 *)((longlong)param_1 + 0x1ec) = local_28;
            *(undefined4 *)((longlong)param_1 + 500) = local_20;
            if (*(char *)param_1[0xe] == '\0') {
              *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            }
            else {
              if (*(char *)(*param_1 + 8) == '\0') {
                *(undefined4 *)(param_1 + 1) = 10;
              }
              if (*(char *)(*param_1 + 8) == '\x01') {
                *(undefined4 *)(param_1 + 1) = 0xf;
              }
            }
            if (*(char *)(*param_1 + 9) == '\x01') {
              FUN_1e5dd142390(param_1);
            }
            local_38 = "<= parse finished";
            FUN_1e5dd1599b0(param_1,2,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                            ,0x212c);
          }
          else {
            local_38 = "bad finished message";
            FUN_1e5dd1599b0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                            ,0x210b);
            FUN_1e5dd142640(param_1,2,0x33);
            iVar1 = -0x6e00;
          }
        }
        else {
          local_38 = "bad finished message";
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                          ,0x2102);
          FUN_1e5dd142640(param_1,2,0x32);
          iVar1 = -0x7300;
        }
        goto LAB_1e5dd139cc2;
      }
    }
    else {
      local_38 = "bad finished message";
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x20f3);
    }
    FUN_1e5dd142640(param_1,2,10);
    iVar1 = -0x7700;
  }
  else {
    local_38 = "mbedtls_ssl_read_record";
    local_30 = iVar1;
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x20ee);
  }
LAB_1e5dd139cc2:
  FUN_1e5dd1016b0(&local_28,0xc);
  return iVar1;
}

