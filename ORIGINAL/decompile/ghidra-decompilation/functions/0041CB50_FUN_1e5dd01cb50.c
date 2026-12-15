/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01cb50
 * RVA: 0x41CB50
 * Ghidra symbol: FUN_1e5dd01cb50
 * Signature: undefined FUN_1e5dd01cb50(void)
 */

ulonglong FUN_1e5dd01cb50(longlong param_1,char *param_2)

{
  ulonglong uVar1;
  undefined1 local_res8 [8];
  
  *param_2 = '\0';
  uVar1 = FUN_1e5dcfe5f00(*(longlong *)(param_1 + 0x11b0) + 1,0,*(longlong *)(param_1 + 0x1c8) + 8,0
                          ,3);
  if ((int)uVar1 == 0) {
    if ((*(longlong *)(param_1 + 0x7e0) != 0) &&
       (uVar1 = FUN_1e5dcfe5f00(*(longlong *)(param_1 + 0x7e0),0,
                                *(longlong *)(param_1 + 0x1c8) + 0x10,0,3), (int)uVar1 != 0)) {
      return uVar1;
    }
    *(undefined8 *)(param_1 + 0x100) = 0xffffffffffffffff;
    FUN_1e5dd0070e0(param_1,0);
    FUN_1e5dd0070a0(param_1,0);
    FUN_1e5dd0070f0(param_1,0xffffffffffffffff);
    FUN_1e5dd0070b0(param_1,0xffffffffffffffff);
    uVar1 = FUN_1e5dd01d330(param_1,local_res8,param_2);
    if ((int)uVar1 == 0) {
      uVar1 = uVar1 & 0xffffffff;
      if (*param_2 != '\0') {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}

