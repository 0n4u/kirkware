/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd004030
 * RVA: 0x404030
 * Ghidra symbol: FUN_1e5dd004030
 * Signature: undefined FUN_1e5dd004030(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd004030(longlong *param_1,longlong param_2,undefined8 param_3,char *param_4)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 auStack_f8 [32];
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 local_c8 [4];
  undefined1 local_c4 [4];
  undefined8 local_c0;
  undefined1 local_b8 [16];
  undefined1 local_a8 [92];
  undefined4 local_4c;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  lVar1 = param_1[2];
  if (*(char *)((longlong)param_1 + 0x24) == '\0') {
    *param_4 = '\0';
    iVar3 = *(int *)(lVar1 + 0x18);
    if (iVar3 == 0) {
      uVar4 = FUN_1e5dd005d10(param_1,param_2,*(undefined8 *)(lVar1 + 0x10));
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      *(undefined4 *)(lVar1 + 0x18) = 1;
    }
    else if (iVar3 != 1) {
      if (iVar3 != 2) {
        return 0;
      }
      *param_4 = '\x01';
      return 0;
    }
    uVar2 = FUN_1e5dd005560(param_1,param_2,param_4);
    uVar4 = (ulonglong)uVar2;
    if ((uVar2 == 0) && (*param_4 != '\0')) {
      *(undefined4 *)(lVar1 + 0x18) = 2;
      *(undefined1 *)((longlong)param_1 + 0x24) = 1;
      param_1[1] = *(longlong *)(*(longlong *)(lVar1 + 0x30) + 0x28);
      *(undefined8 *)(*(longlong *)(lVar1 + 0x30) + 0x28) = 0;
      FUN_1e5dd005270(param_1,param_2);
      if ((*(byte *)(*(longlong *)(param_1[3] + 0x3e0) + 0x94) & 0x30) != 0) {
        FUN_1e5dd007230(local_b8,param_2,6);
      }
      if ((((param_2 != 0) && (*(char *)(param_2 + 0xa59) != '\0')) &&
          ((*(longlong *)(param_2 + 0x12a8) == 0 ||
           (0 < *(int *)(*(longlong *)(param_2 + 0x12a8) + 8))))) &&
         ((0 < *(int *)(*param_1 + 0xc) &&
          (iVar3 = FUN_1e5dd0022e0(param_1[1],param_2,local_c8,local_a8), iVar3 == 0)))) {
        local_d8 = local_c4;
        (**(code **)(*(longlong *)param_1[1] + 0x30))
                  ((longlong *)param_1[1],param_2,local_b8,&local_c0);
        local_d0 = local_4c;
        local_d8 = local_a8;
        FUN_1e5dcfe91e0(param_2,param_1,"Connected to %s (%s) port %u",local_c0);
      }
      *(int *)(param_2 + 0x13a8) = *(int *)(param_2 + 0x13a8) + 1;
    }
  }
  else {
    *param_4 = '\x01';
    uVar4 = 0;
  }
  return uVar4;
}

