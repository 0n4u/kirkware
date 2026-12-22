/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15cb00
 * RVA: 0x55CB00
 * Ghidra symbol: FUN_1e5dd15cb00
 * Signature: undefined FUN_1e5dd15cb00(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd15cb00(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_b8 [32];
  longlong *local_98;
  int local_90;
  undefined1 local_88 [112];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  lVar1 = param_1[0xe];
  lVar3 = 0;
  iVar2 = FUN_1e5dd15eff0();
  if (iVar2 == 0) {
    iVar2 = FUN_1e5dd15eb20(param_1,local_88);
    if (iVar2 == 0) {
      lVar3 = _calloc_base(1,0x1c8);
      if (lVar3 == 0) {
        iVar2 = -0x7f00;
        goto LAB_1e5dd15cbe4;
      }
      local_98 = param_1;
      local_90 = FUN_1e5dd15e150(lVar3,*(undefined1 *)(*param_1 + 8),**(undefined4 **)(lVar1 + 0x10)
                                 ,local_88);
      if (local_90 == 0) {
        *(longlong *)(lVar1 + 0xce0) = lVar3;
        FUN_1e5dd1016b0(local_88,0x70);
        return 0;
      }
      uVar4 = 0x6c5;
      local_98 = (longlong *)0x1e5dd223b90;
    }
    else {
      uVar4 = 0x6b4;
      local_98 = (longlong *)0x1e5dd223b68;
      local_90 = iVar2;
    }
  }
  else {
    uVar4 = 0x6ab;
    local_98 = (longlong *)0x1e5dd223b40;
    local_90 = iVar2;
  }
  iVar2 = local_90;
  FUN_1e5dd159ac0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                  ,uVar4);
LAB_1e5dd15cbe4:
  FUN_1e5dd1016b0(local_88,0x70);
  thunk_FUN_1e5dd0e06e0(lVar3);
  return iVar2;
}

