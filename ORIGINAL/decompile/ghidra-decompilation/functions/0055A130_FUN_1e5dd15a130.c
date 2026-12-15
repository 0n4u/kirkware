/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15a130
 * RVA: 0x55A130
 * Ghidra symbol: FUN_1e5dd15a130
 * Signature: undefined FUN_1e5dd15a130(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_1e5dd15a130(longlong param_1,short param_2,longlong param_3,longlong param_4,undefined8 *param_5
               )

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined1 auStack_b8 [32];
  char *local_98;
  undefined4 local_90;
  short local_88 [4];
  longlong local_80;
  undefined8 local_78;
  undefined2 local_70;
  undefined2 local_6e;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  lVar1 = *(longlong *)(param_1 + 0x70);
  uVar3 = 0;
  local_80 = 0;
  local_88[0] = 0;
  local_98 = "Perform PSA-based ECDH/FFDH computation.";
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x610);
  iVar2 = FUN_1e5dd138ca0(param_2,local_88,&local_80);
  if (iVar2 == 0) {
    uVar3 = 0x9020000;
  }
  if (param_2 == 0x100) {
    local_80 = 0x800;
  }
  else if (param_2 == 0x101) {
    local_80 = 0xc00;
  }
  else if (param_2 == 0x102) {
    local_80 = 0x1000;
  }
  else if (param_2 == 0x103) {
    local_80 = 0x1800;
  }
  else {
    if (param_2 != 0x104) {
      if (local_88[0] == 0) {
        return 0xffff9200;
      }
      goto LAB_1e5dd15a21e;
    }
    local_80 = 0x2000;
  }
  local_88[0] = 0x7203;
  uVar3 = 0x9010000;
LAB_1e5dd15a21e:
  if ((ulonglong)(param_4 - param_3) < local_80 + 7U >> 3) {
    uVar3 = 0xffff9600;
  }
  else {
    *(short *)(lVar1 + 0x268) = local_88[0];
    *(longlong *)(*(longlong *)(param_1 + 0x70) + 0x270) = local_80;
    local_6c = 0;
    local_60 = 0;
    local_68 = 0x4000;
    local_70 = *(undefined2 *)(lVar1 + 0x268);
    uVar4 = *(ulonglong *)(lVar1 + 0x270);
    if (0xfff8 < uVar4) {
      uVar4 = 0xffff;
    }
    local_6e = (undefined2)uVar4;
    local_64 = uVar3;
    iVar2 = FUN_1e5dd0fa860(&local_70,lVar1 + 0x278);
    if (iVar2 == 0) {
      iVar2 = FUN_1e5dd0fa630(*(undefined4 *)(lVar1 + 0x278),param_3,param_4 - param_3,&local_78);
      if (iVar2 == 0) {
        *param_5 = local_78;
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_1e5dd1178a0(iVar2,&DAT_1e5dd20f7a0,7,&LAB_1e5dd1177a0);
        local_98 = "psa_export_public_key";
        local_90 = uVar3;
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                        ,0x642);
      }
    }
    else {
      uVar3 = FUN_1e5dd1178a0(iVar2,&DAT_1e5dd20f7a0,7,&LAB_1e5dd1177a0);
      local_98 = "psa_generate_key";
      local_90 = uVar3;
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                      ,0x636);
    }
  }
  return uVar3;
}

