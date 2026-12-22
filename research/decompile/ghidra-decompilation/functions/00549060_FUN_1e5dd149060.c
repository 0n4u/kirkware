/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd149060
 * RVA: 0x549060
 * Ghidra symbol: FUN_1e5dd149060
 * Signature: undefined FUN_1e5dd149060(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

int FUN_1e5dd149060(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 uVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_a8 [32];
  char *local_88;
  longlong local_80;
  longlong *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  longlong local_58 [2];
  undefined1 local_48 [48];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  lVar1 = param_1[0x2a];
  lVar2 = param_1[0x30];
  lVar7 = *(longlong *)(param_1[0xe] + 0x10);
  local_88 = "=> write certificate verify";
  local_58[0] = 0;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,0xcb9);
  iVar4 = FUN_1e5dd137c10(param_1);
  if (iVar4 != 0) {
    local_80 = CONCAT44(local_80._4_4_,iVar4);
    local_88 = "mbedtls_ssl_derive_keys";
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0xcc3);
    return iVar4;
  }
  switch(*(undefined1 *)(lVar7 + 0x12)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 9:
  case 10:
    lVar7 = param_1[0xe];
    if (((*(char *)(lVar7 + 0x7f2) != '\0') &&
        (((lVar7 != 0 && (plVar5 = *(longlong **)(lVar7 + 0x6a8), plVar5 != (longlong *)0x0)) ||
         (plVar5 = *(longlong **)(*param_1 + 0xd0), plVar5 != (longlong *)0x0)))) && (*plVar5 != 0))
    {
      if ((((lVar7 == 0) || (lVar6 = *(longlong *)(lVar7 + 0x6a8), lVar6 == 0)) &&
          (lVar6 = *(longlong *)(*param_1 + 0xd0), lVar6 == 0)) || (*(longlong *)(lVar6 + 8) == 0))
      {
        local_88 = "got no private key for certificate";
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0xcd5);
        return -0x7600;
      }
      iVar4 = (**(code **)(lVar7 + 0x20))(param_1,local_48,local_58 + 1);
      if (iVar4 != 0) {
        local_80 = CONCAT44(local_80._4_4_,iVar4);
        local_88 = "calc_verify";
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0xce6);
        return iVar4;
      }
      if (*(char *)(*(longlong *)(param_1[0xe] + 0x10) + 0x11) == '\n') {
        uVar9 = 10;
        uVar3 = 5;
      }
      else {
        uVar9 = 9;
        uVar3 = 4;
      }
      *(undefined1 *)(param_1[0x30] + 4) = uVar3;
      if (((param_1[0xe] == 0) || (lVar7 = *(longlong *)(param_1[0xe] + 0x6a8), lVar7 == 0)) &&
         (lVar7 = *(longlong *)(*param_1 + 0xd0), lVar7 == 0)) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined8 *)(lVar7 + 8);
      }
      uVar3 = FUN_1e5dd13b680(uVar8);
      *(undefined1 *)(param_1[0x30] + 5) = uVar3;
      local_58[1] = 0;
      if (((param_1[0xe] == 0) || (lVar7 = *(longlong *)(param_1[0xe] + 0x6a8), lVar7 == 0)) &&
         (lVar7 = *(longlong *)(*param_1 + 0xd0), lVar7 == 0)) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined8 *)(lVar7 + 8);
      }
      local_80 = (lVar1 - lVar2) + 0x4175;
      local_60 = 0;
      local_88 = (char *)(param_1[0x30] + 8);
      local_68 = *(undefined8 *)(*param_1 + 0x40);
      local_70 = *(undefined8 *)(*param_1 + 0x38);
      local_78 = local_58;
      iVar4 = FUN_1e5dd0fec80(uVar8,uVar9,local_48,0);
      if (iVar4 == 0) {
        *(ushort *)(param_1[0x30] + 6) = (ushort)local_58[0] >> 8 | (ushort)local_58[0] << 8;
        *(undefined4 *)(param_1 + 0x31) = 0x16;
        param_1[0x32] = local_58[0] + 8;
        *(undefined1 *)param_1[0x30] = 0xf;
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        iVar4 = FUN_1e5dd142ee0(param_1,1,1);
        if (iVar4 == 0) {
          local_88 = "<= write certificate verify";
          FUN_1e5dd1599b0(param_1,2,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                          ,0xd29);
          return 0;
        }
        local_80 = CONCAT44(local_80._4_4_,iVar4);
        local_88 = "mbedtls_ssl_write_handshake_msg";
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0xd25);
        return iVar4;
      }
      local_80 = CONCAT44(local_80._4_4_,iVar4);
      local_88 = "mbedtls_pk_sign";
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0xd13);
      return iVar4;
    }
    uVar9 = 0xccf;
    break;
  default:
    uVar9 = 0xcc8;
  }
  local_88 = "<= skip write certificate verify";
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,uVar9);
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return 0;
}

