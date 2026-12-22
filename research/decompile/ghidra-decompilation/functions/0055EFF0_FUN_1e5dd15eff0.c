/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15eff0
 * RVA: 0x55EFF0
 * Ghidra symbol: FUN_1e5dd15eff0
 * Signature: undefined FUN_1e5dd15eff0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd15eff0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  ulonglong *puVar3;
  ulonglong *puVar4;
  uint uVar5;
  ushort uVar6;
  undefined8 uVar7;
  undefined1 auStack_88 [32];
  ulonglong *local_68;
  ulonglong local_60;
  ulonglong *local_58;
  ulonglong local_48;
  ulonglong local_40 [5];
  
  local_40[3] = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  lVar1 = *(longlong *)(param_1 + 0x70);
  puVar4 = (ulonglong *)0x0;
  uVar5 = *(byte *)(*(longlong *)(lVar1 + 0x10) + 0x11) | 0x2000000;
  local_48 = 0;
  puVar3 = puVar4;
  if ((*(byte *)(lVar1 + 0x38) & 6) != 0) {
    uVar6 = *(ushort *)(lVar1 + 0x7f0);
    if (((1 < (ushort)(uVar6 - 0x1d)) && (2 < (ushort)(uVar6 - 0x17))) &&
       (4 < (ushort)(uVar6 - 0x100))) {
      local_68 = (ulonglong *)0x1e5dd2239c0;
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,0x5f6);
      return -0x7080;
    }
    if ((ushort)(uVar6 - 0x1d) < 2) {
LAB_1e5dd15f0b8:
      uVar7 = 0x9020000;
    }
    else {
      uVar6 = uVar6 - 0x17;
      uVar7 = 0x9010000;
      if (uVar6 < 3) goto LAB_1e5dd15f0b8;
    }
    local_40[0] = 0;
    local_40[1] = 0;
    local_40[2] = 0;
    iVar2 = FUN_1e5dd0fb0e0(*(undefined4 *)(lVar1 + 0x278),local_40,uVar6,0);
    if (iVar2 != 0) {
      FUN_1e5dd1178a0(iVar2,&DAT_1e5dd20f7a0,7,&LAB_1e5dd1177a0);
    }
    local_48 = (local_40[0] >> 0x10 & 0xffff) + 7 >> 3;
    puVar3 = (ulonglong *)_calloc_base(1);
    if (puVar3 == (ulonglong *)0x0) {
      return -0x7f00;
    }
    local_58 = &local_48;
    local_60 = local_48;
    local_68 = puVar3;
    iVar2 = FUN_1e5dd0fe280(uVar7,*(undefined4 *)(lVar1 + 0x278),lVar1 + 0x27d,
                            *(undefined8 *)(lVar1 + 0x680));
    if (iVar2 != 0) {
      iVar2 = FUN_1e5dd1178a0(iVar2,&DAT_1e5dd20f7a0,7,&LAB_1e5dd1177a0);
      local_60 = CONCAT44(local_60._4_4_,iVar2);
      local_68 = (ulonglong *)0x1e5dd2239a8;
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,0x5e8);
      goto LAB_1e5dd15f36a;
    }
    iVar2 = FUN_1e5dd0fa3e0(*(undefined4 *)(lVar1 + 0x278));
    if (iVar2 != 0) {
      iVar2 = FUN_1e5dd1178a0(iVar2,&DAT_1e5dd20f7a0,7,&LAB_1e5dd1177a0);
      local_60 = CONCAT44(local_60._4_4_,iVar2);
      local_68 = (ulonglong *)0x1e5dd220970;
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,0x5ef);
      goto LAB_1e5dd15f36a;
    }
    *(undefined4 *)(lVar1 + 0x278) = 0;
  }
  lVar1 = lVar1 + 0xce8;
  local_68 = (ulonglong *)lVar1;
  iVar2 = FUN_1e5dd15d890(uVar5,lVar1,puVar3,local_48);
  if (iVar2 == 0) {
    if (uVar5 == 0x2000003) {
      puVar4 = (ulonglong *)0x10;
    }
    else if (uVar5 == 0x2000004) {
      puVar4 = (ulonglong *)0x14;
    }
    else if (uVar5 == 0x2000005) {
      puVar4 = (ulonglong *)0x14;
    }
    else if (uVar5 == 0x2000008) {
      puVar4 = (ulonglong *)0x1c;
    }
    else if (uVar5 == 0x2000009) {
      puVar4 = (ulonglong *)0x20;
    }
    else if (uVar5 == 0x200000a) {
      puVar4 = (ulonglong *)&DAT_00000030;
    }
    else if (uVar5 == 0x200000b) {
      puVar4 = (ulonglong *)0x40;
    }
    else if (uVar5 == 0x200000c) {
      puVar4 = (ulonglong *)0x1c;
    }
    else if (uVar5 == 0x200000d) {
      puVar4 = (ulonglong *)0x20;
    }
    else if (uVar5 == 0x2000010) {
      puVar4 = (ulonglong *)0x1c;
    }
    else if (uVar5 == 0x2000011) {
      puVar4 = (ulonglong *)0x20;
    }
    else if (uVar5 == 0x2000012) {
      puVar4 = (ulonglong *)&DAT_00000030;
    }
    else if (uVar5 == 0x2000013) {
      puVar4 = (ulonglong *)0x40;
    }
    local_68 = (ulonglong *)0x1e5dd2239d8;
    local_60 = lVar1;
    local_58 = puVar4;
    FUN_1e5dd159150(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                    ,0x60a);
  }
  else {
    local_60 = CONCAT44(local_60._4_4_,iVar2);
    local_68 = (ulonglong *)0x1e5dd223638;
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                    ,0x604);
  }
  if (puVar3 == (ulonglong *)0x0) {
    return iVar2;
  }
LAB_1e5dd15f36a:
  FUN_1e5dd1016d0(puVar3,local_48);
  return iVar2;
}

